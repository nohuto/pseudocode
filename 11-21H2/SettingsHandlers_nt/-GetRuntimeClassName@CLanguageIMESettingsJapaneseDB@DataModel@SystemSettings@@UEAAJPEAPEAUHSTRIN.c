/*
 * XREFs of ?GetRuntimeClassName@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800ECE10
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
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLanguageIMESettingsJapaneseDB", 0x37u, a2);
}
