/*
 * XREFs of ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z @ 0x180130B18
 * Callers:
 *     ??$str_concat_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAG$$BY0BH@G@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@AEBQEAGAEAY0BH@$$CBG@Z @ 0x180130C54 (--$str_concat_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-L.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800108B4 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z @ 0x180012F28 (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-Lo.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18006A670 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall wil::details::str_build_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        void **a1,
        STRSAFE_PCNZWCH *a2,
        void *a3)
{
  STRSAFE_PCNZWCH *v3; // r14
  __int64 v4; // rbp
  STRSAFE_PCNZWCH *v5; // rsi
  __int64 v7; // rax
  int v8; // eax
  HLOCAL v9; // rbx
  unsigned int v10; // edi
  __int64 v11; // rdx
  wchar_t *v12; // rcx
  char *v13; // rbp
  void *v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HLOCAL hMem; // [rsp+70h] [rbp+18h] BYREF

  hMem = a3;
  v3 = a2 + 3;
  v4 = 0LL;
  v5 = a2;
  while ( a2 != v3 )
  {
    if ( *a2 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( (*a2)[v7] );
    }
    else
    {
      v7 = 0LL;
    }
    v4 += v7;
    ++a2;
  }
  hMem = 0LL;
  v8 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
         &hMem,
         0LL,
         v4);
  v9 = hMem;
  v10 = v8;
  if ( v8 >= 0 )
  {
    v12 = (wchar_t *)hMem;
    v13 = (char *)hMem + 2 * v4 + 2;
    while ( v5 != v3 )
    {
      if ( *v5 )
      {
        v8 = StringCchCopyExW(v12, (v13 - (char *)v12) >> 1, *v5, (unsigned __int16 **)&hMem, 0LL, 0x100u);
        v10 = v8;
        if ( v8 < 0 )
        {
          v11 = 1719LL;
          goto LABEL_20;
        }
        v12 = (wchar_t *)hMem;
      }
      ++v5;
    }
    v14 = v9;
    v9 = 0LL;
    if ( a1 == &hMem )
    {
      if ( v14 )
        LocalFree(v14);
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        a1,
        v14);
    }
    v10 = 0;
  }
  else
  {
    v11 = 1711LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (const char *)(unsigned int)v8);
  }
  if ( v9 )
    LocalFree(v9);
  return v10;
}
