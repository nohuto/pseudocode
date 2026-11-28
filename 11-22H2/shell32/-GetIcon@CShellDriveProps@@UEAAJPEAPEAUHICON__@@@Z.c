/*
 * XREFs of ?GetIcon@CShellDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x180395F20
 * Callers:
 *     <none>
 * Callees:
 *     SHGetFileInfoW @ 0x18000CE6C (SHGetFileInfoW.c)
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801A0090 (--1-$unique_ptr@GU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellDriveProps::GetIcon(IUnknown **this, HICON *a2)
{
  HRESULT v3; // ebx
  WCHAR *v4; // rcx
  UINT v6; // r9d
  WCHAR *v7; // rcx
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  char v9; // [rsp+40h] [rbp-C0h]
  SHFILEINFOW psfi; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR pszPath; // [rsp+310h] [rbp+210h] BYREF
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
    if ( SHGetFileInfoW(pszPath, 0, &psfi, v6, 0x128u) )
    {
      *a2 = psfi.hIcon;
      v7 = (WCHAR *)pszPath;
      pszPath = 0LL;
      if ( v7 )
        CoTaskMemFree(v7);
      return 0LL;
    }
    else
    {
      wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&pszPath);
      return 2147500037LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17C,
      (int)"shell\\shell32\\drvx.cpp",
      (const char *)(unsigned int)v3);
    wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&pszPath);
    return (unsigned int)v3;
  }
}
