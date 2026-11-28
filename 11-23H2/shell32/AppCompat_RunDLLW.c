/*
 * XREFs of AppCompat_RunDLLW @ 0x1802AD780
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     SHFusionDialogBoxParam @ 0x18068C210 (SHFusionDialogBoxParam.c)
 */

int __fastcall AppCompat_RunDLLW(__int64 a1, __int64 a2, char *a3)
{
  int result; // eax
  LPWSTR ArgsW; // rbx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  result = StringCchCopyW((char *)pszPath, 260LL, a3);
  if ( result >= 0 )
  {
    ArgsW = PathGetArgsW(pszPath);
    PathRemoveArgsW(pszPath);
    result = StrCmpICW(pszPath, L"SCANDSKW");
    if ( !result )
      return SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x380B, 0LL, (DLGPROC)ScanDskW_DlgProc, (LPARAM)ArgsW);
  }
  return result;
}
