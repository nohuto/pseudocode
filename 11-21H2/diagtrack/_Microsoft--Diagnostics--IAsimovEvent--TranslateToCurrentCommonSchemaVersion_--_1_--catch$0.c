/*
 * XREFs of _Microsoft::Diagnostics::IAsimovEvent::TranslateToCurrentCommonSchemaVersion_::_1_::catch$0 @ 0x18031B496
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180189A2C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::TranslateToCurrentCommonSchemaVersion_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 152) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 136),
                            (void *)0x47B,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
                            a4);
  return 0LL;
}
