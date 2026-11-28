/*
 * XREFs of ?GetTypeInfoCount@ControlProgressHandler@Diagnostics@Microsoft@@UEAAJPEAI@Z @ 0x180270F90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ControlProgressHandler::GetTypeInfoCount(
        Microsoft::Diagnostics::ControlProgressHandler *this,
        unsigned int *a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2F,
    (int)"onecore\\base\\telemetry\\utc\\service\\include\\ControlProgressHandler.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
