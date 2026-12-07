/*
 * XREFs of _FormatThreadProc
 * Callers:
 *     <none>
 * Callees:
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z
 *     __security_check_cookie
 *     ILCreateFromPathEx
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SHFormatDrive
 */

__int64 __fastcall FormatThreadProc(HWND *lpThreadParameter, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  ITEMIDLIST *v5; // rdi
  HWND v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  HWND hwnd; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+40h] [rbp-28h] BYREF
  WCHAR pszRoot; // [rsp+50h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_PropSheet_FormatThread_Start,
      a3,
      1u,
      &v12);
  }
  PathBuildRootW(&pszRoot, *((_DWORD *)lpThreadParameter + 2));
  pv = 0LL;
  ILCreateFromPathEx(&pszRoot, v4, 2, (LPITEMIDLIST *)&pv, 0LL);
  v5 = (ITEMIDLIST *)pv;
  if ( pv )
  {
    Stub_GetPosition(0LL, *lpThreadParameter, (struct tagPOINT *)&v12);
    if ( (unsigned int)Stub_EnsureUniqueStubWithParent(v6, v5, 2, (struct tagPOINT)v12.Ptr, &hwnd) )
    {
      SHFormatDrive(
        hwnd,
        *((_DWORD *)lpThreadParameter + 2),
        *((_DWORD *)lpThreadParameter + 3),
        *((_DWORD *)lpThreadParameter + 4));
      DestroyWindow(hwnd);
    }
    CoTaskMemFree(v5);
  }
  LocalFree(lpThreadParameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v7, &ShellTask_PropSheet_FormatThread_Stop, v8, 1u, &v12);
  }
  return 0LL;
}
