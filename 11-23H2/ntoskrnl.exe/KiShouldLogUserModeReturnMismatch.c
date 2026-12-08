/*
 * XREFs of KiShouldLogUserModeReturnMismatch
 * Callers:
 *     KiLogControlProtectionUserModeReturnMismatch
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 */

char __fastcall KiShouldLogUserModeReturnMismatch(_KPROCESS *a1, int a2, __int64 a3)
{
  _EX_RUNDOWN_REF *UserCetLogging; // rdi
  char v4; // bp
  int v6; // edx
  int v7; // edx
  __int64 v9; // rsi
  unsigned int Count; // edx
  int Ptr_high; // r15d
  unsigned int v12; // ecx
  struct _KTHREAD *CurrentThread; // rax
  __int64 Count_low; // rdx
  unsigned int v15; // ecx

  UserCetLogging = (_EX_RUNDOWN_REF *)a1->UserCetLogging;
  v4 = 0;
  v6 = a2 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 != 1 )
      {
        return 0;
      }
      v9 = 7LL;
    }
    else
    {
      v9 = 4LL;
    }
  }
  else
  {
    v9 = 1LL;
  }
  _InterlockedIncrement((volatile signed __int32 *)&UserCetLogging[v9 + 2]);
  Count = UserCetLogging[v9 + 1].Count;
  Ptr_high = HIDWORD(UserCetLogging[v9 + 1].Ptr);
  if ( Count != Ptr_high )
  {
    v12 = 0;
    if ( Count )
    {
      while ( *(_QWORD *)(UserCetLogging[v9].Count + 8LL * v12) != a3 )
      {
        if ( ++v12 >= Count )
        {
          goto LABEL_12;
        }
      }
    }
    else
    {
LABEL_12:
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquirePushLockExclusiveEx(&UserCetLogging->Count, 0);
      Count_low = LODWORD(UserCetLogging[v9 + 1].Count);
      if ( (_DWORD)Count_low != Ptr_high )
      {
        v15 = 0;
        if ( (_DWORD)Count_low )
        {
          while ( *(_QWORD *)(UserCetLogging[v9].Count + 8LL * v15) != a3 )
          {
            if ( ++v15 >= (unsigned int)Count_low )
            {
              goto LABEL_16;
            }
          }
        }
        else
        {
LABEL_16:
          v4 = 1;
          *(_QWORD *)(UserCetLogging[v9].Count + 8 * Count_low) = a3;
          ++LODWORD(UserCetLogging[v9 + 1].Count);
        }
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)UserCetLogging, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(UserCetLogging);
      }
      KeAbPostRelease((ULONG_PTR)UserCetLogging);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    }
  }
  return v4;
}
