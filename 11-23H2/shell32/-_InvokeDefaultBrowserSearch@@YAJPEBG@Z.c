/*
 * XREFs of ?_InvokeDefaultBrowserSearch@@YAJPEBG@Z @ 0x18064E1CC
 * Callers:
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x18064E0A8 (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x18007DB80 (ShellExecuteExW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 */

__int64 __fastcall _InvokeDefaultBrowserSearch(const unsigned __int16 *a1)
{
  HRESULT StringW; // ebx
  DWORD pcchOut[4]; // [rsp+30h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszOut[264]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v7[264]; // [rsp+2C0h] [rbp+1C0h] BYREF

  pcchOut[0] = 260;
  StringW = AssocQueryStringW(0, ASSOCSTR_EXECUTABLE, L"http", L"open", pszOut, pcchOut);
  if ( StringW >= 0 )
  {
    StringCchPrintfW(v7, 260LL, L"\"? %s\"", a1);
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.cbSize = 112;
    pExecInfo.lpFile = pszOut;
    pExecInfo.nShow = 1;
    pExecInfo.lpParameters = v7;
    if ( !ShellExecuteExW(&pExecInfo) )
      return (unsigned int)-2147467259;
  }
  return (unsigned int)StringW;
}
