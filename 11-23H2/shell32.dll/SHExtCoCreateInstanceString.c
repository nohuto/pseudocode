/*
 * XREFs of SHExtCoCreateInstanceString
 * Callers:
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z
 *     ?InitPropSheetExt@@YAHPEAPEAUIShellPropSheetExt@@PEBGW4EXTCOCREATEFLAGS@@PEAUHKEY__@@PEAUIDataObject@@@Z
 *     CreateCopyHooks
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z
 *     __security_check_cookie
 *     SHCLSIDFromString
 */

HRESULT __fastcall SHExtCoCreateInstanceString(const WCHAR *a1, __int64 a2, __int64 a3, IID *a4, LPVOID *a5)
{
  HRESULT result; // eax
  CLSID pclsid; // [rsp+40h] [rbp-28h] BYREF

  *a5 = 0LL;
  result = SHCLSIDFromString(a1, &pclsid);
  if ( result >= 0 )
  {
    return _SHCoCreateInstance(&pclsid, 0LL, 0x401u, 1, 2u, a4, a5);
  }
  return result;
}
