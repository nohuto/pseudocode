/*
 * XREFs of ?ModifyUnpackagedNonMsiApp@@YAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N11@Z
 * Callers:
 *     ?ModifyUnpackagedApp@@YAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N1@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Launch@@YAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG1_N2@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall ModifyUnpackagedNonMsiApp(const WCHAR *pszCmdTemplate, char a2, char a3, char a4)
{
  void **v8; // rdi
  void **v9; // rax
  HRESULT v10; // eax
  __int64 v11; // r8
  __int64 v12; // r8
  const WCHAR *v13; // rdi
  const WCHAR *v14; // rbx
  WCHAR *v15; // rax
  int v16; // [rsp+20h] [rbp-59h]
  LPVOID pv; // [rsp+30h] [rbp-49h] BYREF
  LPVOID v18; // [rsp+38h] [rbp-41h] BYREF
  _QWORD v19[4]; // [rsp+48h] [rbp-31h] BYREF
  _QWORD v20[4]; // [rsp+68h] [rbp-11h] BYREF
  _QWORD v21[4]; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v18 = 0LL;
  pv = 0LL;
  v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pv);
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v18);
  if ( *((_QWORD *)pszCmdTemplate + 3) >= 8uLL )
  {
    pszCmdTemplate = *(const WCHAR **)pszCmdTemplate;
  }
  v10 = SHEvaluateSystemCommandTemplate(pszCmdTemplate, (PWSTR *)v9, 0LL, (PWSTR *)v8);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      126LL,
      (__int64)"pcshell\\twinui\\vailactivation\\lib\\modifyhelper.cpp",
      (const char *)(unsigned int)v10,
      v16);
  }
  std::wstring::wstring(v21, v18, v11);
  std::wstring::wstring(v20, pv, v12);
  v13 = &Buffer;
  if ( !a3 )
  {
    v13 = L"runas";
  }
  v14 = (const WCHAR *)v20;
  if ( v20[3] >= 8uLL )
  {
    v14 = (const WCHAR *)v20[0];
  }
  v15 = (WCHAR *)std::wstring::wstring(v19, (__int64)v21);
  Launch(v15, v14, v13, a2, a4);
  std::wstring::_Tidy_deallocate((__int64)v20);
  std::wstring::_Tidy_deallocate((__int64)v21);
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  if ( v18 )
  {
    CoTaskMemFree(v18);
  }
}
