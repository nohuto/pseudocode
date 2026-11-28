/*
 * XREFs of ?GetRuntimeClassName@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18003E330
 * Callers:
 *     ?GetRuntimeClassName@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E360 (-GetRuntimeClassName@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSet_ea_18003E360.c)
 *     ?GetRuntimeClassName@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E380 (-GetRuntimeClassName@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSet_ea_18003E380.c)
 *     ?GetRuntimeClassName@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E3A0 (-GetRuntimeClassName@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSet_ea_18003E3A0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CActionSetting", 0x27u, a2);
}
