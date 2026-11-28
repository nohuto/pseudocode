/*
 * XREFs of ?_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800BCC7C
 * Callers:
 *     ?SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BC2A0 (-SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800BCAAC (-_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     wcscmp_0 @ 0x1802350C7 (wcscmp_0.c)
 */

char __fastcall SystemSettings::DataModel::CKeyboardSetting::_IsTsf3Setting(
        SystemSettings::DataModel::CKeyboardSetting *this)
{
  const wchar_t *v1; // rdi
  char v2; // bl

  v1 = *(const wchar_t **)(*((_QWORD *)this + 11) + 32LL);
  v2 = 0;
  if ( !wcscmp_0(v1, L"EnableHwkbTextPrediction") || !wcscmp_0(v1, L"EnableHwkbAutocorrection2") )
    return 1;
  return v2;
}
