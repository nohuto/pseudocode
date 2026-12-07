/*
 * XREFs of ??$load_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@Z
 * Callers:
 *     ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z
 * Callees:
 *     ??$read_string_two_phase@Uansistring_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@AEAUansistring_tag@1@@Z
 *     ?clear@?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@QEAAXXZ
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z
 *     ?reserve@?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@QEAA_N_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z
 */

void __fastcall tson::load_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
        tson::input_archive *this,
        _QWORD *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rax
  tson::read_buffer *v7; // rcx
  unsigned __int8 v8; // dl
  void *v9; // rax
  unsigned __int8 v10; // dl
  void *v11; // rbx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdx
  LPVOID v14; // [rsp+20h] [rbp-20h] BYREF
  SIZE_T cb; // [rsp+28h] [rbp-18h]
  char v16; // [rsp+30h] [rbp-10h]
  LPVOID pv; // [rsp+60h] [rbp+20h] BYREF

  v4 = 0LL;
  if ( !*((_BYTE *)this + 25) )
  {
    v5 = *((_QWORD *)this + 17);
    if ( v5 )
    {
      v6 = 4 * v5;
    }
    else
    {
      *((_BYTE *)this + 32) = 1;
      v6 = 4LL;
    }
    if ( *(_DWORD *)((char *)this + v6 + 32) != 1 && *((int *)this + 2) >= 0 )
    {
      *((_DWORD *)this + 2) = -2147023267;
    }
    v7 = *(tson::read_buffer **)this;
    LOWORD(pv) = 0;
    tson::read_buffer::consume_n(v7, &pv, 2uLL);
    v4 = (unsigned __int16)pv;
  }
  tip2::vector_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>::clear(a2);
  while ( v4 )
  {
    pv = 0LL;
    v14 = 0LL;
    --v4;
    cb = 0LL;
    v16 = 0;
    tson::input_archive::read_string_two_phase<tson::ansistring_tag>(this, v8, (__int64)&v14);
    if ( !cb )
    {
      goto LABEL_15;
    }
    v9 = CoTaskMemAlloc(cb);
    wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::reset(
      &pv,
      v9);
    v11 = pv;
    if ( !pv )
    {
      if ( *((int *)this + 2) >= 0 )
      {
        *((_DWORD *)this + 2) = -2147024882;
      }
LABEL_15:
      wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      v11 = pv;
      goto LABEL_16;
    }
    v14 = pv;
    tson::input_archive::read_string_two_phase<tson::ansistring_tag>(this, v10, (__int64)&v14);
LABEL_16:
    v12 = a2[1];
    if ( a2[2] < v12 )
    {
      goto LABEL_20;
    }
    v13 = 2 * v12;
    if ( !v12 )
    {
      v13 = 10LL;
    }
    if ( tip2::vector_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>::reserve(
           a2,
           v13) )
    {
LABEL_20:
      *(_QWORD *)(*a2 + 8LL * a2[2]) = v11;
      v11 = 0LL;
      ++a2[2];
    }
    if ( v11 )
    {
      CoTaskMemFree(v11);
    }
  }
}
