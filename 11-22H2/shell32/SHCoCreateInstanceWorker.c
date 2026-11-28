/*
 * XREFs of SHCoCreateInstanceWorker @ 0x1803487B0
 * Callers:
 *     <none>
 * Callees:
 *     SHCLSIDFromString @ 0x180055840 (SHCLSIDFromString.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800A02C4 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

HRESULT __fastcall SHCoCreateInstanceWorker(const WCHAR *a1, struct _GUID *p_pclsid, IUnknown *a3, IID *a4, LPVOID *a5)
{
  HRESULT result; // eax
  CLSID pclsid; // [rsp+40h] [rbp-38h] BYREF

  *a5 = 0LL;
  if ( !a1 )
    return _SHCoCreateInstance(p_pclsid, a3, 1u, 0, 2u, a4, a5);
  result = SHCLSIDFromString(a1, &pclsid);
  p_pclsid = &pclsid;
  if ( result >= 0 )
    return _SHCoCreateInstance(p_pclsid, a3, 1u, 0, 2u, a4, a5);
  return result;
}
