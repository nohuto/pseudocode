/*
 * XREFs of _Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEventForAsimov_::_1_::catch$1 @ 0x1803562FE
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18017A5D0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEventForAsimov_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 72) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x249,
                           (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
                           a4);
  return 0LL;
}
