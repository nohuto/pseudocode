/*
 * XREFs of SmKmKeyGenGenerate
 * Callers:
 *     SmcStoreCreate
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     memmove
 *     SmKmKeyGenKeyDelete
 *     SmKmKeyGenKeyFind
 *     SmKmKeyGenNewKey
 */

__int64 __fastcall SmKmKeyGenGenerate(
        unsigned __int64 *BugCheckParameter2,
        unsigned __int16 *a2,
        void *a3,
        unsigned int a4)
{
  size_t v4; // rsi
  struct _KTHREAD *CurrentThread; // rax
  struct _PRIVILEGE_SET *v9; // rax
  struct _PRIVILEGE_SET *v10; // rdi
  int v11; // edi

  v4 = a4;
  while ( 1 )
  {
    while ( 1 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquirePushLockSharedEx(BugCheckParameter2, 0);
      v9 = (struct _PRIVILEGE_SET *)SmKmKeyGenKeyFind((__int64)BugCheckParameter2, a2);
      v10 = v9;
      if ( v9 )
      {
        break;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)BugCheckParameter2);
      }
      KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
      KeLeaveCriticalRegion();
      v11 = SmKmKeyGenNewKey((ULONG_PTR)BugCheckParameter2, a2, v4);
      if ( v11 < 0 )
      {
        return (unsigned int)v11;
      }
    }
    if ( v9[1].Privilege[0].Luid.HighPart == (_DWORD)v4 )
    {
      break;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)BugCheckParameter2);
    }
    KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
    KeLeaveCriticalRegion();
    SmKmKeyGenKeyDelete(BugCheckParameter2, v10);
  }
  memmove(a3, *(const void **)&v9[1].Control, v4);
  v11 = 0;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)BugCheckParameter2);
  }
  KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
  KeLeaveCriticalRegion();
  return (unsigned int)v11;
}
