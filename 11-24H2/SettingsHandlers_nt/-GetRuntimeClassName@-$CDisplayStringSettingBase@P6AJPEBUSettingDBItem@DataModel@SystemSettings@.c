/*
 * XREFs of ?GetRuntimeClassName@?$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A7630
 * Callers:
 *     ?GetRuntimeClassName@?$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A7660 (-GetRuntimeClassName@-$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@Sy_ea_1800A7660.c)
 *     ?GetRuntimeClassName@?$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A7670 (-GetRuntimeClassName@-$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@Sy_ea_1800A7670.c)
 *     ?GetRuntimeClassName@?$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A7680 (-GetRuntimeClassName@-$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@Sy_ea_1800A7680.c)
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
