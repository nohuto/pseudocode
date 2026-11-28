/*
 * XREFs of ?get_Description@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180114C80
 * Callers:
 *     <none>
 * Callees:
 *     ?get_Description@CSettingBase@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18006E040 (-get_Description@CSettingBase@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     wcscmp_0 @ 0x1802AE684 (wcscmp_0.c)
 */

int __fastcall SystemSettings::DataModel::CKeyboardSetting::get_Description(
        SystemSettings::DataModel::CKeyboardSetting *this,
        HSTRING *a2)
{
  int result; // eax
  __int64 v5; // r8
  const char *v6; // r9

  result = wcscmp_0(*(const wchar_t **)(*((_QWORD *)this + 11) + 32LL), L"EnableHwkbTextPrediction");
  if ( result )
    return SystemSettings::DataModel::CSettingBase::get_Description(this, a2, v5, v6);
  *a2 = 0LL;
  return result;
}
