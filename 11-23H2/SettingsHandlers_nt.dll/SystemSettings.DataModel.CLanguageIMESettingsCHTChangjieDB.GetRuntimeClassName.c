/*
 * XREFs of ?GetRuntimeClassName@CLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageIMESettingsCHTChangjieDB::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageIMESettingsCHTChangjieDB *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"SystemSettings.DataModel.CLanguageIMESettingsCHTChangjieDB", 0x3Au, a2);
}
