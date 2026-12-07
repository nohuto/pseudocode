/*
 * XREFs of KeRestoreExtendedAndSupervisorState
 * Callers:
 *     DifKeRestoreExtendedProcessorStateWrapper
 *     KeRestoreExtendedProcessorState
 *     PnprQuiesceProcessorDpc
 *     PopHandleNextState
 * Callees:
 *     KeBugCheckEx
 *     KeFreeXStateContext
 *     KiCheckForKernelApcDelivery
 *     RtlXRestore
 *     RtlXRestoreS
 */

void __fastcall KeRestoreExtendedAndSupervisorState(__int64 a1)
{
  unsigned __int8 CurrentIrql; // r10
  struct _KTHREAD *CurrentThread; // r9
  __int16 v4; // r11
  unsigned __int8 v5; // al
  ULONG_PTR v6; // rcx
  ULONG_PTR v7; // r8
  unsigned __int64 v8; // rdx
  unsigned __int64 EnabledFeatures; // rax
  bool v10; // zf

  CurrentIrql = KeGetCurrentIrql();
  CurrentThread = KeGetCurrentThread();
  if ( CurrentIrql > 2u )
  {
    KeBugCheckEx(0x131u, 1uLL, CurrentIrql, 0LL, 0LL);
  }
  v4 = 1;
  if ( CurrentIrql || (CurrentThread->ApcState.InProgressFlags & 1) != 0 )
  {
    v5 = CurrentIrql + 1;
  }
  else
  {
    v5 = 0;
  }
  v6 = *(unsigned __int8 *)(a1 + 16);
  if ( (_BYTE)v6 != v5 )
  {
    KeBugCheckEx(0x131u, 4uLL, v6, v5, 0LL);
  }
  v7 = *(_QWORD *)(a1 + 8);
  if ( (struct _KTHREAD *)v7 != CurrentThread )
  {
    KeBugCheckEx(0x131u, 3uLL, v7, (ULONG_PTR)CurrentThread, 0LL);
  }
  if ( !CurrentIrql )
  {
    --CurrentThread->SpecialApcDisable;
  }
  CurrentThread->WaitBlock[1].SparePtr = *(PVOID *)a1;
  v8 = *(_QWORD *)(a1 + 24);
  if ( (KeFeatureBits & 0x800000) != 0 )
  {
    if ( CurrentIrql == 2 && (SharedUserData.XState.ControlFlags & 2) != 0 )
    {
      EnabledFeatures = KeEnabledSupervisorXStateFeatures | SharedUserData.XState.EnabledFeatures;
    }
    else
    {
      EnabledFeatures = SharedUserData.XState.EnabledFeatures;
    }
    v10 = (~EnabledFeatures & v8) == 0;
  }
  else
  {
    v10 = (v8 & 0xFFFFFFFFFFFFFFFCuLL) == 0;
  }
  if ( !v10 )
  {
    KeBugCheckEx(0x131u, 0LL, KeFeatureBits & 0x800000, (unsigned int)v8, HIDWORD(v8));
  }
  if ( v8 && (KeFeatureBits & 0x800000) != 0 )
  {
    if ( CurrentIrql == 2 && (SharedUserData.XState.ControlFlags & 2) != 0 )
    {
      RtlXRestoreS(*(_QWORD *)(a1 + 40), v8);
      goto LABEL_22;
    }
    RtlXRestore(*(_QWORD *)(a1 + 40), v8);
  }
  if ( CurrentIrql < (unsigned __int8)v4 )
  {
    v10 = v4 + CurrentThread->SpecialApcDisable == 0;
    CurrentThread->SpecialApcDisable += v4;
    if ( v10 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
LABEL_22:
  if ( *(_QWORD *)(a1 + 48) )
  {
    KeFreeXStateContext(a1 + 24);
  }
}
