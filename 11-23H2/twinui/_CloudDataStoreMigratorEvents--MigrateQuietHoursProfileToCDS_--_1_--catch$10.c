/*
 * XREFs of _CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS_::_1_::catch$10 @ 0x1800CF7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18014C908 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 664),
    (void *)0x184,
    (unsigned int)"shell\\twinui\\clouddatastoremigratorevents\\lib\\clouddatastoremigratorevents.cpp",
    a4);
  return 0LL;
}
