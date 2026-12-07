/*
 * XREFs of ??$str_vprintf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBGAEAPEAD@Z
 * Callers:
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ
 * Callees:
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     StringVPrintfWorkerW_0
 */

__int64 __fastcall wil::details::str_vprintf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        void **a1,
        const wchar_t *a2,
        va_list *a3)
{
  unsigned __int64 v6; // r14
  const char *v7; // r9
  int v8; // eax
  STRSAFE_LPWSTR v9; // rbx
  HRESULT v10; // edi
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  wchar_t *v13; // rcx
  STRSAFE_LPWSTR v14; // rcx
  va_list argList; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  STRSAFE_LPWSTR pszDest; // [rsp+78h] [rbp+20h] BYREF

  v6 = _vscwprintf(a2, *a3);
  pszDest = 0LL;
  v8 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
         (void **)&pszDest,
         0LL,
         v6,
         v7);
  v9 = pszDest;
  v10 = v8;
  if ( v8 < 0 )
  {
    v11 = (unsigned int)v8;
    v12 = 1789LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
      (const char *)v11);
    goto LABEL_17;
  }
  if ( v6 > 0x7FFFFFFE )
  {
    v10 = -2147024809;
    if ( v6 != -1LL )
    {
      *pszDest = 0;
    }
LABEL_10:
    v11 = (unsigned int)v10;
    v12 = 1792LL;
    goto LABEL_11;
  }
  argList = *a3;
  v13 = pszDest;
  pszDest = 0LL;
  v10 = StringVPrintfWorkerW_0(v13, v6 + 1, (size_t *)&pszDest, a2, argList);
  if ( v10 < 0 && ((v6 + 1) & 0x7FFFFFFFFFFFFFFFLL) != 0 )
  {
    *v9 = 0;
  }
  if ( v10 < 0 )
  {
    goto LABEL_10;
  }
  v14 = v9;
  v9 = 0LL;
  if ( a1 == (void **)&pszDest )
  {
    if ( v14 )
    {
      CoTaskMemFree(v14);
    }
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      a1,
      v14);
  }
  v10 = 0;
LABEL_17:
  if ( v9 )
  {
    CoTaskMemFree(v9);
  }
  return (unsigned int)v10;
}
