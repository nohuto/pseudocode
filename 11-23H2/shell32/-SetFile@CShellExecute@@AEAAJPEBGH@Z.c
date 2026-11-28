/*
 * XREFs of ?SetFile@CShellExecute@@AEAAJPEBGH@Z @ 0x18007E0AC
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18007E520 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     memcpy_s @ 0x18007EE58 (memcpy_s.c)
 *     ?_PathClean@@YAXPEAG_K@Z @ 0x18007F36C (-_PathClean@@YAXPEAG_K@Z.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x18008BA70 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800DADCC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     ??$ExpandEnvironmentStringsW@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@@Z @ 0x180270314 (--$ExpandEnvironmentStringsW@V-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resourc.c)
 */

__int64 __fastcall CShellExecute::SetFile(CShellExecute *this, const unsigned __int16 *a2, int a3)
{
  __int64 v6; // rdi
  LPVOID *v7; // r14
  __int64 v8; // rcx
  const unsigned __int16 *v9; // rax
  rsize_t v10; // rsi
  char *v11; // rax
  char *v12; // r15
  signed int v13; // esi
  _WORD *v14; // rax
  WCHAR *v15; // rbx
  unsigned __int64 v16; // rdi
  __int64 v18; // rax
  __int64 v19; // rdx
  int v20; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = -1LL;
  if ( !a2 || !*a2 )
  {
    if ( !*((_QWORD *)this + 9) )
    {
      v13 = wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
              (char *)this + 560,
              *((_QWORD *)this + 69));
      if ( v13 < 0 )
      {
        v19 = 776LL;
        goto LABEL_24;
      }
    }
    goto LABEL_16;
  }
  v7 = (LPVOID *)((char *)this + 560);
  if ( (*((_DWORD *)this + 44) & 0x200) != 0 )
  {
    v13 = wil::ExpandEnvironmentStringsW<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>,256>(
            a2,
            (char *)this + 560);
    if ( v13 >= 0 )
      goto LABEL_12;
    v19 = 749LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      (const char *)(unsigned int)v13,
      v20);
    return (unsigned int)v13;
  }
  v8 = 0x7FFFFFFFLL;
  v9 = a2;
  do
  {
    if ( !*v9 )
      break;
    ++v9;
    --v8;
  }
  while ( v8 );
  v10 = 2 * (v9 - a2);
  v11 = (char *)CoTaskMemAlloc(v10 + 2);
  v12 = v11;
  if ( v11 )
  {
    memcpy_s(v11, v10 + 2, a2, v10);
    *(_WORD *)&v12[v10] = 0;
  }
  if ( *v7 )
    wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v7);
  *v7 = v12;
  v13 = v12 == 0LL ? 0x8007000E : 0;
  if ( !v12 )
  {
    v19 = 753LL;
    goto LABEL_24;
  }
LABEL_12:
  if ( !*((_DWORD *)this + 45) )
  {
    if ( UrlIsW((PCWSTR)*v7, URLIS_URL) || (v14 = *v7, *(_WORD *)*v7 == 58) && v14[1] == 58 && v14[2] == 123 )
    {
      *((_DWORD *)this + 47) = 1;
      *((_DWORD *)this + 46) = 1;
    }
  }
  if ( a3 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( a2[v18] );
    v13 = wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
            (char *)this + 568,
            &a2[v18 + 1]);
    if ( v13 < 0 )
    {
      v19 = 770LL;
      goto LABEL_24;
    }
  }
LABEL_16:
  v15 = (WCHAR *)*((_QWORD *)this + 70);
  if ( v15 )
  {
    do
      ++v6;
    while ( v15[v6] );
    v16 = v6 + 1;
    if ( v16 )
    {
      PathUnquoteSpacesW(v15);
      _PathClean(v15, v16);
    }
  }
  return 0LL;
}
