/*
 * XREFs of ?GetRuntimeClassName@?$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18008B4C0
 * Callers:
 *     ?GetRuntimeClassName@?$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18008B4F0 (-GetRuntimeClassName@-$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@Sy_ea_18008B4F0.c)
 *     ?GetRuntimeClassName@?$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18008B510 (-GetRuntimeClassName@-$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@Sy_ea_18008B510.c)
 *     ?GetRuntimeClassName@?$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18008B530 (-GetRuntimeClassName@-$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@Sy_ea_18008B530.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLabeledStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLabeledStringSetting", 0x2Eu, a2);
}
