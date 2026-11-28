/*
 * XREFs of ?GetRuntimeClassName@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800ECD80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageIMESettingsCHTBopomofoDB::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageIMESettingsCHTBopomofoDB *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLanguageIMESettingsCHTBopomofoDB", 0x3Au, a2);
}
