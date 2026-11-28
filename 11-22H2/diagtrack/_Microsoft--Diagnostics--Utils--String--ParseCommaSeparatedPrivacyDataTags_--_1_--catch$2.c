/*
 * XREFs of _Microsoft::Diagnostics::Utils::String::ParseCommaSeparatedPrivacyDataTags_::_1_::catch$2 @ 0x18036257F
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180183808 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ParseCommaSeparatedPrivacyDataTags_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 328),
    (void *)0x95D,
    (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
    a4);
  return 0LL;
}
