/*
 * XREFs of ?EtmIsSampledIn@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBU_GUID@@1PEB_WPEBK23PEB_KPEAH@Z @ 0x18019E660
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentUtcApiManager::EtmIsSampledIn(
        Microsoft::Diagnostics::AgentUtcApiManager *this,
        void *a2,
        const struct _GUID *a3,
        const struct _GUID *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2B3,
    (int)"onecore\\base\\telemetry\\utc\\service\\include\\AgentUtcApiManager.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
