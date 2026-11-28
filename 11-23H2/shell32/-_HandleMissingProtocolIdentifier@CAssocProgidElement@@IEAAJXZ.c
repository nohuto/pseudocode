/*
 * XREFs of ?_HandleMissingProtocolIdentifier@CAssocProgidElement@@IEAAJXZ @ 0x1802B4040
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800474E4 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     CreatePerUserProtocolIdentifier @ 0x1806590AC (CreatePerUserProtocolIdentifier.c)
 */

int __fastcall CAssocProgidElement::_HandleMissingProtocolIdentifier(CAssocProgidElement *this)
{
  int result; // eax
  bool v3; // sf
  HKEY hKey; // [rsp+30h] [rbp-238h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-228h] BYREF

  result = StringCchPrintfW(
             SubKey,
             260LL,
             L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s",
             *((_QWORD *)this + 6));
  if ( result >= 0 )
  {
    result = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, &hKey);
    v3 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v3 = result < 0;
    }
    if ( !v3 )
    {
      RegCloseKey(hKey);
      return CreatePerUserProtocolIdentifier(*((unsigned __int16 **)this + 6));
    }
  }
  return result;
}
