/*
 * XREFs of ??$parse_string@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800D062C
 * Callers:
 *     ?parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z @ 0x1800DE8EC (-parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WideCharToMultiByte @ 0x18003A7E0 (WideCharToMultiByte.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800680D8 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x18006CB98 (--$make_unique_ansistring_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXP.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??$consume@E@read_buffer@fc_tson@@QEAA_NAEAE@Z @ 0x1800D021C (--$consume@E@read_buffer@fc_tson@@QEAA_NAEAE@Z.c)
 *     ?String@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NPEBDI_N@Z @ 0x1800DB5E0 (-String@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 *     ?write_name@json_writer@details@tson@@QEAAXXZ @ 0x1800DFE4C (-write_name@json_writer@details@tson@@QEAAXXZ.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x1800DFF54 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 */

__int64 __fastcall tson::details::parse_string<unsigned short>(tson::details::json_writer *a1, __int64 a2)
{
  void *v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int16 v8; // r9
  char v9; // r9
  unsigned __int16 v10; // r9
  const WCHAR *v11; // rdi
  const WCHAR *v12; // rcx
  int v13; // r13d
  int v14; // eax
  const char *v15; // r9
  int cbMultiByte; // r15d
  CHAR *lpMultiByteStr; // r14
  void *v18; // rbx
  _QWORD *v19; // rax
  void *v20; // rdx
  int v21; // eax
  void *v22; // rdx
  void *v23; // rdx
  unsigned __int8 v24[8]; // [rsp+40h] [rbp-C0h] BYREF
  void *v25; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P[2]; // [rsp+50h] [rbp-B0h] BYREF
  CHAR MultiByteStr; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  tson::details::json_writer::write_name(a1);
  v4 = 0LL;
  v24[0] = 0;
  if ( !fc_tson::read_buffer::consume<unsigned char>(a2, v24) )
  {
    v6 = 216LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\tip\\tson_to_json.h",
      (const char *)0x8000000BLL);
    return 2147483659LL;
  }
  if ( !v24[0] )
    goto LABEL_27;
  v8 = v24[0];
  if ( (v24[0] & 0x80u) != 0 )
  {
    v24[0] = 0;
    if ( !fc_tson::read_buffer::consume<unsigned char>(v5, v24) )
    {
      v6 = 223LL;
      goto LABEL_3;
    }
    v8 = v24[0] | ((v9 & 0x7F) << 8);
  }
  v10 = v8 - 1;
  if ( !v10 )
  {
LABEL_27:
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::String(
      a1,
      byte_180293D62,
      0LL);
    return 0LL;
  }
  v11 = *(const WCHAR **)(a2 + 8);
  v12 = &v11[v10];
  if ( (unsigned __int64)v12 > *(_QWORD *)(a2 + 16) )
  {
    *(_BYTE *)(a2 + 24) = 1;
    goto LABEL_26;
  }
  *(_QWORD *)(a2 + 8) = v12;
  if ( !v11 )
  {
LABEL_26:
    v6 = 229LL;
    goto LABEL_3;
  }
  v13 = v10;
  v14 = WideCharToMultiByte(0xFDE9u, 0, v11, v10, 0LL, 0, 0LL, 0LL);
  cbMultiByte = v14;
  if ( v14 <= 0 )
  {
    v6 = 239LL;
    goto LABEL_3;
  }
  lpMultiByteStr = &MultiByteStr;
  v18 = 0LL;
  v25 = 0LL;
  if ( (unsigned __int64)v14 > 0x200 )
  {
    v19 = wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
            P,
            0LL,
            v14 + 1,
            v15);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
      &v25,
      v19);
    if ( P[0] )
      tip2::details_abi::RtlFreeFastFailOnErr(P[0], v20);
    v18 = v25;
    lpMultiByteStr = (CHAR *)v25;
    v4 = v25;
    if ( !v25 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF7,
        (int)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\tip\\tson_to_json.h",
        (const char *)0x8007000ELL);
      return 2147942414LL;
    }
  }
  v21 = WideCharToMultiByte(0xFDE9u, 0, v11, v13, lpMultiByteStr, cbMultiByte, 0LL, 0LL);
  if ( v21 <= 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFA,
      (int)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\tip\\tson_to_json.h",
      (const char *)0x8000000BLL);
    if ( v4 )
      tip2::details_abi::RtlFreeFastFailOnErr(v18, v22);
    return 2147483659LL;
  }
  rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::String(
    a1,
    lpMultiByteStr,
    (unsigned int)v21);
  if ( v4 )
    tip2::details_abi::RtlFreeFastFailOnErr(v18, v23);
  return 0LL;
}
