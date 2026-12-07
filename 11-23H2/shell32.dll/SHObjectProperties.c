/*
 * XREFs of SHObjectProperties
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShowMountedVolumeProperties@@YAHPEBGPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _ParsePrinterName
 *     ILCreateFromPathEx
 *     ShellExecuteExW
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
      {
        return _ShowMountedVolumeProperties((char *)pszObjectName, hwnd);
      }
      return 0;
    }
    ILCreateFromPathEx(pszObjectName, v7, 2, (LPITEMIDLIST *)pv, 0LL);
  }
  else
  {
    ParsePrinterName((__int64)pszObjectName, (struct _ITEMIDLIST_ABSOLUTE **)pv, 0LL);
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
