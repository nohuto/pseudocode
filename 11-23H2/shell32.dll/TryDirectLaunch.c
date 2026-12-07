/*
 * XREFs of ?TryDirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@0AEAVShellExecuteNormal@ShellExecuteProvider@@@Z
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z
 * Callees:
 *     ??$DirectLaunchAttempted@PEAGAEA_N@ShellExecuteNormal@ShellExecuteProvider@@QEAAX$$QEAPEAGAEA_N@Z
 *     ??$find@PEBV?$basic_zstring_view@G@wil@@PEAG@std@@YAPEBV?$basic_zstring_view@G@wil@@PEBV12@QEBV12@AEBQEAG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?TryDirectLaunchUri@DirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@0V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@Z
 *     ?TryParseUriScheme@DirectLaunch@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_zstring_view@G@3@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
char __fastcall TryDirectLaunch(__m128i *a1, __int64 a2, __int64 a3, const char *a4)
{
  _WORD *v7; // rbx
  __int64 v8; // rax
  char v9; // di
  char v10[16]; // [rsp+20h] [rbp-29h] BYREF
  __m128i v11; // [rsp+30h] [rbp-19h] BYREF
  __m128i v12; // [rsp+40h] [rbp-9h] BYREF
  __int64 v13; // [rsp+50h] [rbp+7h] BYREF
  __int128 v14; // [rsp+58h] [rbp+Fh] BYREF
  const wchar_t *v15; // [rsp+68h] [rbp+1Fh]
  __int64 v16; // [rsp+70h] [rbp+27h]
  const wchar_t *v17; // [rsp+78h] [rbp+2Fh]
  __int64 v18; // [rsp+80h] [rbp+37h]
  __int128 v19; // [rsp+88h] [rbp+3Fh] BYREF

  if ( *(_QWORD *)(a2 + 8) )
  {
    return 0;
  }
  v11 = *a1;
  DirectLaunch::TryParseUriScheme((PWSTR *)&v13, (PCWSTR *)&v11, a3, a4);
  v7 = (_WORD *)v13;
  if ( !v13
    || (*(_QWORD *)&v14 = L"ms-controlcenter",
        *((_QWORD *)&v14 + 1) = 16LL,
        v15 = L"ms-personacard",
        v16 = 14LL,
        v17 = L"ms-shellhost",
        v18 = 12LL,
        v11.m128i_i64[0] = v13,
        std::find<wil::basic_zstring_view<unsigned short> const *,unsigned short *>(&v14, &v19, (char **)&v11) == &v19) )
  {
    v9 = 0;
  }
  else
  {
    v11.m128i_i64[0] = (__int64)v7;
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( v7[v8] );
    v11.m128i_i64[1] = v8;
    v12 = *a1;
    v9 = DirectLaunch::TryDirectLaunchUri(&v11, &v12, 0x1388u);
    v10[0] = v9;
    if ( **(_DWORD **)(a3 + 48) == 1 )
    {
      v11.m128i_i64[0] = (__int64)v7;
      ShellExecuteProvider::ShellExecuteNormal::DirectLaunchAttempted<unsigned short *,bool &>(a3, v11.m128i_i64, v10);
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v13);
  return v9;
}
