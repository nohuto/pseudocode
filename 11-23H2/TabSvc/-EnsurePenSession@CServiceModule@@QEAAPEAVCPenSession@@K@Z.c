/*
 * XREFs of ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x1800035F0
 * Callers:
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180004730 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x1800083E0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z @ 0x180011D48 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z.c)
 * Callees:
 *     ?FindPenSession@CServiceModule@@QEAAHK@Z @ 0x180003670 (-FindPenSession@CServiceModule@@QEAAHK@Z.c)
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180004474 (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     WPP_SF_s @ 0x1800203D4 (WPP_SF_s.c)
 *     WPP_SF_sl @ 0x18002070C (WPP_SF_sl_ea_18002070C.c)
 */

struct CPenSession *__fastcall CServiceModule::EnsurePenSession(CServiceModule *this, unsigned int a2)
{
  unsigned int PenSession; // eax
  unsigned int v5; // edx
  CServiceModule *v6; // rcx
  struct _GUID *v7; // r11
  struct CPenSession *v8; // rbx
  struct CPenSession *v10; // rax

  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_sl(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      36,
      (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::EnsurePenSession",
      a2);
  PenSession = CServiceModule::FindPenSession(this, a2);
  if ( PenSession == -1 )
  {
    v10 = CServiceModule::CreatePenSession(v6, v5);
    v7 = WPP_GLOBAL_Control;
    v8 = v10;
  }
  else
  {
    v8 = *(struct CPenSession **)(*((_QWORD *)this + 34) + 8LL * PenSession);
  }
  if ( v7 != (struct _GUID *)&WPP_GLOBAL_Control && (v7[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v7[1].Data1,
      37LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::EnsurePenSession");
  return v8;
}
