/*
 * XREFs of ?GetIDsOfNames@ControlProgressHandler@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@PEAPEA_WIKPEAJ@Z @ 0x18025D470
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ControlProgressHandler::GetIDsOfNames(
        Microsoft::Diagnostics::ControlProgressHandler *this,
        const struct _GUID *a2,
        wchar_t **a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3E,
    (int)"onecore\\Base\\telemetry\\utc\\service\\include\\ControlProgressHandler.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
