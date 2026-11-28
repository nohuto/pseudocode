/*
 * XREFs of _SystemSettings::Personalization::IsSpotlightEnabled_::_1_::catch$2 @ 0x180271D9C
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180026DAC (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::IsSpotlightEnabled_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 40),
    (void *)0xB0,
    (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
    a4);
  return 0LL;
}
