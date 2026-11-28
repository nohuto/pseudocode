/*
 * XREFs of std::_Func_impl_no_alloc__lambda_a1fa0d3c2bedf1fde3ebf5dabffcca4c__void_::_Do_call @ 0x1801E26B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ @ 0x180133290 (-GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ.c)
 *     ?SetHRESULTForAgentMessageType@AgentUtcApiManager@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@J@Z @ 0x18020AE58 (-SetHRESULTForAgentMessageType@AgentUtcApiManager@Diagnostics@Microsoft@@QEAAJVAgentMessageType@.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_a1fa0d3c2bedf1fde3ebf5dabffcca4c__void_::_Do_call(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::UtcApiManagerBase *ApiManager; // rax
  __int64 v6; // rdx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ApiManager = Microsoft::Diagnostics::LifetimeManager::GetApiManager(
                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                 a2,
                 a3,
                 a4);
  LOBYTE(v6) = *(_BYTE *)(a1 + 8);
  v7 = Microsoft::Diagnostics::AgentUtcApiManager::SetHRESULTForAgentMessageType(
         ApiManager,
         v6,
         *(unsigned int *)(a1 + 12));
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x22B,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v7);
}
