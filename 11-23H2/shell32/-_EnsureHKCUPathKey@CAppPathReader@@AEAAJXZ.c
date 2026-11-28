/*
 * XREFs of ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x18000D788
 * Callers:
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x18000D70C (-GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x1802B5B20 (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x1802B610C (-GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z.c)
 * Callees:
 *     SHIsCurrentAppElevated @ 0x18000D838 (SHIsCurrentAppElevated.c)
 *     ?_PathToAppPathKeyBase@CAppPathReader@@AEAAJPEBGPEAGK@Z @ 0x18000DA88 (-_PathToAppPathKeyBase@CAppPathReader@@AEAAJPEBGPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

int __fastcall CAppPathReader::_EnsureHKCUPathKey(CAppPathReader *this)
{
  const unsigned __int16 *v2; // rdx
  unsigned int v3; // r9d
  int result; // eax
  _DWORD v5[4]; // [rsp+30h] [rbp-2A8h] BYREF
  WCHAR SubKey[320]; // [rsp+40h] [rbp-298h] BYREF

  if ( (int)SHIsCurrentAppElevated(v5) < 0 || v5[0] )
  {
    *((_DWORD *)this + 2) = -2147024894;
    return -2147024894;
  }
  else
  {
    result = *((_DWORD *)this + 2);
    if ( result == -1 )
    {
      result = CAppPathReader::_PathToAppPathKeyBase(this, v2, SubKey, v3);
      if ( result >= 0 )
      {
        result = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, (PHKEY)this);
        if ( result > 0 )
          result = (unsigned __int16)result | 0x80070000;
      }
      *((_DWORD *)this + 2) = result;
    }
  }
  return result;
}
