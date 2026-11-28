/*
 * XREFs of ?get_Id@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800EA550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageAddInputMethodSetting::get_Id(
        SystemSettings::DataModel::CLanguageAddInputMethodSetting *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)L"SystemSettings_Language_AddInputMethod", 0x26u, a2);
}
