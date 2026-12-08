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
  _QWORD *v6; // rcx
  _QWORD **v7; // rdx
  _QWORD *v8; // rbx
  _QWORD *v9; // rcx
  __int64 v10; // rax
  bool v11; // zf

  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  SharedVm = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)&Process[1].ActiveProcessors.StaticBitmap[26]);
  v5 = ExAcquireSpinLockExclusive(SharedVm);
  SharedVm[1] = 0;
  v6 = (_QWORD *)*a1;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v7 = (_QWORD **)a1[1], *v7 != a1) )
  {
LABEL_12:
    __fastfail(3u);
  }
  *v7 = v6;
  v6[1] = v7;
  MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)&Process[1].ActiveProcessors.StaticBitmap[26], v5);
  v8 = a1 + 4;
  while ( 1 )
  {
    v9 = (_QWORD *)*v8;
    if ( (_QWORD *)*v8 == v8 )
    {
      break;
    }
    if ( (_QWORD *)v9[1] != v8 )
    {
      goto LABEL_12;
    }
    v10 = *v9;
    if ( *(_QWORD **)(*v9 + 8LL) != v9 )
    {
      goto LABEL_12;
    }
    *v8 = v10;
    *(_QWORD *)(v10 + 8) = v8;
    KeSetEvent((PRKEVENT)(v9 + 2), 0, 0);
  }
  v11 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v11 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
