/*
 * XREFs of ?Is106Keyboard@DataModel@SystemSettings@@YA_NXZ
 * Callers:
 *     ?GetPossibleValues@CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetPossibleValues@MagnifierModifierKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     __security_check_cookie
 */

char __fastcall SystemSettings::DataModel::Is106Keyboard(SystemSettings::DataModel *this)
{
  char v1; // bl
  UINT *v2; // rsi
  HKL KeyboardLayout; // rbp
  unsigned int v4; // edi
  _DWORD v6[4]; // [rsp+20h] [rbp-28h] BYREF

  v1 = 1;
  v6[0] = 240;
  v2 = v6;
  KeyboardLayout = GetKeyboardLayout(0);
  v6[1] = 242;
  v6[2] = 29;
  v4 = 0;
  v6[3] = 28;
  while ( v4 < 4 )
  {
    if ( !MapVirtualKeyExW(*v2, 0, KeyboardLayout) )
    {
      return 0;
    }
    ++v4;
    ++v2;
  }
  return v1;
}
