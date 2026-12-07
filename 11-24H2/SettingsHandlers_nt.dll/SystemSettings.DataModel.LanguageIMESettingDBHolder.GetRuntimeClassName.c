/*
 * XREFs of ?GetRuntimeClassName@LanguageIMESettingDBHolder@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::LanguageIMESettingDBHolder::GetRuntimeClassName(
        SystemSettings::DataModel::LanguageIMESettingDBHolder *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"SystemSettings.DataModel.LanguageIMESettingDBHolder", 0x33u, a2);
}
