/*
 * XREFs of ?_GetEjectSetting@CCDBurn@@AEAAJPEAH@Z @ 0x180205C9C
 * Callers:
 *     ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z @ 0x180208820 (-_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x180209200 (-_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

int __fastcall CCDBurn::_GetEjectSetting(CCDBurn *this, int *a2)
{
  int result; // eax
  bool v4; // sf
  DWORD v5; // [rsp+30h] [rbp-18h] BYREF
  int v6; // [rsp+34h] [rbp-14h] BYREF

  *a2 = 1;
  v5 = 4;
  result = SHGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
             L"Auto Eject",
             0LL,
             &v6,
             &v5);
  v4 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v4 = result < 0;
  }
  if ( !v4 )
    *a2 = v6;
  return result;
}
