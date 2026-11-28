/*
 * XREFs of ??$tson_to_json@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@fc_tson@@YAJPEBDAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@W4callback_options@0@@Z @ 0x1800E2BCC
 * Callers:
 *     ?TsonToJson@details@fc@@YAXPEBDW4__FC_Report_Kind@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1800E55DC (-TsonToJson@details@fc@@YAXPEBDW4__FC_Report_Kind@@AEAV-$unique_any_t@V-$unique_storage@U-$resou.c)
 * Callees:
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z @ 0x1800DE824 (-is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z.c)
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x1800E10B8 (--$make_unique_ansistring_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_pol_ea_1800E10B8.c)
 *     ??0json_writer@details@fc_tson@@QEAA@AEAVjson_write_buffer@2@W4callback_options@2@@Z @ 0x1800E3054 (--0json_writer@details@fc_tson@@QEAA@AEAVjson_write_buffer@2@W4callback_options@2@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E34EC (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800E3700 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-FreeProcessHeap@details@.c)
 *     ?parse@callback_parser@fc_tson@@AEAAJXZ @ 0x1800E7AA8 (-parse@callback_parser@fc_tson@@AEAAJXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x18016D350 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall fc_tson::tson_to_json<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
        fc_tson *this,
        __int64 a2,
        int a3)
{
  unsigned __int64 *v6; // r8
  int v7; // edi
  const char *v8; // r9
  PVOID v9; // rbx
  HANDLE v10; // rax
  unsigned __int64 v11; // rdx
  _QWORD *v12; // rax
  PVOID v13; // rbx
  HANDLE ProcessHeap; // rax
  char v16[16]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v17[3]; // [rsp+38h] [rbp-D0h] BYREF
  fc_tson *v18; // [rsp+50h] [rbp-B8h]
  fc_tson *v19; // [rsp+58h] [rbp-B0h]
  int v20; // [rsp+60h] [rbp-A8h]
  int v21; // [rsp+68h] [rbp-A0h]
  int v22; // [rsp+6Ch] [rbp-9Ch]
  int v23; // [rsp+70h] [rbp-98h]
  char v24; // [rsp+74h] [rbp-94h]
  _BYTE v25[24]; // [rsp+78h] [rbp-90h] BYREF
  void *v26; // [rsp+90h] [rbp-78h]
  PVOID P; // [rsp+98h] [rbp-70h]
  __int64 v28; // [rsp+158h] [rbp+50h] BYREF
  char v29; // [rsp+160h] [rbp+58h]
  int v30; // [rsp+161h] [rbp+59h] BYREF
  char v31; // [rsp+165h] [rbp+5Dh]
  char v32; // [rsp+166h] [rbp+5Eh] BYREF
  char v33; // [rsp+961h] [rbp+859h] BYREF
  int *v34; // [rsp+968h] [rbp+860h]
  char *v35; // [rsp+970h] [rbp+868h]
  char *v36; // [rsp+978h] [rbp+870h]

  v28 = 0LL;
  v34 = &v30;
  v29 = 0;
  v36 = &v33;
  v30 = -2143256512;
  v35 = &v32;
  v31 = 0;
  fc_tson::details::json_writer::json_writer(v25, &v28);
  LODWORD(v17[0]) = 0;
  *(_QWORD *)v16 = 0LL;
  v17[1] = v25;
  v17[2] = this;
  v18 = this;
  v19 = this;
  LOBYTE(v20) = 0;
  if ( fc_tson::is_tson_string(this, v16, v6) )
  {
    v18 = (fc_tson *)((char *)this + 5);
    v19 = (fc_tson *)((char *)this + *(_QWORD *)v16);
  }
  else
  {
    LOBYTE(v20) = 1;
  }
  v22 = 0;
  v23 = 0;
  v21 = a3;
  v24 = 0;
  v7 = fc_tson::callback_parser::parse((fc_tson::callback_parser *)v17);
  if ( v7 >= 0 )
  {
    v12 = wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
            v16,
            (_BYTE *)v34 + 5,
            0xFFFFFFFFFFFFFFFFuLL,
            v8);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
      a2,
      v12);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v16);
    v13 = P;
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, v13);
    v7 = 0;
  }
  else
  {
    v9 = P;
    v10 = GetProcessHeap();
    RtlFreeHeap(v10, 0, v9);
  }
  operator delete(v26, v11);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v28);
  return (unsigned int)v7;
}
