/*
 * XREFs of _CloudDataStoreMigratorEvents::MigratePenSettingsToCDS_::_1_::catch$50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CloudDataStoreMigratorEvents::MigratePenSettingsToCDS_::_1_::catch_50(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 888),
                           (void *)0x6A,
                           (__int64)"shell\\twinui\\clouddatastoremigratorevents\\lib\\clouddatastoremigratorevents.cpp",
                           a4);
  return 0LL;
}
