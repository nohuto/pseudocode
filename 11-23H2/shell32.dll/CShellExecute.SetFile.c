/*
 * XREFs of ?SetFile@CShellExecute@@AEAAJPEBGH@Z
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z
 * Callees:
 *     ??$ExpandEnvironmentStringsW@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@@Z
 *     ?_PathClean@@YAXPEAG_K@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z
 *     memcpy_s
 */

__int64 __fastcall CShellExecute::SetFile(CShellExecute *this, const unsigned __int16 *a2, __int64 a3, const char *a4)
{
  int v4; // r13d
  __int64 v7; // rdi
  LPVOID *v8; // r14
  __int64 v9; // rcx
  const unsigned __int16 *v10; // rax
  rsize_t v11; // rsi
  char *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  char *v15; // r15
  signed int v16; // esi
  _WORD *v17; // rax
  WCHAR *v18; // rbx
  __int64 v19; // rdi
  __int64 v21; // rax
  __int64 v22; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = a3;
  v7 = -1LL;
  if ( !a2 || !*a2 )
  {
    if ( !*((_QWORD *)this + 9) )
    {
      v16 = wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
              (void **)this + 70,
              *((char **)this + 69),
              a3,
              a4);
      if ( v16 < 0 )
      {
        v22 = 776LL;
        goto LABEL_24;
      }
    }
    goto LABEL_16;
  }
  v8 = (LPVOID *)((char *)this + 560);
  if ( (*((_DWORD *)this + 44) & 0x200) != 0 )
  {
    v16 = wil::ExpandEnvironmentStringsW<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>,256>(
            (__int64)a2,
            (LPVOID *)this + 70);
    if ( v16 >= 0 )
    {
      goto LABEL_12;
    }
    v22 = 749LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      (const char *)(unsigned int)v16);
    return (unsigned int)v16;
  }
  v9 = 0x7FFFFFFFLL;
  v10 = a2;
  do
  {
    if ( !*v10 )
    {
      break;
    }
    ++v10;
    --v9;
  }
  while ( v9 );
  v11 = 2 * (v10 - a2);
  v12 = (char *)CoTaskMemAlloc(v11 + 2);
  v15 = v12;
  if ( v12 )
  {
    memcpy_s(v12, v11 + 2, a2, v11);
    *(_WORD *)&v15[v11] = 0;
  }
  if ( *v8 )
  {
    wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v8);
  }
  *v8 = v15;
  v16 = v15 == 0LL ? 0x8007000E : 0;
  if ( !v15 )
  {
    v22 = 753LL;
    goto LABEL_24;
  }
LABEL_12:
  if ( !*((_DWORD *)this + 45) )
  {
    if ( UrlIsW((PCWSTR)*v8, URLIS_URL) || (v17 = *v8, *(_WORD *)*v8 == 58) && v17[1] == 58 && v17[2] == 123 )
    {
      *((_DWORD *)this + 47) = 1;
      *((_DWORD *)this + 46) = 1;
    }
  }
  if ( v4 )
  {
    v21 = -1LL;
    do
    {
      ++v21;
    }
    while ( a2[v21] );
    v16 = wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
            (void **)this + 71,
            (char *)&a2[v21 + 1],
            v13,
            v14);
    if ( v16 < 0 )
    {
      v22 = 770LL;
      goto LABEL_24;
    }
  }
LABEL_16:
  v18 = (WCHAR *)*((_QWORD *)this + 70);
  if ( v18 )
  {
    do
    {
      ++v7;
    }
    while ( v18[v7] );
    v19 = v7 + 1;
    if ( v19 )
    {
      PathUnquoteSpacesW(v18);
      _PathClean(v18, v19);
    }
  }
  return 0LL;
}
