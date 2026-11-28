/*
 * XREFs of _Microsoft::Diagnostics::TdhFacade::OnEvent_::_1_::catch$6 @ 0x18034D76A
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TdhFacade::OnEvent_::_1_::catch_6(__int64 a1, __int64 a2)
{
  wil::details::in1diag3::Return_Hr(
    *(wil::details::in1diag3 **)(a2 + 168),
    (void *)0xAB,
    (int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
    (const char *)0x8007000ELL);
  return 0LL;
}
