/*
 * XREFs of ?_UpdateSettings@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@IEAAXXZ @ 0x1800BCCCC
 * Callers:
 *     ?HandleNotification@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAAXW4KeyboardSpecificOptionsNotification@@@Z @ 0x1800BB840 (-HandleNotification@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAAXW4Keyboar.c)
 *     ?_InitializeValue@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@IEAAXXZ @ 0x1800BCA2C (-_InitializeValue@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@IEAAXXZ.c)
 * Callees:
 *     SystemSettings::DataModel::__GetValue @ 0x1800BCD60 (SystemSettings--DataModel--__GetValue.c)
 */

void __fastcall SystemSettings::DataModel::CHardwareKeyboardTextPredictionType::_UpdateSettings(
        SystemSettings::DataModel::CHardwareKeyboardTextPredictionType *this)
{
  int v2; // [rsp+40h] [rbp+8h] BYREF
  DWORD v3; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v3 = 4;
  SHGetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Input\\Settings",
    (LPCWSTR)L"EnableHwkbTextPrediction",
    0LL,
    &v2,
    &v3);
  *((_DWORD *)this + 63) = (unsigned __int8)SystemSettings::DataModel::__GetValue(
                                              L"HwkbTextPredictionType",
                                              L"Software\\Microsoft\\Input\\Settings");
}
