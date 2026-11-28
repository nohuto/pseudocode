/*
 * XREFs of ?close@?$test_data_control@V?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x1801B4268
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180197644 (--1-$test_data_control@V-$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@@ti.c)
 *     ??R_lambda_616780c88e370e047483b5f432948fbb_@@QEBA@W4MigrationPath@LockScreenWidgetMigrationTelemetry@@@Z @ 0x180198BDC (--R_lambda_616780c88e370e047483b5f432948fbb_@@QEBA@W4MigrationPath@LockScreenWidgetMigrationTele.c)
 *     ?ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_N@Z @ 0x18019B0D8 (-ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_.c)
 * Callees:
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800DBFB0 (-end_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1801B7160 (-reset@-$com_ptr_t@V-$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@Uerr_re.c)
 */

__int64 __fastcall tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenWidgetMigrationTest,_tip_LockScreenWidgetMigrationTest>>::close(
        __int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    tip2::details::shared_data<0,0,0>::end_update(v2 + 8);
    return wil::com_ptr_t<tip2::details::merged_data<_tip_LockScreenWidgetMigrationTest,_tip_LockScreenWidgetMigrationTest>,wil::err_returncode_policy>::reset(a1);
  }
  return result;
}
