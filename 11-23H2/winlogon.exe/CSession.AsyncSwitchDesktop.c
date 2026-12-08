/*
 * XREFs of ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z
 * Callers:
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 *     WPP_SF_
 *     WPP_SF_D
 */

void __fastcall CSession::AsyncSwitchDesktop(__int64 a1, DWORD a2, unsigned int a3)
{
  PTP_WORK *v3; // rbx
  _TP_WORK *v5; // rcx
  NTSTATUS v8; // eax

  v3 = (PTP_WORK *)(a1 + 208);
  v5 = *(_TP_WORK **)(a1 + 208);
  if ( v5 )
  {
    TpWaitForWork(v5, 0);
    goto LABEL_3;
  }
  v8 = TpAllocWork(v3, (PTP_WORK_CALLBACK)SwitchDesktopWorkerCallback, &qword_1400E3748, 0LL);
  if ( v8 >= 0 )
  {
LABEL_3:
    qword_1400E3748 = a1;
    dword_1400E3750 = a2;
    dword_1400E3754 = a3;
    TpPostWork(*v3);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x2Fu, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
    }
    return;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->Logger, 0x2Eu, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids, v8);
  }
  CSession::SwitchDesktop(a1, a2, 0LL, a3, 0);
}
