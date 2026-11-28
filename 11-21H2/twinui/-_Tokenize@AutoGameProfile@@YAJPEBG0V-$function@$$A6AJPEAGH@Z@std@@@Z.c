/*
 * XREFs of ?_Tokenize@AutoGameProfile@@YAJPEBG0V?$function@$$A6AJPEAGH@Z@std@@@Z @ 0x18018476C
 * Callers:
 *     ?GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x1801840C0 (-GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180061794 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800619B4 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x1800A9C00 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x180183AD0 (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AutoGameProfile::_Tokenize(char *a1, const wchar_t *a2, __int64 a3, const char *a4)
{
  int v6; // ebx
  __int64 v7; // rdx
  wchar_t *v8; // rcx
  int i; // esi
  __int64 v11; // rcx
  wchar_t *v12; // rax
  __int64 v13; // rdx
  wchar_t *String; // [rsp+20h] [rbp-20h] BYREF
  wchar_t *Context; // [rsp+28h] [rbp-18h] BYREF
  wchar_t *v16; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v18; // [rsp+78h] [rbp+38h] BYREF

  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &String,
    a1,
    0xFFFFFFFFFFFFFFFFuLL,
    a4);
  if ( !String )
  {
    v6 = -2147024882;
    v7 = 287LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_6;
  }
  Context = 0LL;
  v8 = wcstok_s(String, a2, &Context);
  if ( !v8 )
  {
    v6 = -2147024809;
    v7 = 291LL;
    goto LABEL_5;
  }
  for ( i = 0; ; ++i )
  {
    v18 = i;
    v16 = v8;
    v11 = *(_QWORD *)(a3 + 24);
    if ( !v11 )
      std::_Xbad_function_call();
    v6 = (*(__int64 (__fastcall **)(__int64, wchar_t **, int *))(*(_QWORD *)v11 + 16LL))(v11, &v16, &v18);
    if ( v6 < 0 )
      break;
    v12 = wcstok_s(0LL, a2, &Context);
    v8 = v12;
    if ( v12 )
    {
      if ( *v12 > 0x20u )
        continue;
      v13 = 0x100002600LL;
      if ( !_bittest64(&v13, *v12) )
        continue;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&String);
    std::function<void (void)>::~function<void (void)>(a3);
    return 0LL;
  }
LABEL_6:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&String);
  std::function<void (void)>::~function<void (void)>(a3);
  return (unsigned int)v6;
}
