/*
 * XREFs of ??$tson_to_json@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@fc_tson@@YAJPEBDAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@W4callback_options@0@@Z @ 0x18017AA54
 * Callers:
 *     ?TsonToJson@details@fc@@YAXPEBDW4__FC_Report_Kind@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18017CB9C (-TsonToJson@details@fc@@YAXPEBDW4__FC_Report_Kind@@AEAV-$unique_any_t@V-$unique_storage@U-$resou.c)
 * Callees:
 *     AppContainerFreeMemory @ 0x180083770 (AppContainerFreeMemory.c)
 *     ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z @ 0x180085C44 (-is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z.c)
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x1801790F4 (--$make_unique_ansistring_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_pol_ea_1801790F4.c)
 *     ??0json_writer@details@fc_tson@@QEAA@AEAVjson_write_buffer@2@W4callback_options@2@@Z @ 0x18017ADF0 (--0json_writer@details@fc_tson@@QEAA@AEAVjson_write_buffer@2@W4callback_options@2@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18017AFB4 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18017B1B8 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-FreeProcessHeap@details@.c)
 *     ?parse@callback_parser@fc_tson@@AEAAJXZ @ 0x18017EC58 (-parse@callback_parser@fc_tson@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall fc_tson::tson_to_json<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
        fc_tson *this,
        __int64 a2,
        int a3)
{
  unsigned __int64 *v6; // r8
  int v7; // ebx
  const char *v8; // r9
  _QWORD *v9; // rax
  char v11[16]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v12[3]; // [rsp+38h] [rbp-D0h] BYREF
  fc_tson *v13; // [rsp+50h] [rbp-B8h]
  fc_tson *v14; // [rsp+58h] [rbp-B0h]
  int v15; // [rsp+60h] [rbp-A8h]
  int v16; // [rsp+68h] [rbp-A0h]
  int v17; // [rsp+6Ch] [rbp-9Ch]
  int v18; // [rsp+70h] [rbp-98h]
  char v19; // [rsp+74h] [rbp-94h]
  _BYTE v20[24]; // [rsp+78h] [rbp-90h] BYREF
  void *v21; // [rsp+90h] [rbp-78h]
  PVOID P; // [rsp+98h] [rbp-70h]
  __int64 v23; // [rsp+158h] [rbp+50h] BYREF
  char v24; // [rsp+160h] [rbp+58h]
  int v25; // [rsp+161h] [rbp+59h] BYREF
  char v26; // [rsp+165h] [rbp+5Dh]
  char v27; // [rsp+166h] [rbp+5Eh] BYREF
  char v28; // [rsp+961h] [rbp+859h] BYREF
  int *v29; // [rsp+968h] [rbp+860h]
  char *v30; // [rsp+970h] [rbp+868h]
  char *v31; // [rsp+978h] [rbp+870h]

  v23 = 0LL;
  v29 = &v25;
  v24 = 0;
  v31 = &v28;
  v25 = -2143256512;
  v30 = &v27;
  v26 = 0;
  fc_tson::details::json_writer::json_writer(v20, &v23);
  LODWORD(v12[0]) = 0;
  *(_QWORD *)v11 = 0LL;
  v12[1] = v20;
  v12[2] = this;
  v13 = this;
  v14 = this;
  LOBYTE(v15) = 0;
  if ( fc_tson::is_tson_string(this, v11, v6) )
  {
    v13 = (fc_tson *)((char *)this + 5);
    v14 = (fc_tson *)((char *)this + *(_QWORD *)v11);
  }
  else
  {
    LOBYTE(v15) = 1;
  }
  v17 = 0;
  v18 = 0;
  v16 = a3;
  v19 = 0;
  v7 = fc_tson::callback_parser::parse((fc_tson::callback_parser *)v12);
  if ( v7 >= 0 )
  {
    v9 = wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
           v11,
           (_BYTE *)v29 + 5,
           0xFFFFFFFFFFFFFFFFuLL,
           v8);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
      a2,
      v9);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v11);
    v7 = 0;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  AppContainerFreeMemory(v21);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v23);
  return (unsigned int)v7;
}
