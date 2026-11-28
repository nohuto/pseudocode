/*
 * XREFs of ?IsTraceRunning@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0005@@@Z @ 0x1801A7650
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 Microsoft::Diagnostics::AgentUtcApiManager::IsTraceRunning()
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x138,
    (int)"onecore\\Base\\telemetry\\utc\\service\\include\\AgentUtcApiManager.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
