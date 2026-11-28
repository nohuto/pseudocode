/*
 * XREFs of ?AsyncTurnOffMonitor@CSession@@QEAAXXZ @ 0x1400180A0
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018130 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 */

void __fastcall CSession::AsyncTurnOffMonitor(PTP_WORK *Context)
{
  PTP_WORK *v1; // rbx
  _TP_WORK *v3; // rcx
  NTSTATUS v4; // eax

  v1 = Context + 27;
  v3 = Context[27];
  if ( v3 )
  {
    TpWaitForWork(v3, 0);
    goto LABEL_3;
  }
  v4 = TpAllocWork(v1, MonitorOffWorkerCallback, Context, 0LL);
  if ( v4 >= 0 )
  {
LABEL_3:
    TpPostWork(*v1);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids);
    }
    return;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      46LL,
      &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids,
      (unsigned int)v4);
  }
  NtPowerInformation(SystemMonitorHiberBootPowerOff, 0LL, 0, 0LL, 0);
}
