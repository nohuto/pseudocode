/*
 * XREFs of KdpReport
 * Callers:
 *     KdpTrap
 * Callees:
 *     KdEnterDebugger
 *     KdExitDebugger
 *     KdpCopyContext
 *     KdpReportExceptionStateChange
 *     KiRestoreProcessorControlState
 *     KiSaveProcessorControlState
 */

char __fastcall KdpReport(__int64 a1, __int64 a2, char *a3, __int64 a4, int a5, char a6)
{
  int v6; // r10d
  char v9; // di
  char result; // al
  bool v11; // al
  struct _KPRCB *CurrentPrcb; // rbx
  char v13; // r15
  int v14; // edx
  char v15; // al
  int v16; // edi
  char v17; // r14
  __int64 v18; // rdx
  __int64 v19; // rax

  v6 = *(_DWORD *)a3;
  if ( *(_DWORD *)a3 == -2147483645
    || v6 == -1073740768
    || v6 == -2147483644
    || (unsigned int)(v6 - 1073741854) <= 1
    || (NtGlobalFlag & 1) != 0 )
  {
    v9 = a6;
    if ( !a6 && ((unsigned int)v6 <= 0x4000001D || v6 >= 1073741856 || v6 == -1073741769) )
    {
      return 0;
    }
  }
  else
  {
    v9 = a6;
    if ( !a6 )
    {
      return 0;
    }
  }
  v11 = KdEnterDebugger(a1, a2);
  CurrentPrcb = KeGetCurrentPrcb();
  v13 = v11;
  KdpCopyContext((char *)CurrentPrcb->Context, CurrentPrcb->ContextFlagsInit & *(_DWORD *)(a4 + 48), (_BYTE *)a4);
  KiSaveProcessorControlState((__int64)&CurrentPrcb->ProcessorState, v14);
  v15 = KdpReportExceptionStateChange(a3, (char *)CurrentPrcb->Context, v9);
  v16 = *(_DWORD *)(a4 + 48);
  v17 = v15;
  KdpCopyContext((char *)a4, CurrentPrcb->ContextFlagsInit & v16, CurrentPrcb->Context);
  *(_DWORD *)(a4 + 48) = v16;
  if ( (KeKernelCetWrssEnabledScenarios & 4) != 0 && (v16 & 0x100080) == 0x100080 )
  {
    v18 = *(_QWORD *)(a4 + 248);
    v19 = a4 + *(int *)(a4 + 1256);
    if ( *(_QWORD *)(v19 + 1240) != v18 )
    {
      *(_WORD *)(v19 + 1250) |= 1u;
      *(_QWORD *)(v19 + 1240) = v18;
    }
  }
  KiRestoreProcessorControlState((__int64)&CurrentPrcb->ProcessorState);
  KdExitDebugger(v13);
  result = v17;
  KdpControlCPressed = 0;
  return result;
}
