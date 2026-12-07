/*
 * XREFs of ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ColorFilteringSettingsChanged@@YAJXZ
 *     ?DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?set_IsColorFilteringEnabled@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAX_N@Z
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z
 *     ?UpdateTransferSettingsActive@ColorFilterHelper@ColorFiltering@@SAX_N@Z
 */

__int64 __fastcall SystemSettings::DataModel::ColorFilteringActiveSetting::DoSetValue(
        SystemSettings::DataModel::ColorFilteringSettingState **this,
        unsigned __int8 a2)
{
  int v2; // ebx

  v2 = a2;
  SystemSettings::DataModel::CInBoxATRegBoolSetting::DoSetValue(
    (SystemSettings::DataModel::CInBoxATRegBoolSetting *)this,
    a2);
  SystemSettings::DataModel::ColorFilteringSettingState::set_IsColorFilteringEnabled(this[35], v2);
  ColorFiltering::ColorFilterHelper::UpdateTransferSettingsActive(v2);
  ColorFilteringSettingsChanged();
  return SetInboxATAutoStart(*(_DWORD *)(*((_QWORD *)this[11] + 4) + 200LL), v2);
}
