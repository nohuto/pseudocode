/*
 * XREFs of ?GetDiagnosticSessionAccessLevel@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAW4tagDdqAccessLevel@@@Z @ 0x1801A3C00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentUtcApiManager::GetDiagnosticSessionAccessLevel(
        Microsoft::Diagnostics::AgentUtcApiManager *this,
        void *a2,
        enum tagDdqAccessLevel *a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x246,
    (int)"onecore\\base\\telemetry\\utc\\service\\include\\AgentUtcApiManager.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
