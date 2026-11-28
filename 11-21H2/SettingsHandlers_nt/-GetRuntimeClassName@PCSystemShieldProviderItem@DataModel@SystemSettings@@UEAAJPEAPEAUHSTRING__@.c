/*
 * XREFs of ?GetRuntimeClassName@PCSystemShieldProviderItem@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801A2070
 * Callers:
 *     ?GetRuntimeClassName@PCSystemShieldProviderItem@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801A20A0 (-GetRuntimeClassName@PCSystemShieldProviderItem@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@PCSystemShieldProviderItem@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801A20C0 (-GetRuntimeClassName@PCSystemShieldProviderItem@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@PCSystemShieldProviderItem@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801A20E0 (-GetRuntimeClassName@PCSystemShieldProviderItem@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::PCSystemShieldProviderItem::GetRuntimeClassName(
        SystemSettings::DataModel::PCSystemShieldProviderItem *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.PCSystemShieldProviderItem", 0x33u, a2);
}
