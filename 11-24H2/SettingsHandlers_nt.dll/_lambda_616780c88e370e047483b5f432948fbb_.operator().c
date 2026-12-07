/*
 * XREFs of ??R_lambda_616780c88e370e047483b5f432948fbb_@@QEBA@W4MigrationPath@LockScreenWidgetMigrationTelemetry@@@Z
 * Callers:
 *     ?ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_N@Z
 *     _SystemSettings::Personalization::LockScreenHelper::ApplyUserSettingMigrationFlagIfNeeded_::_1_::catch$39
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@details@wil@@QEAA_NXZ
 *     ?close@?$test_data_control@V?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ReadTriStateDword@LockScreenWidgetMigrationTelemetry@@YAHPEAUHKEY__@@PEBG1@Z
 */

char __fastcall _lambda_616780c88e370e047483b5f432948fbb_::operator()(__int64 **a1, int a2)
{
  char result; // al
  LockScreenWidgetMigrationTelemetry *v5; // rcx
  const unsigned __int16 *v6; // r9
  int TriStateDword; // r14d
  LockScreenWidgetMigrationTelemetry *v8; // rcx
  const unsigned __int16 *v9; // r9
  int v10; // ebp
  LockScreenWidgetMigrationTelemetry *v11; // rcx
  const unsigned __int16 *v12; // r9
  int v13; // esi
  LockScreenWidgetMigrationTelemetry *v14; // rcx
  const unsigned __int16 *v15; // r9
  int v16; // edi
  LockScreenWidgetMigrationTelemetry *v17; // rcx
  const unsigned __int16 *v18; // r9
  int v19; // ebx
  volatile signed __int32 *v20; // rcx
  __int64 v21; // rcx
  volatile signed __int32 *v22; // [rsp+60h] [rbp+18h] BYREF

  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::GetImpl'::`2'::impl);
  if ( result )
  {
    result = tip2::tip_test<tip2::details::merged_data<_tip_LockScreenWidgetMigrationTest,_tip_LockScreenWidgetMigrationTest>>::operator bool(*a1);
    if ( result )
    {
      TriStateDword = LockScreenWidgetMigrationTelemetry::ReadTriStateDword(
                        v5,
                        (const WCHAR *)*a1[1],
                        (const unsigned __int16 *)*a1[2],
                        v6);
      v10 = LockScreenWidgetMigrationTelemetry::ReadTriStateDword(
              v8,
              (const WCHAR *)*a1[1],
              (const unsigned __int16 *)*a1[3],
              v9);
      v13 = LockScreenWidgetMigrationTelemetry::ReadTriStateDword(
              v11,
              (const WCHAR *)*a1[1],
              (const unsigned __int16 *)*a1[4],
              v12);
      v16 = LockScreenWidgetMigrationTelemetry::ReadTriStateDword(
              v14,
              (const WCHAR *)*a1[1],
              (const unsigned __int16 *)*a1[5],
              v15);
      v19 = LockScreenWidgetMigrationTelemetry::ReadTriStateDword(
              v17,
              (const WCHAR *)*a1[1],
              (const unsigned __int16 *)*a1[6],
              v18);
      tip2::tip_test<tip2::details::merged_data<_tip_LockScreenWidgetMigrationTest,_tip_LockScreenWidgetMigrationTest>>::operator->(
        (volatile signed __int32 **)*a1,
        (__int64 *)&v22);
      v20 = v22;
      *((_DWORD *)v22 + 69) = a2;
      *((_DWORD *)v20 + 74) = v10;
      *((_DWORD *)v20 + 75) = v13;
      *((_DWORD *)v20 + 76) = v16;
      *((_DWORD *)v20 + 78) = TriStateDword;
      *((_DWORD *)v20 + 77) = v19;
      tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenWidgetMigrationTest,_tip_LockScreenWidgetMigrationTest>>::close(&v22);
      v21 = **a1;
      if ( v21 )
      {
        tip2::details::shared_data<0,0,0>::complete_without_lock(v21 + 8);
      }
      return tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenWidgetMigrationTest,_tip_LockScreenWidgetMigrationTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenWidgetMigrationTest,_tip_LockScreenWidgetMigrationTest>>(&v22);
    }
  }
  return result;
}
