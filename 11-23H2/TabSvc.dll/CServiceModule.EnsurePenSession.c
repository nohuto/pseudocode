/*
 * XREFs of ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z
 * Callees:
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z
 *     ?FindPenSession@CServiceModule@@QEAAHK@Z
 *     WPP_SF_s
 *     WPP_SF_sl
 */

void **__fastcall CServiceModule::EnsurePenSession(CServiceModule *this, int a2)
{
  unsigned int PenSession; // eax
  int v5; // edx
  CServiceModule *v6; // rcx
  WPP_TRACE_CONTROL_BLOCK *v7; // r11
  void **v8; // rbx
  void **v10; // rax

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_sl(
      WPP_GLOBAL_Control->Logger,
      0x24u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::EnsurePenSession",
      a2);
  }
  PenSession = CServiceModule::FindPenSession(this, a2);
  if ( PenSession == -1 )
  {
    v10 = CServiceModule::CreatePenSession(v6, v5);
    v7 = WPP_GLOBAL_Control;
    v8 = v10;
  }
  else
  {
    v8 = *(void ***)(*((_QWORD *)this + 34) + 8LL * PenSession);
  }
  if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      v7->Logger,
      0x25u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::EnsurePenSession");
  }
  return v8;
}
