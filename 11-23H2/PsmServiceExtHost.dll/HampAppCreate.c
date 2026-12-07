/*
 * XREFs of ?HampAppCreate@@YAJPEAU_HAM_PACKAGE@@PEAU_RM_PSM_KEY@@KPEAPEAU_HAM_APPLICATION@@@Z
 * Callers:
 *     ?HampAppFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_APPLICATION_INFO@@KPEAPEAU_HAM_APPLICATION@@@Z
 * Callees:
 *     ?HampAppAllocateState@@YAJPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppInitialize@@YAXPEAU_HAM_PACKAGE@@PEAU_RM_PSM_KEY@@PEAU_HAM_APPLICATION@@@Z
 *     __security_check_cookie
 *     CemRcObjectDereference
 *     SdbShouldBlockPackageLaunch
 */

__int64 __fastcall HampAppCreate(struct _HAM_PACKAGE *a1, struct _RM_PSM_KEY *a2, char a3, PTP_WORK **a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rdi
  _RTL_SRWLOCK *Heap; // rax
  PTP_WORK *v11; // rdi
  int State; // esi
  LONG v14; // eax
  int v15; // eax
  __int64 Buffer; // [rsp+20h] [rbp-E0h] BYREF
  ULONG BufferSize; // [rsp+28h] [rbp-D8h] BYREF
  int v18; // [rsp+2Ch] [rbp-D4h] BYREF
  int v19; // [rsp+30h] [rbp-D0h] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+38h] [rbp-C8h] BYREF
  TARGET_PLATFORM_CONTEXT_REFERENCE TargetPlatformContext; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR packageFullName[128]; // [rsp+50h] [rbp-B0h] BYREF

  v18 = 256;
  PsmGetPackageFullNameFromKey((__int64)a2, (__int64)packageFullName, (__int64)&v18);
  v8 = 0;
  packageInfoReference = 0LL;
  TargetPlatformContext = 0LL;
  BufferSize = 0;
  v9 = 0LL;
  Buffer = 0LL;
  if ( !OpenPackageInfoByFullNameForUser(0LL, packageFullName, 0, &packageInfoReference) )
  {
    v14 = GetTargetPlatformContext(packageInfoReference, 0LL, &TargetPlatformContext);
    if ( v14 )
    {
      if ( v14 == 1168 )
      {
        v15 = AppXGetOSMaxVersionTested((__int64)packageFullName, (__int64)&Buffer);
        v9 = Buffer;
        if ( v15 < 0 )
        {
          v9 = 0LL;
        }
        Buffer = v9;
      }
    }
    else
    {
      BufferSize = 8;
      if ( GetPackageTargetPlatformProperty(
             TargetPlatformContext,
             TargetPlatformProperty_MaxVersion,
             &BufferSize,
             &Buffer) )
      {
        Buffer = 0LL;
      }
      else
      {
        v9 = Buffer;
      }
    }
    ClosePackageInfo(packageInfoReference);
  }
  if ( (unsigned int)SdbShouldBlockPackageLaunch(packageFullName, v9, &v19, a3 & 1) && v19 )
  {
    return (unsigned int)-1058275320;
  }
  else
  {
    Heap = (_RTL_SRWLOCK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x270uLL);
    v11 = (PTP_WORK *)Heap;
    if ( Heap )
    {
      HampAppInitialize(a1, a2, Heap);
      State = HampAppAllocateState(v11);
      if ( State < 0 )
      {
        CemRcObjectDereference(v11);
        return (unsigned int)State;
      }
      else
      {
        *a4 = v11;
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return v8;
}
