/*
 * XREFs of _SystemSettings::DataModel::CLunarCalendarLanguageSetting::_InitializeLocaleToLunarCalendarLanguageTypeMappingIfEmpty_::_1_::catch$0 @ 0x1802BE0AD
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006D33C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::_InitializeLocaleToLunarCalendarLanguageTypeMappingIfEmpty_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0x238,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
                           a4);
  return 0LL;
}
