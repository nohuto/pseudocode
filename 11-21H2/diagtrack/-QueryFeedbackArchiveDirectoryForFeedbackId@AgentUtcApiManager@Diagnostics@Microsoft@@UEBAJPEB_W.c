/*
 * XREFs of ?QueryFeedbackArchiveDirectoryForFeedbackId@AgentUtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_WPEAPEA_W@Z @ 0x1801A7780
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentUtcApiManager::QueryFeedbackArchiveDirectoryForFeedbackId(
        Microsoft::Diagnostics::AgentUtcApiManager *this,
        const wchar_t *a2,
        wchar_t **a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x35F,
    (int)"onecore\\Base\\telemetry\\utc\\service\\include\\AgentUtcApiManager.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
