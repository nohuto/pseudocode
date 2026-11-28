/*
 * XREFs of _Microsoft::Diagnostics::TransitionDef::ParseFromXml_::_1_::catch$15 @ 0x1803137B8
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180189A2C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TransitionDef::ParseFromXml_::_1_::catch_15(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 40) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 456),
                           (void *)0x2C3,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\transition.cpp",
                           a4);
  return 0LL;
}
