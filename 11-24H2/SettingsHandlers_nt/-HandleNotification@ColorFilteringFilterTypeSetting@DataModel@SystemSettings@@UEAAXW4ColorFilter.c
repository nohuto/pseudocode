/*
 * XREFs of ?HandleNotification@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@UEAAXW4ColorFilteringSettingStateNotifyType@23@@Z @ 0x1800A7740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::ColorFilteringFilterTypeSetting::HandleNotification(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
    (const WCHAR *)&stru_180347370,
    a3);
}
