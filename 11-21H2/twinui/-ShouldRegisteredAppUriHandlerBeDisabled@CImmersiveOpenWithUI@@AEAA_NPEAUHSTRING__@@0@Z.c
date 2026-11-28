/*
 * XREFs of ?ShouldRegisteredAppUriHandlerBeDisabled@CImmersiveOpenWithUI@@AEAA_NPEAUHSTRING__@@0@Z @ 0x1802691C8
 * Callers:
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18026D70C (-_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180061794 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800619B4 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 */

char __fastcall CImmersiveOpenWithUI::ShouldRegisteredAppUriHandlerBeDisabled(
        CImmersiveOpenWithUI *this,
        HSTRING a2,
        HSTRING a3)
{
  bool v5; // si
  const WCHAR *StringRawBuffer; // rbx
  const WCHAR *v7; // rax
  char *v8; // rax
  const char *v9; // r9
  char *v10; // rax
  const char *v11; // r9
  wchar_t *v12; // rdi
  wchar_t *v13; // rbx
  int v14; // r14d
  int v15; // edi
  wchar_t *v17; // [rsp+30h] [rbp-10h] BYREF
  wchar_t *String; // [rsp+38h] [rbp-8h] BYREF
  CImmersiveOpenWithUI *Delimiter; // [rsp+70h] [rbp+30h] BYREF
  wchar_t *Context; // [rsp+88h] [rbp+48h] BYREF

  Delimiter = this;
  v5 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
  v7 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v7, -1, StringRawBuffer, -1, 1) == 2 )
    return 1;
  v8 = (char *)WindowsGetStringRawBuffer(a2, 0LL);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &String,
    v8,
    0xFFFFFFFFFFFFFFFFuLL,
    v9);
  v10 = (char *)WindowsGetStringRawBuffer(a3, 0LL);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v17,
    v10,
    0xFFFFFFFFFFFFFFFFuLL,
    v11);
  v12 = String;
  if ( *String == 42 )
  {
    v13 = v17;
    if ( *v17 == 42 )
    {
      v14 = 0;
      wcscpy((wchar_t *)&Delimiter, L".");
      Context = 0LL;
      while ( wcstok_s(v12, (const wchar_t *)&Delimiter, &Context) )
        ++v14;
      v15 = 0;
      Context = 0LL;
      while ( wcstok_s(v13, (const wchar_t *)&Delimiter, &Context) )
        ++v15;
      v5 = v15 >= v14;
    }
    else
    {
      v5 = 1;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v17);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&String);
  return v5;
}
