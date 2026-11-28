/*
 * XREFs of _SystemSettings::Personalization::LockScreenHelper::ApplyUserSettingMigrationFlagIfNeeded_::_1_::catch$25 @ 0x18026CA91
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180026DAC (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenHelper::ApplyUserSettingMigrationFlagIfNeeded_::_1_::catch_25(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 264),
    (void *)0x137,
    (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\LockScreenHelper.h",
    a4);
  return 0LL;
}
