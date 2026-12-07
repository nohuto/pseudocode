/*
 * XREFs of ?_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

void __fastcall CProperTreeHost::_RefreshCompColorSetting(CProperTreeHost *this)
{
  int v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
    L"ShowEncryptCompressedColor",
    0,
    &v2);
  *((_BYTE *)this + 425) = v2 != 0;
}
