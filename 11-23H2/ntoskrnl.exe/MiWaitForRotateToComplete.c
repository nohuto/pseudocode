/*
 * XREFs of MiWaitForRotateToComplete
 * Callers:
 *     MiUserFault
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiGetSharedVm
 *     MiLockVadShared
 *     MiUnlockAndDereferenceVadShared
 *     MiUnlockFaultWorkingSet
 *     MiUnlockWorkingSetExclusive
 */

__int64 __fastcall MiWaitForRotateToComplete(unsigned __int64 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // r15
  unsigned int v3; // ebp
  unsigned __int64 v5; // rsi
  _KPROCESS *Process; // r14
  _QWORD *i; // r8
  __int64 v8; // rbx
  LONG *v9; // rbx
  LONG *SharedVm; // rbx

  CurrentThread = KeGetCurrentThread();
  v3 = 0;
  v5 = a1 >> 12;
  Process = CurrentThread->ApcState.Process;
LABEL_2:
  for ( i = (_QWORD *)Process[1].Affinity.StaticBitmap[9]; i; i = (_QWORD *)*i )
  {
    v8 = i[1];
    if ( v5 >= (*(unsigned int *)(v8 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 32) << 32))
      && v5 <= (*(unsigned int *)(v8 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 33) << 32)) )
    {
      if ( (struct _KTHREAD *)i[2] == CurrentThread )
      {
        return v3;
      }
      v3 = 1;
      if ( (*(_BYTE *)(a2 + 13) & 1) != 0 )
      {
        if ( !_InterlockedIncrement((volatile signed __int32 *)(v8 + 36)) )
        {
          __fastfail(0xEu);
        }
        MiUnlockWorkingSetExclusive(
          (_MMSUPPORT_FULL *)&Process[1].ActiveProcessors.StaticBitmap[26],
          *(_BYTE *)(a2 + 12));
        MiLockVadShared((__int64)CurrentThread, v8);
        MiUnlockAndDereferenceVadShared((PVOID)v8);
        SharedVm = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)&Process[1].ActiveProcessors.StaticBitmap[26]);
        ExAcquireSpinLockExclusive(SharedVm);
        SharedVm[1] = 0;
      }
      else
      {
        MiUnlockFaultWorkingSet(a2, a2);
        v9 = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)&Process[1].ActiveProcessors.StaticBitmap[26]);
        ExAcquireSpinLockExclusive(v9);
        v9[1] = 0;
        *(_BYTE *)(a2 + 13) |= 1u;
      }
      goto LABEL_2;
    }
  }
  return v3;
}
