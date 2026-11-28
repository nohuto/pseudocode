/*
 * XREFs of std::_Func_impl_no_alloc__lambda_ce8e82488156ac225a1aae48b561fa3f__void_::_Do_call @ 0x1801D6160
 * Callers:
 *     <none>
 * Callees:
 *     ?GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ @ 0x1800782D0 (-GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetHRESULTForAgentMessageType@AgentUtcApiManager@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@J@Z @ 0x180200ABC (-SetHRESULTForAgentMessageType@AgentUtcApiManager@Diagnostics@Microsoft@@QEAAJVAgentMessageType@.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_ce8e82488156ac225a1aae48b561fa3f__void_::_Do_call(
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
      (void *)0x22F,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v7);
}
