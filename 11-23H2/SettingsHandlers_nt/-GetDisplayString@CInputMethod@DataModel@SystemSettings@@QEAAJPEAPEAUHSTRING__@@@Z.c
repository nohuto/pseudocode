/*
 * XREFs of ?GetDisplayString@CInputMethod@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1800BDEBC
 * Callers:
 *     ?GetPossibleValues@?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x1800BDF00 (-GetPossibleValues@-$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@P6AJPEBUSettingDB.c)
 *     ?GetValue@?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x1800BE1E0 (-GetValue@-$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@P.c)
 *     ?SetValue@?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800BE840 (-SetValue@-$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@P.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CInputMethod::GetDisplayString(
        SystemSettings::DataModel::CInputMethod *this,
        HSTRING *a2,
        HSTRING *a3)
{
  __int64 v4; // rdx

  if ( !*(_WORD *)this )
    return SystemSettings::DataModel::GetResourceStringById(
             (const WCHAR *)L"SystemSettings_Keyboard_DefaultInputMethodNoOverride",
             a2,
             a3);
  v4 = -1LL;
  do
    ++v4;
  while ( *((_WORD *)this + v4) );
  return WindowsCreateString((PCNZWCH)this, v4, a2);
}
