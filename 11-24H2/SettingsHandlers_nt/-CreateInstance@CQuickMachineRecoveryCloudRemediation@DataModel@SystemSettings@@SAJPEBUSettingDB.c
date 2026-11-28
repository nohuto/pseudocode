/*
 * XREFs of ?CreateInstance@CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18014E8E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUSettingDBItem@23@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z @ 0x18014DEC8 (--$MakeAndInitialize@VCQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@UISettingI.c)
 */

__int64 __fastcall SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  const struct SystemSettings::DataModel::SettingDBItem *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  return Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::SettingDBItem const * &>(
           a2,
           (__int64 *)&v3);
}
