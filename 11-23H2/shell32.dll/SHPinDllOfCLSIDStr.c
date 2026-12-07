/*
 * XREFs of SHPinDllOfCLSIDStr
 * Callers:
 *     CreateCopyHooks
 * Callees:
 *     __security_check_cookie
 *     SHCLSIDFromString
 */

__int64 __fastcall SHPinDllOfCLSIDStr(const WCHAR *a1)
{
  CLSID pclsid; // [rsp+20h] [rbp-28h] BYREF

  if ( SHCLSIDFromString(a1, &pclsid) < 0 )
  {
    return 0LL;
  }
  else
  {
    return SHPinDllOfCLSID((__int64)&pclsid);
  }
}
