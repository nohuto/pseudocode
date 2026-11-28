/*
 * XREFs of ?GetRuntimeClassName@?$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18005F680
 * Callers:
 *     ?GetRuntimeClassName@?$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18005F6B0 (-GetRuntimeClassName@-$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@Sy_ea_18005F6B0.c)
 *     ?GetRuntimeClassName@?$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18005F6D0 (-GetRuntimeClassName@-$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@Sy_ea_18005F6D0.c)
 *     ?GetRuntimeClassName@?$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18005F6F0 (-GetRuntimeClassName@-$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@Sy_ea_18005F6F0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CDisplayStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CDisplayStringSetting", 0x2Eu, a2);
}
