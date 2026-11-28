/*
 * XREFs of ??$parse_string@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x180080C24
 * Callers:
 *     ?parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z @ 0x180082DD0 (-parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z.c)
 * Callees:
 *     WideCharToMultiByte @ 0x180041390 (WideCharToMultiByte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?String@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NPEBDI_N@Z @ 0x180081264 (-String@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 *     ?write_name@json_writer@details@tson@@QEAAXXZ @ 0x180081430 (-write_name@json_writer@details@tson@@QEAAXXZ.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180082560 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x1800837C0 (--$make_unique_ansistring_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXP.c)
 *     CoTaskMemFree @ 0x180107390 (CoTaskMemFree.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18011E678 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall tson::details::parse_string<unsigned short>(tson::details::json_writer *a1, __int64 a2)
{
  unsigned __int8 *v4; // rdi
  __int16 v5; // ax
  const WCHAR *v6; // rdi
  __int16 v7; // cx
  unsigned __int16 v8; // cx
  const WCHAR *v9; // rdx
  int v10; // r12d
  int v11; // eax
  int cbMultiByte; // esi
  void *v13; // rbx
  CHAR *lpMultiByteStr; // rbp
  void *v15; // r15
  int v16; // eax
  __int64 v18; // rdx
  unsigned int v19; // ebx
  __int16 v20; // ax
  __int64 v21; // rax
  __int64 v22; // rdx
  void *v23; // [rsp+40h] [rbp-248h] BYREF
  char v24[8]; // [rsp+48h] [rbp-240h] BYREF
  CHAR MultiByteStr; // [rsp+50h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  tson::details::json_writer::write_name(a1);
  v4 = *(unsigned __int8 **)(a2 + 8);
  if ( (unsigned __int64)v4 >= *(_QWORD *)(a2 + 16) )
  {
    v18 = 216LL;
    goto LABEL_18;
  }
  v5 = *v4;
  v6 = (const WCHAR *)(v4 + 1);
  *(_QWORD *)(a2 + 8) = v6;
  if ( !(_BYTE)v5 )
  {
LABEL_20:
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::String(
      a1,
      pszBase,
      0LL);
    return 0LL;
  }
  v7 = v5;
  if ( (v5 & 0x80u) != 0 )
  {
    if ( (unsigned __int64)v6 < *(_QWORD *)(a2 + 16) )
    {
      v20 = *(unsigned __int8 *)v6;
      v6 = (const WCHAR *)((char *)v6 + 1);
      v7 = v20 | ((v7 & 0x7F) << 8);
      *(_QWORD *)(a2 + 8) = v6;
      goto LABEL_4;
    }
    v18 = 223LL;
LABEL_18:
    *(_BYTE *)(a2 + 24) = 1;
    goto LABEL_14;
  }
LABEL_4:
  v8 = v7 - 1;
  if ( !v8 )
    goto LABEL_20;
  v9 = &v6[v8];
  if ( (unsigned __int64)v9 > *(_QWORD *)(a2 + 16) )
  {
    *(_BYTE *)(a2 + 24) = 1;
    goto LABEL_25;
  }
  *(_QWORD *)(a2 + 8) = v9;
  if ( !v6 )
  {
LABEL_25:
    v18 = 229LL;
    goto LABEL_14;
  }
  v10 = v8;
  v11 = WideCharToMultiByte(0xFDE9u, 0, v6, v8, 0LL, 0, 0LL, 0LL);
  cbMultiByte = v11;
  if ( v11 > 0 )
  {
    v13 = 0LL;
    lpMultiByteStr = &MultiByteStr;
    v15 = 0LL;
    v23 = 0LL;
    if ( (unsigned int)v11 > 0x200 )
    {
      v21 = wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
              v24,
              0LL,
              v11 + 1);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
        &v23,
        v21);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v24);
      v13 = v23;
      lpMultiByteStr = (CHAR *)v23;
      v15 = v23;
      if ( !v23 )
      {
        v19 = -2147024882;
        v22 = 247LL;
LABEL_27:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (int)"mincore\\published\\inc\\tip\\tson_to_json.h",
          (const char *)v19);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v23);
        return v19;
      }
    }
    v16 = WideCharToMultiByte(0xFDE9u, 0, v6, v10, lpMultiByteStr, cbMultiByte, 0LL, 0LL);
    if ( v16 <= 0 )
    {
      v19 = -2147483637;
      v22 = 250LL;
      goto LABEL_27;
    }
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::String(
      a1,
      lpMultiByteStr,
      (unsigned int)v16);
    if ( v15 )
      CoTaskMemFree(v13);
    return 0LL;
  }
  v18 = 239LL;
LABEL_14:
  v19 = -2147483637;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (int)"mincore\\published\\inc\\tip\\tson_to_json.h",
    (const char *)0x8000000BLL);
  return v19;
}
