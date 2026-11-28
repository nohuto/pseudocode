/*
 * XREFs of ?GetRuntimeClassName@CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800BAB90
 * Callers:
 *     ?GetRuntimeClassName@CMagnifierMonitorListSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800BABC0 (-GetRuntimeClassName@CMagnifierMonitorListSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CCustomizeCursorSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800BABD0 (-GetRuntimeClassName@CCustomizeCursorSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@.c)
 *     ?GetRuntimeClassName@CMagnifierMonitorListSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800BABE0 (-GetRuntimeClassName@CMagnifierMonitorListSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRI.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CMagnifierMonitorListSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CMagnifierMonitorListSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.ISettingItem", 0x25u, a2);
}
