/*
 * XREFs of ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ
 * Callers:
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z
 * Callees:
 *     ?_PathToAppPathKeyBase@CAppPathReader@@AEAAJPEBGPEAGK@Z
 *     __security_check_cookie
 *     SHIsCurrentAppElevated
 */

int __fastcall CAppPathReader::_EnsureHKCUPathKey(CAppPathReader *this)
{
  const unsigned __int16 *v2; // rdx
  int result; // eax
  _DWORD v4[4]; // [rsp+30h] [rbp-2A8h] BYREF
  WCHAR SubKey[320]; // [rsp+40h] [rbp-298h] BYREF

  if ( (int)SHIsCurrentAppElevated(v4) < 0 || v4[0] )
  {
    *((_DWORD *)this + 2) = -2147024894;
    return -2147024894;
  }
  else
  {
    result = *((_DWORD *)this + 2);
    if ( result == -1 )
    {
      result = CAppPathReader::_PathToAppPathKeyBase((LPCWSTR *)this, v2, SubKey);
      if ( result >= 0 )
      {
        result = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, (PHKEY)this);
        if ( result > 0 )
        {
          result = (unsigned __int16)result | 0x80070000;
        }
      }
      *((_DWORD *)this + 2) = result;
    }
  }
  return result;
}
