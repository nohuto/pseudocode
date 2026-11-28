/*
 * XREFs of SHExtCoCreateInstanceString @ 0x18034817C
 * Callers:
 *     CreateCopyHooks @ 0x1802C1CF4 (CreateCopyHooks.c)
 *     ?InitPropSheetExt@@YAHPEAPEAUIShellPropSheetExt@@PEBGW4EXTCOCREATEFLAGS@@PEAUHKEY__@@PEAUIDataObject@@@Z @ 0x180335E84 (-InitPropSheetExt@@YAHPEAPEAUIShellPropSheetExt@@PEBGW4EXTCOCREATEFLAGS@@PEAUHKEY__@@PEAUIDataOb.c)
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1805E8C88 (-_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180055870 (SHCLSIDFromString.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800991A4 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

HRESULT __fastcall SHExtCoCreateInstanceString(const WCHAR *a1, __int64 a2, __int64 a3, IID *a4, LPVOID *a5)
{
  HRESULT result; // eax
  CLSID pclsid; // [rsp+40h] [rbp-28h] BYREF

  *a5 = 0LL;
  result = SHCLSIDFromString(a1, &pclsid);
  if ( result >= 0 )
    return _SHCoCreateInstance(&pclsid, 0LL, 0x401u, 1, 2u, a4, a5);
  return result;
}
