/*
 * XREFs of PiDmObjectGetCachedObjectPropertyData
 * Callers:
 *     PiDmObjectGetCachedObjectProperty
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegion
 *     PiDmCacheDataDecode
 *     PiDmGetCachedKeyIndex
 *     PiDmGetCacheKeys
 *     PiDmGetObject
 *     PiDmObjectRelease
 */

__int64 __fastcall PiDmObjectGetCachedObjectPropertyData(
        int a1,
        _WORD *a2,
        unsigned __int64 *a3,
        __int64 a4,
        _DWORD *a5,
        GUID *a6,
        unsigned int a7,
        unsigned int *a8)
{
  int Object; // ebx
  char v12; // si
  __int64 v13; // r9
  unsigned int CachedKeyIndex; // eax
  __int64 v15; // rbp
  unsigned int v16; // edx
  struct _KTHREAD *CurrentThread; // rax
  PULONG_PTR v18; // rdi
  unsigned __int64 *v19; // rcx
  int *v20; // rcx
  unsigned int v22; // [rsp+30h] [rbp-28h] BYREF
  DEVPROPKEY **v23; // [rsp+38h] [rbp-20h] BYREF
  PULONG_PTR PushLock; // [rsp+70h] [rbp+18h] BYREF

  PushLock = a3;
  v23 = 0LL;
  v22 = 0;
  Object = -1073741802;
  v12 = 0;
  PiDmGetCacheKeys(a1, &v23, &v22);
  if ( v22 )
  {
    CachedKeyIndex = PiDmGetCachedKeyIndex((__int64)v23, v22, v13);
    v15 = CachedKeyIndex;
    if ( CachedKeyIndex < v16 )
    {
      if ( !a3 )
      {
        Object = PiDmGetObject(a1, a2, &PushLock);
        if ( Object < 0 )
        {
          return (unsigned int)Object;
        }
        v12 = 1;
      }
      CurrentThread = KeGetCurrentThread();
      v18 = PushLock;
      v19 = PushLock;
      --CurrentThread->KernelApcDisable;
      ExAcquirePushLockSharedEx(v19, 0);
      v20 = (int *)&v18[2 * v15 + 14 + v15];
      if ( (unsigned int)*v20 <= 1 )
      {
        Object = -1073741802;
      }
      else
      {
        Object = PiDmCacheDataDecode(v20, a5, a6, a7, a8);
      }
      ExReleasePushLockEx(v18, 0LL);
      KeLeaveCriticalRegion();
      if ( v12 )
      {
        PiDmObjectRelease((char *)v18);
      }
    }
  }
  return (unsigned int)Object;
}
