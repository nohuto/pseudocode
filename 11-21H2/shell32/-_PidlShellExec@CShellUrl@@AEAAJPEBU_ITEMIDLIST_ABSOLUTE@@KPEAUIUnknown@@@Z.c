/*
 * XREFs of ?_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z @ 0x1803ADCF8
 * Callers:
 *     ?Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z @ 0x1803AABF0 (-Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ShellExecuteExW @ 0x1800ABA10 (ShellExecuteExW.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800D8864 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     GetUrlSchemeW @ 0x1800EC6A0 (GetUrlSchemeW.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CShellUrl::_PidlShellExec(
        CShellUrl *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        struct IUnknown *a4)
{
  unsigned int v8; // ebx
  const struct _ITEMIDLIST_RELATIVE *v9; // rdx
  unsigned __int16 *v10; // rax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-59h] BYREF
  unsigned __int16 *v13; // [rsp+90h] [rbp+17h] BYREF

  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  v8 = 0;
  v13 = 0LL;
  v9 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 9);
  if ( v9 )
  {
    v13 = 0LL;
    if ( (int)DisplayNameOfAsString(0LL, v9, 0x8000u, &v13) >= 0 )
    {
      v10 = v13;
      if ( *v13 != 92 && (!*v13 || v13[1] != 58) )
      {
        if ( (unsigned int)GetUrlSchemeW(v13) != 9 )
          goto LABEL_9;
        v10 = v13;
      }
      pExecInfo.lpDirectory = v10;
    }
  }
LABEL_9:
  pExecInfo.cbSize = 112;
  pExecInfo.hwnd = (HWND)*((_QWORD *)this + 11);
  pExecInfo.lpIDList = a2;
  pExecInfo.lpParameters = (LPCWSTR)*((_QWORD *)this + 4);
  pExecInfo.nShow = 1;
  pExecInfo.fMask = a3 | (a4 != 0LL ? 0x8000000 : 0) | (a2 != 0LL ? 1036 : 1024);
  pExecInfo.hInstApp = (HINSTANCE)a4;
  if ( !ShellExecuteExW(&pExecInfo) )
    v8 = GetLastError() != 1223 ? 0x80004005 : 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v13);
  return v8;
}
