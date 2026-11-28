/*
 * XREFs of SHObjectProperties @ 0x180291E20
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x18007DB80 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ILCreateFromPathEx @ 0x1801AB218 (ILCreateFromPathEx.c)
 *     ?_ShowMountedVolumeProperties@@YAHPEBGPEAUHWND__@@@Z @ 0x180291C6C (-_ShowMountedVolumeProperties@@YAHPEBGPEAUHWND__@@@Z.c)
 *     _ParsePrinterName @ 0x1802A039C (_ParsePrinterName.c)
 */

BOOL __stdcall SHObjectProperties(HWND hwnd, DWORD shopObjectType, PCWSTR pszObjectName, PCWSTR pszPropertyPage)
{
  DWORD v6; // edx
  __int64 v7; // rdx
  BOOL v9; // ebx
  LPVOID pv[2]; // [rsp+30h] [rbp-49h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-39h] BYREF

  pv[0] = 0LL;
  v6 = (shopObjectType & 7) - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( (_DWORD)v7 )
    {
      if ( (_DWORD)v7 == 2 )
        return _ShowMountedVolumeProperties((unsigned __int16 *)pszObjectName, hwnd);
      return 0;
    }
    ILCreateFromPathEx(pszObjectName, v7, 2u, (LPITEMIDLIST *)pv, 0LL);
  }
  else
  {
    ParsePrinterName(pszObjectName, pv, 0LL);
  }
  if ( pv[0] )
  {
    pExecInfo.lpFile = 0LL;
    pExecInfo.lpDirectory = 0LL;
    pExecInfo.hInstApp = 0LL;
    memset(&pExecInfo.lpClass, 0, 20);
    pExecInfo.lpVerb = L"properties";
    pExecInfo.cbSize = 112;
    pExecInfo.fMask = 12;
    pExecInfo.hwnd = hwnd;
    pExecInfo.lpParameters = pszPropertyPage;
    pExecInfo.nShow = 1;
    pExecInfo.lpIDList = pv[0];
    *(_OWORD *)&pExecInfo.hIcon = 0LL;
    v9 = ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(pv[0]);
    return v9;
  }
  return 0;
}
