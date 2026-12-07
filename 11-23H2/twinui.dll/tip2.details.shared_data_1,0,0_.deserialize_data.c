/*
 * XREFs of ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z
 * Callers:
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z
 * Callees:
 *     ??$?RV?$nvp@AEAUansistring_skip_tag@tson@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAUansistring_skip_tag@tson@@@1@@Z
 *     ??$?RV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@1@@Z
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@2@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 *     ??0input_archive@tson@@QEAA@AEAVread_buffer@1@E@Z
 *     ??0read_buffer@tson@@QEAA@PEBD@Z
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?deserialize@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEAVinput_archive@tson@@@Z
 *     __security_check_cookie
 */

unsigned __int64 __fastcall tip2::details::shared_data<1,0,0>::deserialize_data(__int64 a1, __int64 a2)
{
  bool v4; // zf
  __int64 v5; // rdx
  _BYTE *v6; // rcx
  unsigned __int64 result; // rax
  char v8; // [rsp+20h] [rbp-E0h] BYREF
  const char *v9; // [rsp+28h] [rbp-D8h] BYREF
  char v10; // [rsp+30h] [rbp-D0h]
  char *v11; // [rsp+38h] [rbp-C8h]
  const char *v12; // [rsp+40h] [rbp-C0h] BYREF
  char v13; // [rsp+48h] [rbp-B8h]
  __int64 v14; // [rsp+50h] [rbp-B0h]
  const char *v15; // [rsp+58h] [rbp-A8h] BYREF
  char v16; // [rsp+60h] [rbp-A0h]
  __int64 v17; // [rsp+68h] [rbp-98h]
  _BYTE v18[32]; // [rsp+70h] [rbp-90h] BYREF
  tson::read_buffer *v19; // [rsp+90h] [rbp-70h] BYREF
  int v20; // [rsp+98h] [rbp-68h]
  char v21; // [rsp+B0h] [rbp-50h]

  if ( (*(_DWORD *)(a2 + 20) & 0x1000) == 0 )
  {
    goto LABEL_15;
  }
  tson::read_buffer::read_buffer((tson::read_buffer *)v18, *(const char **)(a2 + 24));
  tson::input_archive::input_archive((tson::input_archive *)&v19, (struct tson::read_buffer *)v18, *(_BYTE *)(a1 + 33));
  if ( (*(_DWORD *)(a1 + 20) & 0x40000) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 24) == 0LL;
    v9 = "name";
    v10 = 4;
    if ( v4 )
    {
      v11 = (char *)(a1 + 8);
      tson::input_archive::operator()<tson::nvp<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>> &>>(
        (__int64)&v19,
        (__int64)&v9);
      if ( *(_QWORD *)(a1 + 8) )
      {
        *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 8);
      }
    }
    else
    {
      v11 = &v8;
      tson::input_archive::operator()<tson::nvp<tson::ansistring_skip_tag &>>((tson::input_archive *)&v19, (__int64)&v9);
    }
  }
  v10 = 5;
  v9 = "flags";
  v13 = 6;
  v11 = (char *)(a1 + 120);
  v16 = 3;
  v12 = "errors";
  v14 = a1 + 72;
  v15 = "log";
  v17 = a1 + 96;
  tson::input_archive::process<tson::nvp<tip2::vector_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>> &>,tson::nvp<tip2::vector_nothrow<wil::StoredFailureInfo> &>,tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(
    (tson *)&v19,
    (__int64)&v15,
    (__int64 *)&v12,
    (__int64 *)&v9);
  v6 = (_BYTE *)*((_QWORD *)v19 + 1);
  if ( (unsigned __int64)v6 >= *((_QWORD *)v19 + 2) )
  {
    goto LABEL_10;
  }
  LOBYTE(v5) = 8;
  if ( *v6 == 8 )
  {
    tson::input_archive::consume_expected_marker(&v19, v5, 2147944029LL);
  }
  else
  {
LABEL_10:
    tip2::details::shared_data<1,0,0>::deserialize((__int64 *)a1, (__int64)&v19);
  }
  result = (unsigned int)v20;
  if ( v20 < 0 || (result = (unsigned __int64)v19, *((_BYTE *)v19 + 24)) || v21 )
  {
LABEL_15:
    *(_DWORD *)(a1 + 64) |= 0x80000u;
  }
  else
  {
    result = *(unsigned int *)(a2 + 16);
    *(_DWORD *)(a1 + 184) = result;
  }
  return result;
}
