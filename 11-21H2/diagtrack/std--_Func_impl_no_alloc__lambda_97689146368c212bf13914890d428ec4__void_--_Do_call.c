/*
 * XREFs of std::_Func_impl_no_alloc__lambda_97689146368c212bf13914890d428ec4__void_::_Do_call @ 0x1801D6070
 * Callers:
 *     <none>
 * Callees:
 *     ?GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ @ 0x18004ECE0 (-GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExecuteInAgent@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180227874 (-ExecuteInAgent@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_97689146368c212bf13914890d428ec4__void_::_Do_call(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::EscalationEngine *EscalationEngine; // rax
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  EscalationEngine = Microsoft::Diagnostics::LifetimeManager::GetEscalationEngine(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       a2,
                       a3,
                       a4);
  v6 = Microsoft::Diagnostics::EscalationEngine::ExecuteInAgent(EscalationEngine, (struct JsonBuilder *)(a1 + 8));
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x23F,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v6);
}
