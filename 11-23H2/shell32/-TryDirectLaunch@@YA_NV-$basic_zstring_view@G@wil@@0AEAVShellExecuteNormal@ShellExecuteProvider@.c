/*
 * XREFs of ?TryDirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@0AEAVShellExecuteNormal@ShellExecuteProvider@@@Z @ 0x1800FF724
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z @ 0x1800FFE44 (-_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$DirectLaunchAttempted@PEAGAEA_N@ShellExecuteNormal@ShellExecuteProvider@@QEAAX$$QEAPEAGAEA_N@Z @ 0x1800FD5A0 (--$DirectLaunchAttempted@PEAGAEA_N@ShellExecuteNormal@ShellExecuteProvider@@QEAAX$$QEAPEAGAEA_N@.c)
 *     ??$find@PEBV?$basic_zstring_view@G@wil@@PEAG@std@@YAPEBV?$basic_zstring_view@G@wil@@PEBV12@QEBV12@AEBQEAG@Z @ 0x1800FD860 (--$find@PEBV-$basic_zstring_view@G@wil@@PEAG@std@@YAPEBV-$basic_zstring_view@G@wil@@PEBV12@QEBV1.c)
 *     ?TryDirectLaunchUri@DirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@0V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@Z @ 0x1800FF884 (-TryDirectLaunchUri@DirectLaunch@@YA_NV-$basic_zstring_view@G@wil@@0V-$duration@_JU-$ratio@$00$0.c)
 *     ?TryParseUriScheme@DirectLaunch@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_zstring_view@G@3@@Z @ 0x1800FFBCC (-TryParseUriScheme@DirectLaunch@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall TryDirectLaunch(__int128 *a1, __int64 a2, __int64 a3)
{
  _WORD *v6; // rbx
  __int64 v7; // rax
  char v8; // di
  char v9[16]; // [rsp+20h] [rbp-29h] BYREF
  __int128 v10; // [rsp+30h] [rbp-19h] BYREF
  __int128 v11; // [rsp+40h] [rbp-9h] BYREF
  _WORD *v12; // [rsp+50h] [rbp+7h] BYREF
  __int128 v13; // [rsp+58h] [rbp+Fh] BYREF
  const wchar_t *v14; // [rsp+68h] [rbp+1Fh]
  __int64 v15; // [rsp+70h] [rbp+27h]
  const wchar_t *v16; // [rsp+78h] [rbp+2Fh]
  __int64 v17; // [rsp+80h] [rbp+37h]
  __int128 v18; // [rsp+88h] [rbp+3Fh] BYREF

  if ( *(_QWORD *)(a2 + 8) )
    return 0;
  v10 = *a1;
  DirectLaunch::TryParseUriScheme(&v12, &v10);
  v6 = v12;
  if ( !v12
    || (*(_QWORD *)&v13 = L"ms-controlcenter",
        *((_QWORD *)&v13 + 1) = 16LL,
        v14 = L"ms-personacard",
        v15 = 14LL,
        v16 = L"ms-shellhost",
        v17 = 12LL,
        *(_QWORD *)&v10 = v12,
        std::find<wil::basic_zstring_view<unsigned short> const *,unsigned short *>(&v13, &v18, (__int64 *)&v10) == &v18) )
  {
    v8 = 0;
  }
  else
  {
    *(_QWORD *)&v10 = v6;
    v7 = -1LL;
    do
      ++v7;
    while ( v6[v7] );
    *((_QWORD *)&v10 + 1) = v7;
    v11 = *a1;
    v8 = DirectLaunch::TryDirectLaunchUri(&v10, &v11, 5000LL);
    v9[0] = v8;
    if ( **(_DWORD **)(a3 + 48) == 1 )
    {
      *(_QWORD *)&v10 = v6;
      ShellExecuteProvider::ShellExecuteNormal::DirectLaunchAttempted<unsigned short *,bool &>(a3, (__int64 *)&v10, v9);
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v12);
  return v8;
}
