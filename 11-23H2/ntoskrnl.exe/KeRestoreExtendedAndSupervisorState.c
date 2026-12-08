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

void __fastcall KeRestoreExtendedAndSupervisorState(PXSTATE_SAVE a1)
{
  unsigned __int8 CurrentIrql; // r10
  struct _KTHREAD *CurrentThread; // r9
  __int16 v4; // r11
  unsigned __int8 v5; // al
  ULONG_PTR Level; // rcx
  _KTHREAD *Thread; // r8
  unsigned __int64 Mask; // rdx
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
  Level = a1->Level;
  if ( (_BYTE)Level != v5 )
  {
    KeBugCheckEx(0x131u, 4uLL, Level, v5, 0LL);
  }
  Thread = a1->Thread;
  if ( Thread != CurrentThread )
  {
    KeBugCheckEx(0x131u, 3uLL, (ULONG_PTR)Thread, (ULONG_PTR)CurrentThread, 0LL);
  }
  if ( !CurrentIrql )
  {
    --CurrentThread->SpecialApcDisable;
  }
  CurrentThread->WaitBlock[1].SparePtr = a1->Prev;
  Mask = a1->XStateContext.Mask;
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
    v10 = (~EnabledFeatures & Mask) == 0;
  }
  else
  {
    v10 = (Mask & 0xFFFFFFFFFFFFFFFCuLL) == 0;
  }
  if ( !v10 )
  {
    KeBugCheckEx(0x131u, 0LL, KeFeatureBits & 0x800000, (unsigned int)Mask, HIDWORD(Mask));
  }
  if ( Mask && (KeFeatureBits & 0x800000) != 0 )
  {
    if ( CurrentIrql == 2 && (SharedUserData.XState.ControlFlags & 2) != 0 )
    {
      RtlXRestoreS((__int64)a1->XStateContext.Area, Mask);
      goto LABEL_22;
    }
    RtlXRestore((__int64)a1->XStateContext.Area, Mask);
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
  if ( a1->XStateContext.Buffer )
  {
    KeFreeXStateContext((__int64)&a1->XStateContext);
  }
}
