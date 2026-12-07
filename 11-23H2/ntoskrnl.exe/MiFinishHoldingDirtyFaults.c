/*
 * XREFs of MiFinishHoldingDirtyFaults
 * Callers:
 *     MiReleaseHotPatchResources
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KeSetEvent
 *     KiCheckForKernelApcDelivery
 *     MiGetSharedVm
 *     MiUnlockWorkingSetExclusive
 */

void __fastcall MiFinishHoldingDirtyFaults(_QWORD *a1)
{
  struct _KTHREAD *CurrentThread; // rdi
  _KPROCESS *Process; // rbp
  LONG *SharedVm; // rbx
  KIRQL v5; // al
  __int64 v6; // rcx
  _QWORD *v7; // rdx
  __int64 v8; // rdx
  _QWORD *v9; // rbx
  _QWORD *v10; // rcx
  __int64 v11; // rax
  bool v12; // zf

  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  SharedVm = (LONG *)MiGetSharedVm((__int64)&Process[1].ActiveProcessors.StaticBitmap[26]);
  v5 = ExAcquireSpinLockExclusive(SharedVm);
  SharedVm[1] = 0;
  v6 = *a1;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v7 = (_QWORD *)a1[1], (_QWORD *)*v7 != a1) )
  {
LABEL_12:
    __fastfail(3u);
  }
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  MiUnlockWorkingSetExclusive((__int64)&Process[1].ActiveProcessors.StaticBitmap[26], v5);
  v9 = a1 + 4;
  while ( 1 )
  {
    v10 = (_QWORD *)*v9;
    if ( (_QWORD *)*v9 == v9 )
    {
      break;
    }
    if ( (_QWORD *)v10[1] != v9 )
    {
      goto LABEL_12;
    }
    v11 = *v10;
    if ( *(_QWORD **)(*v10 + 8LL) != v10 )
    {
      goto LABEL_12;
    }
    *v9 = v11;
    *(_QWORD *)(v11 + 8) = v9;
    KeSetEvent((PRKEVENT)(v10 + 2), 0, 0);
  }
  v12 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v12 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery(v10, v8);
  }
}
