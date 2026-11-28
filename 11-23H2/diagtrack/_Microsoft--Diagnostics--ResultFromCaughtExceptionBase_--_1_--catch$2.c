/*
 * XREFs of _Microsoft::Diagnostics::ResultFromCaughtExceptionBase_::_1_::catch$2 @ 0x180356F4E
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ResultFromCaughtExceptionBase_::_1_::catch_2(__int64 a1, __int64 a2)
{
  wil::details::in1diag3::Return_Hr(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x31,
    (int)"onecore\\base\\telemetry\\utc\\include\\WilHelpers.h",
    (const char *)0x80004005LL);
  return 0LL;
}
