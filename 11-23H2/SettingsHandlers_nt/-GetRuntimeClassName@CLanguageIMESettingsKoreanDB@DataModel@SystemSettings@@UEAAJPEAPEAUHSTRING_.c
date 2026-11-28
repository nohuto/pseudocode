/*
 * XREFs of ?GetRuntimeClassName@CLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800ED7D0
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
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLanguageIMESettingsKoreanDB", 0x35u, a2);
}
