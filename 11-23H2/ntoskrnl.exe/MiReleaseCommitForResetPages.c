/*
 * XREFs of MiReleaseCommitForResetPages
 * Callers:
 *     MmOutSwapProcess
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KeForceAttachProcess
 *     KeForceDetachProcess
 *     KeSetEvent
 *     LOCK_ADDRESS_SPACE
 *     MiGetSharedVm
 *     MiIsVadEligibleForCommitRelease
 *     MiLockVad
 *     MiLogResetPagesCommitRelease
 *     MiReturnCommit
 *     MiUnlockVad
 *     MiUnlockWorkingSetExclusive
 *     MiWalkResetCommitPages
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

LONG __fastcall MiReleaseCommitForResetPages(__int64 a1)
{
  _QWORD *SharedVm; // rax
  struct _KTHREAD *CurrentThread; // rdi
  _QWORD *v4; // r15
  __int64 v5; // r14
  _QWORD *v6; // rcx
  _QWORD *i; // rbx
  _QWORD **v8; // rax
  _QWORD *v9; // rcx
  _QWORD *v10; // rcx
  unsigned __int64 v11; // rdi
  LONG *v12; // rbx
  KIRQL v13; // al
  _KEVENT *v14; // rbx
  unsigned __int64 v15; // rcx
  __int64 v16; // rcx

  KeForceAttachProcess((_KPROCESS *)a1, 0LL, 0);
  SharedVm = MiGetSharedVm(a1 + 1664);
  CurrentThread = KeGetCurrentThread();
  v4 = SharedVm;
  v5 = SharedVm[4];
  if ( (*(_DWORD *)(v5 + 48) & 1) != 0 )
  {
    LOCK_ADDRESS_SPACE((__int64)CurrentThread, a1);
    v6 = *(_QWORD **)(a1 + 2008);
    i = 0LL;
    while ( v6 )
    {
      i = v6;
      v6 = (_QWORD *)*v6;
    }
    while ( i )
    {
      MiLockVad((__int64)CurrentThread, (__int64)i);
      if ( MiIsVadEligibleForCommitRelease((__int64)i) )
      {
        MiWalkResetCommitPages((__int64)i);
      }
      MiUnlockVad((__int64)CurrentThread, (__int64)i);
      v8 = (_QWORD **)i[1];
      v9 = i;
      if ( v8 )
      {
        v10 = *v8;
        for ( i = (_QWORD *)i[1]; v10; v10 = (_QWORD *)*v10 )
        {
          i = v10;
        }
      }
      else
      {
        while ( 1 )
        {
          i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !i || (_QWORD *)*i == v9 )
          {
            break;
          }
          v9 = i;
        }
      }
    }
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, a1);
  }
  v11 = _InterlockedExchange64((volatile __int64 *)(a1 + 1872), 0LL);
  if ( v11 )
  {
    MiReturnCommit(*(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(a1 + 1838)), v11);
  }
  v12 = (LONG *)MiGetSharedVm(a1 + 1664);
  v13 = ExAcquireSpinLockExclusive(v12);
  v12[1] = 0;
  v14 = *(_KEVENT **)(v5 + 40);
  *(_QWORD *)(v5 + 40) = 0LL;
  v15 = *(_QWORD *)(v5 + 32);
  if ( v15 <= v11 )
  {
    v16 = 0LL;
  }
  else
  {
    v16 = v15 - v11;
  }
  *(_QWORD *)(v5 + 32) = v16;
  v4[1] += v11;
  MiUnlockWorkingSetExclusive(a1 + 1664, v13);
  MiLogResetPagesCommitRelease();
  KeForceDetachProcess(0LL, 0);
  return KeSetEvent(v14, 0, 0);
}
