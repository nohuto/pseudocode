/*
 * XREFs of ?ToEncodedString@IconGridItemWorker@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@_K@Z
 * Callers:
 *     ?Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?HashParsingName@DesktopIconLayoutTelemetry@@SAJ_KPEBGW4IconItemFlags@@PEAPEAG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
unsigned __int16 **__fastcall IconGridItemWorker::ToEncodedString(__int64 a1, unsigned __int16 **a2, __int64 a3)
{
  const char *v5; // r9
  __int64 v6; // rbx
  const char *v7; // r9
  int v8; // eax
  int v10; // [rsp+30h] [rbp-40h]
  void *v11; // [rsp+40h] [rbp-30h] BYREF
  char v12; // [rsp+48h] [rbp-28h]
  unsigned __int16 **v13; // [rsp+50h] [rbp-20h]
  void *v14; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v13 = a2;
  v14 = 0LL;
  v11 = 0LL;
  v12 = 1;
  DesktopIconLayoutTelemetry::HashParsingName(a3, *(const WCHAR **)(a1 + 24), *(_DWORD *)(a1 + 32), &v11);
  if ( v12 )
  {
    if ( v14 )
    {
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v14);
    }
    v14 = v11;
  }
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( *((_WORD *)v14 + v6) );
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    (CLSID *)a2,
    0LL,
    v6 + 32,
    v5);
  v10 = 1;
  if ( !*a2 )
  {
    wil::details::in1diag3::_Log_NullAlloc(
      retaddr,
      96LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      v7);
  }
  if ( *a2 )
  {
    v8 = StringCchPrintfW(
           *a2,
           v6 + 32,
           L"(%3.3f,%3.3f) parsingName: %s",
           *(float *)(a1 + 8),
           *(float *)(a1 + 12),
           v14,
           v10);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        101LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
        (const char *)(unsigned int)v8);
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v14);
  return a2;
}
