/*
 * XREFs of SHPinDllOfCLSIDStr @ 0x180348304
 * Callers:
 *     CreateCopyHooks @ 0x1802C1CF4 (CreateCopyHooks.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180055870 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall SHPinDllOfCLSIDStr(const WCHAR *a1)
{
  CLSID pclsid; // [rsp+20h] [rbp-28h] BYREF

  if ( SHCLSIDFromString(a1, &pclsid) < 0 )
    return 0LL;
  else
    return SHPinDllOfCLSID(&pclsid);
}
