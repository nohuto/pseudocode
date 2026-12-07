/*
 * XREFs of ?GetDisplayString@CInputMethod@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetPossibleValues@?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z
 *     ?SetValue@?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 */

HRESULT __fastcall SystemSettings::DataModel::CInputMethod::GetDisplayString(
        SystemSettings::DataModel::CInputMethod *this,
        HSTRING *a2,
        HSTRING *a3)
{
  __int64 v4; // rdx

  if ( !*(_WORD *)this )
  {
    return SystemSettings::DataModel::GetResourceStringById(
             (SystemSettings::DataModel *)L"SystemSettings_Keyboard_DefaultInputMethodNoOverride",
             a2,
             a3);
  }
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( *((_WORD *)this + v4) );
  return WindowsCreateString((PCNZWCH)this, v4, a2);
}
