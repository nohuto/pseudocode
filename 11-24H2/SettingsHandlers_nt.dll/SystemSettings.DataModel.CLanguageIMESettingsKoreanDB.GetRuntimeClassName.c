/*
 * XREFs of ?GetRuntimeClassName@CLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageIMESettingsKoreanDB::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageIMESettingsKoreanDB *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"SystemSettings.DataModel.CLanguageIMESettingsKoreanDB", 0x35u, a2);
}
