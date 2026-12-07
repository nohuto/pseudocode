/*
 * XREFs of ?GetRuntimeClassName@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"SystemSettings.DataModel.CLanguageIMESettingsJapaneseDB", 0x37u, a2);
}
