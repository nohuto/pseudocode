/*
 * XREFs of CmSaveKeyToBuffer
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmObReferenceObjectByHandle
 *     CmpAttachToRegistryProcess
 *     CmpDumpKeyToBuffer
 *     CmpInitializeThreadInfo
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 *     KeLeaveCriticalRegionThread
 *     KiUnstackDetachProcess
 *     ObfDereferenceObject
 */

__int64 __fastcall CmSaveKeyToBuffer(void *a1, __int64 a2, unsigned int *a3)
{
  int v6; // r9d
  int v7; // ebx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v9; // r8
  struct _KTHREAD *v10; // rax
  __int64 v11; // rdx
  PVOID Object; // [rsp+30h] [rbp-50h] BYREF
  __int128 v14; // [rsp+38h] [rbp-48h] BYREF
  _OWORD v15[3]; // [rsp+48h] [rbp-38h] BYREF

  Object = 0LL;
  v14 = 0LL;
  memset(v15, 0, sizeof(v15));
  CmpInitializeThreadInfo((__int64)&v14);
  if ( v6 == 4 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    if ( ExAcquireRundownProtection_0(&CmpShutdownRundown) )
    {
      v7 = CmObReferenceObjectByHandle(a1, 0, v9, 0, &Object, 0LL);
      if ( v7 >= 0 )
      {
        v10 = KeGetCurrentThread();
        --v10->KernelApcDisable;
        CmpAttachToRegistryProcess((__int64)v15);
        v7 = CmpDumpKeyToBuffer((__int64)Object, v11, a2, a3);
        KiUnstackDetachProcess((__int64 *)v15, 0);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      }
      if ( Object )
      {
        ObfDereferenceObject(Object);
      }
      ExReleaseRundownProtection_0(&CmpShutdownRundown);
      KeLeaveCriticalRegion();
    }
    else
    {
      KeLeaveCriticalRegion();
      v7 = -1073741431;
    }
  }
  else
  {
    v7 = -1073741637;
  }
  CmCleanupThreadInfo((__int64 *)&v14);
  return (unsigned int)v7;
}
