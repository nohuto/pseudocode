/*
 * XREFs of ?GetIcon@CShellDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x18031F050
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHGetFileInfoW @ 0x180077BFC (SHGetFileInfoW.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellDriveProps::GetIcon(IUnknown **this, HICON *a2)
{
  HRESULT v3; // ebx
  WCHAR *v4; // rcx
  UINT v5; // r9d
  WCHAR *v6; // rcx
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  char v9; // [rsp+40h] [rbp-C0h]
  SHFILEINFOW psfi; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR pszPath; // [rsp+310h] [rbp+210h]
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+228h]

  *a2 = 0LL;
  pszPath = 0LL;
  ppidl = 0LL;
  v9 = 1;
  v3 = SHGetIDListFromObject(this[3], &ppidl);
  if ( v9 )
  {
    v4 = (WCHAR *)pszPath;
    pszPath = &ppidl->mkid.cb;
    if ( v4 )
      CoTaskMemFree(v4);
  }
  if ( v3 >= 0 )
  {
    memset_0(&psfi, 0, sizeof(psfi));
    if ( SHGetFileInfoW(pszPath, 0, &psfi, v5, 0x128u) )
    {
      *a2 = psfi.hIcon;
      v3 = 0;
    }
    else
    {
      v3 = -2147467259;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x175,
      (int)"shell\\shell32\\drvx.cpp",
      (const char *)(unsigned int)v3);
  }
  v6 = (WCHAR *)pszPath;
  pszPath = 0LL;
  if ( v6 )
    CoTaskMemFree(v6);
  return (unsigned int)v3;
}
