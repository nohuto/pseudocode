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
  __int64 v3; // r8
  __int64 v4; // r9
  struct _KTHREAD *CurrentThread; // rdi
  _QWORD *v6; // r15
  __int64 v7; // r14
  _QWORD *v8; // rcx
  _QWORD *i; // rbx
  _QWORD **v10; // rax
  _QWORD *v11; // rcx
  _QWORD *v12; // rcx
  unsigned __int64 v13; // rdi
  LONG *v14; // rbx
  KIRQL v15; // al
  _KEVENT *v16; // rbx
  unsigned __int64 v17; // rcx
  __int64 v18; // rcx

  KeForceAttachProcess((_KPROCESS *)a1, 0LL, 0);
  SharedVm = MiGetSharedVm(a1 + 1664);
  CurrentThread = KeGetCurrentThread();
  v6 = SharedVm;
  v7 = SharedVm[4];
  if ( (*(_DWORD *)(v7 + 48) & 1) != 0 )
  {
    LOCK_ADDRESS_SPACE((__int64)CurrentThread, a1);
    v8 = *(_QWORD **)(a1 + 2008);
    i = 0LL;
    while ( v8 )
    {
      i = v8;
      v8 = (_QWORD *)*v8;
    }
    while ( i )
    {
      MiLockVad((__int64)CurrentThread, (__int64)i);
      if ( MiIsVadEligibleForCommitRelease((__int64)i) )
      {
        MiWalkResetCommitPages((__int64)i);
      }
      MiUnlockVad((__int64)CurrentThread, (__int64)i);
      v10 = (_QWORD **)i[1];
      v11 = i;
      if ( v10 )
      {
        v12 = *v10;
        for ( i = (_QWORD *)i[1]; v12; v12 = (_QWORD *)*v12 )
        {
          i = v12;
        }
      }
      else
      {
        while ( 1 )
        {
          i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !i || (_QWORD *)*i == v11 )
          {
            break;
          }
          v11 = i;
        }
      }
    }
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, a1);
  }
  v13 = _InterlockedExchange64((volatile __int64 *)(a1 + 1872), 0LL);
  if ( v13 )
  {
    MiReturnCommit(*(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(a1 + 1838)), v13, v3, v4);
  }
  v14 = (LONG *)MiGetSharedVm(a1 + 1664);
  v15 = ExAcquireSpinLockExclusive(v14);
  v14[1] = 0;
  v16 = *(_KEVENT **)(v7 + 40);
  *(_QWORD *)(v7 + 40) = 0LL;
  v17 = *(_QWORD *)(v7 + 32);
  if ( v17 <= v13 )
  {
    v18 = 0LL;
  }
  else
  {
    v18 = v17 - v13;
  }
  *(_QWORD *)(v7 + 32) = v18;
  v6[1] += v13;
  MiUnlockWorkingSetExclusive(a1 + 1664, v15);
  MiLogResetPagesCommitRelease();
  KeForceDetachProcess(0LL, 0);
  return KeSetEvent(v16, 0, 0);
}
