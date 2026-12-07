/*
 * XREFs of KeSaveExtendedAndSupervisorState
 * Callers:
 *     KeSaveExtendedProcessorState
 *     PnprQuiesceProcessorDpc
 *     PopHandleNextState
 * Callees:
 *     KeAllocateXStateContext
 *     KeBugCheckEx
 *     KiCheckForKernelApcDelivery
 *     memset
 *     RtlXSave
 *     RtlXSaveS
 */

__int64 __fastcall KeSaveExtendedAndSupervisorState(ULONG_PTR BugCheckParameter3, __int64 a2)
{
  unsigned __int8 CurrentIrql; // r15
  struct _KTHREAD *CurrentThread; // r14
  bool v5; // zf
  unsigned __int8 v6; // r13
  __int64 SparePtr; // r8
  unsigned __int64 v8; // rbp
  unsigned int *v9; // rax
  __int64 result; // rax
  struct _KPRCB *CurrentPrcb; // rbx
  int v12; // eax

  CurrentIrql = KeGetCurrentIrql();
  CurrentThread = KeGetCurrentThread();
  if ( CurrentIrql > 2u )
  {
    KeBugCheckEx(0x131u, 1uLL, CurrentIrql, 0LL, 0LL);
  }
  if ( (KeFeatureBits & 0x800000) != 0 )
  {
    if ( CurrentIrql == 2 && (SharedUserData.XState.ControlFlags & 2) != 0 )
    {
      if ( (~(KeEnabledSupervisorXStateFeatures | SharedUserData.XState.EnabledFeatures) & BugCheckParameter3) == 0 )
      {
        goto LABEL_29;
      }
LABEL_31:
      KeBugCheckEx(0x131u, 0LL, KeFeatureBits & 0x800000, (unsigned int)BugCheckParameter3, HIDWORD(BugCheckParameter3));
    }
    v5 = (~SharedUserData.XState.EnabledFeatures & BugCheckParameter3) == 0;
  }
  else
  {
    v5 = (BugCheckParameter3 & 0xFFFFFFFFFFFFFFFCuLL) == 0;
  }
  if ( !v5 )
  {
    goto LABEL_31;
  }
  if ( !CurrentIrql && (CurrentThread->ApcState.InProgressFlags & 1) == 0 )
  {
    v6 = 0;
    goto LABEL_9;
  }
LABEL_29:
  v6 = CurrentIrql + 1;
LABEL_9:
  SparePtr = (__int64)CurrentThread->WaitBlock[1].SparePtr;
  v8 = (SharedUserData.XState.EnabledFeatures | BugCheckParameter3) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( SparePtr && *(_BYTE *)(SparePtr + 16) > v6 )
  {
    KeBugCheckEx(0x131u, 2uLL, *(unsigned __int8 *)(SparePtr + 16), v6, 0LL);
  }
  if ( !v8 )
  {
    *(_DWORD *)(a2 + 32) = 0;
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_QWORD *)(a2 + 40) = 0LL;
    goto LABEL_14;
  }
  if ( CurrentIrql < 2u )
  {
    goto LABEL_12;
  }
  if ( !SparePtr || *(_BYTE *)(SparePtr + 16) != v6 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    memset(&CurrentPrcb->ExtendedState->Header, 0, sizeof(CurrentPrcb->ExtendedState->Header));
    v12 = KeXStateLength;
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_DWORD *)(a2 + 32) = v12;
    *(_QWORD *)(a2 + 40) = CurrentPrcb->ExtendedState;
    goto LABEL_14;
  }
  v9 = (_DWORD *)(&SharedUserData + 1536);
  if ( (SharedUserData.XState.ControlFlags & 2) == 0 )
  {
LABEL_12:
    v9 = (_DWORD *)(&SharedUserData + 1000);
  }
  result = KeAllocateXStateContext(a2 + 24, a2, *v9);
  if ( (int)result < 0 )
  {
    return result;
  }
LABEL_14:
  *(_QWORD *)(a2 + 8) = CurrentThread;
  *(_BYTE *)(a2 + 16) = v6;
  *(_QWORD *)(a2 + 24) = v8;
  if ( !CurrentIrql )
  {
    --CurrentThread->SpecialApcDisable;
  }
  *(_QWORD *)a2 = CurrentThread->WaitBlock[1].SparePtr;
  if ( !v8 || (KeFeatureBits & 0x800000) == 0 )
  {
    goto LABEL_20;
  }
  if ( CurrentIrql != 2 || (SharedUserData.XState.ControlFlags & 2) == 0 )
  {
    RtlXSave(*(_DWORD **)(a2 + 40), v8, SparePtr);
LABEL_20:
    CurrentThread->WaitBlock[1].SparePtr = (PVOID)a2;
    if ( !CurrentIrql )
    {
      v5 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v5
        && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
    return 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(a2 + 40) + 520LL) = v8;
  RtlXSaveS(*(_QWORD *)(a2 + 40), v8);
  CurrentThread->WaitBlock[1].SparePtr = (PVOID)a2;
  return 0LL;
}
