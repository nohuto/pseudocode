/*
 * XREFs of _CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS_::_1_::catch$7 @ 0x1800D027D
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18014C908 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS_::_1_::catch_7(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 1064),
    (void *)0x146,
    (unsigned int)"shell\\twinui\\clouddatastoremigratorevents\\lib\\clouddatastoremigratorevents.cpp",
    a4);
  return 0LL;
}
