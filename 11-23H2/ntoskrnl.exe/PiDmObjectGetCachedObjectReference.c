/*
 * XREFs of PiDmObjectGetCachedObjectReference
 * Callers:
 *     PiDmGetReferencedObjectFromProperty
 *     PiDmObjectGetCachedObjectProperty
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegion
 *     PiDmGetCachedKeyIndex
 *     PiDmGetCacheKeys
 *     PiDmGetObject
 *     PiDmObjectRelease
 */

__int64 __fastcall PiDmObjectGetCachedObjectReference(
        int a1,
        _WORD *a2,
        unsigned __int64 *a3,
        __int64 a4,
        unsigned __int64 *a5)
{
  int Object; // ebx
  char v9; // si
  __int64 v10; // r9
  unsigned int CachedKeyIndex; // eax
  __int64 v12; // r14
  unsigned int v13; // edx
  struct _KTHREAD *CurrentThread; // rax
  PULONG_PTR v15; // rdi
  unsigned __int64 *v16; // rcx
  int v17; // eax
  unsigned __int64 v18; // rcx
  unsigned int v20; // [rsp+20h] [rbp-28h] BYREF
  DEVPROPKEY **v21; // [rsp+28h] [rbp-20h] BYREF
  PULONG_PTR PushLock; // [rsp+60h] [rbp+18h] BYREF

  PushLock = a3;
  v21 = 0LL;
  v20 = 0;
  Object = -1073741802;
  v9 = 0;
  PiDmGetCacheKeys(a1, &v21, &v20);
  if ( v20 )
  {
    CachedKeyIndex = PiDmGetCachedKeyIndex((__int64)v21, v20, v10);
    v12 = CachedKeyIndex;
    if ( CachedKeyIndex < v13 )
    {
      if ( !a3 )
      {
        Object = PiDmGetObject(a1, a2, &PushLock);
        if ( Object < 0 )
        {
          return (unsigned int)Object;
        }
        v9 = 1;
      }
      CurrentThread = KeGetCurrentThread();
      v15 = PushLock;
      v16 = PushLock;
      --CurrentThread->KernelApcDisable;
      ExAcquirePushLockSharedEx(v16, 0);
      v17 = v15[3 * v12 + 14];
      if ( v17 == 6 )
      {
        v18 = v15[3 * v12 + 16];
        *a5 = v18;
        _InterlockedIncrement((volatile signed __int32 *)(v18 + 8));
        v15 = PushLock;
        Object = 0;
      }
      else if ( v17 == 2 )
      {
        Object = -1073741275;
      }
      else
      {
        Object = -1073741802;
      }
      ExReleasePushLockEx(v15, 0LL);
      KeLeaveCriticalRegion();
      if ( v9 )
      {
        PiDmObjectRelease((char *)v15);
      }
    }
  }
  return (unsigned int)Object;
}
