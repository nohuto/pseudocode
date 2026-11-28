/*
 * XREFs of ?SetSyncRootIdIndexMap@CFolderOptionsPsx@@QEAAXHPEBG@Z @ 0x1805D7430
 * Callers:
 *     ?AddSyncRootsToComboBox@@YAJPEAHPEAUHWND__@@PEAVCFolderOptionsPsx@@W4NavigationTarget@FileExplorer@Shell@Internal@Windows@@@Z @ 0x1805D540C (-AddSyncRootsToComboBox@@YAJPEAHPEAUHWND__@@PEAVCFolderOptionsPsx@@W4NavigationTarget@FileExplor.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1802716D8 (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180276C14 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802A0F5C (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Try_emplace@AEBH$$V@?$map@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@_N@1@AEBH@Z @ 0x1805D4DD8 (--$_Try_emplace@AEBH$$V@-$map@HV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFolderOptionsPsx::SetSyncRootIdIndexMap(CFolderOptionsPsx *this, int a2, const unsigned __int16 *a3)
{
  DWORD v5; // ebx
  const char *v6; // r9
  const char *v7; // r9
  LPWSTR v8; // rbx
  char *v9; // rcx
  unsigned __int64 v10; // r8
  _BYTE v11[16]; // [rsp+20h] [rbp-48h] BYREF
  LPWSTR lpDst; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v13 = a2;
  v5 = ExpandEnvironmentStringsW(a3, 0LL, 0);
  wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &lpDst,
    0LL,
    2LL * v5,
    v6);
  if ( !ExpandEnvironmentStringsW(a3, lpDst, v5) )
    wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x3D, (__int64)"shell\\shell32\\unicpp\\options.h", v7);
  v8 = lpDst;
  v9 = (char *)(*(_QWORD *)std::map<int,std::wstring>::_Try_emplace<int const &,>(
                             (__int64 *)this + 7,
                             (__int64)v11,
                             &v13)
              + 40LL);
  v10 = -1LL;
  do
    ++v10;
  while ( v8[v10] );
  std::wstring::assign(v9, v8, v10);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpDst);
}
