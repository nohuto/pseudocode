/*
 * XREFs of ?DoDDE_ViewFolder@@YAHPEAUHWND__@@PEBGPEBIHKPEAUHMONITOR__@@@Z @ 0x18053E17C
 * Callers:
 *     ?DDE_ExploreFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18053D980 (-DDE_ExploreFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_ViewFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18053E100 (-DDE_ViewFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800ABA10 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z @ 0x18053F36C (-GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall DoDDE_ViewFolder(HWND a1, const unsigned __int16 *a2, const unsigned int *a3, int a4)
{
  int v8; // eax
  int v9; // r14d
  struct _ITEMIDLIST_ABSOLUTE *PIDLFromDDEArgs; // rdi
  const WCHAR *v11; // rcx
  unsigned int v12; // ebx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v16[524]; // [rsp+B4h] [rbp-4Ch] BYREF

  memset_0(&v15, 0, 0x20CuLL);
  if ( *a3 != 3 )
    return 0LL;
  v8 = StrToIntW(&a2[a3[3]]);
  pv = 0LL;
  v9 = v8;
  PIDLFromDDEArgs = GetPIDLFromDDEArgs(a2, a3, (struct _SHDDEERR *)&v15, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  if ( PIDLFromDDEArgs )
  {
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.cbSize = 112;
    pExecInfo.nShow = v9;
    v11 = L"explore";
    pExecInfo.fMask = 1048613;
    if ( !a4 )
      v11 = L"open";
    pExecInfo.lpIDList = PIDLFromDDEArgs;
    pExecInfo.dwHotKey = 0;
    pExecInfo.hIcon = 0LL;
    pExecInfo.lpVerb = v11;
    pExecInfo.lpClass = L"folder";
    v12 = ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(PIDLFromDDEArgs);
    if ( v12 )
      CoTaskMemFree(pv);
  }
  else
  {
    if ( v15 )
      ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)(unsigned __int16)v15, (LPCWSTR)0x7665, 0x10010u, v16);
    return 0;
  }
  return v12;
}
