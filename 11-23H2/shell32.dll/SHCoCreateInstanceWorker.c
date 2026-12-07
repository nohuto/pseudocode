/*
 * XREFs of SHCoCreateInstanceWorker
 * Callers:
 *     <none>
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z
 *     __security_check_cookie
 *     SHCLSIDFromString
 */

HRESULT __fastcall SHCoCreateInstanceWorker(const WCHAR *a1, struct _GUID *p_pclsid, IUnknown *a3, IID *a4, LPVOID *a5)
{
  HRESULT result; // eax
  CLSID pclsid; // [rsp+40h] [rbp-38h] BYREF

  *a5 = 0LL;
  if ( !a1 )
  {
    return _SHCoCreateInstance(p_pclsid, a3, 1u, 0, 2u, a4, a5);
  }
  result = SHCLSIDFromString(a1, &pclsid);
  p_pclsid = &pclsid;
  if ( result >= 0 )
  {
    return _SHCoCreateInstance(p_pclsid, a3, 1u, 0, 2u, a4, a5);
  }
  return result;
}
