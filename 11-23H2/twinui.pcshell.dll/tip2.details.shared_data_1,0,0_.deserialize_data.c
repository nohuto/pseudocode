/*
 * XREFs of ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z
 * Callers:
 *     ?update_from_test_info@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z
 * Callees:
 *     ??$consume@E@read_buffer@tson@@QEAA_NAEAE@Z
 *     ??$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z
 *     ??$load_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@Z
 *     ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z
 *     ??$read_string_two_phase@Uansistring_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@AEAUansistring_tag@1@@Z
 *     ??0input_archive@tson@@QEAA@AEAVread_buffer@1@E@Z
 *     ??0read_buffer@tson@@QEAA@PEBD@Z
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?deserialize@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEAVinput_archive@tson@@@Z
 *     ?finishNode@input_archive@tson@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 *     ?startNode@input_archive@tson@@QEAAXXZ
 *     ?upgrade_string_size@input_archive@tson@@AEAAGE@Z
 *     __security_check_cookie
 */

void __fastcall tip2::details::shared_data<1,0,0>::deserialize_data(__int64 a1, __int64 a2)
{
  unsigned __int8 v4; // dl
  bool v5; // zf
  __int64 *v6; // rdi
  void *v7; // rax
  unsigned __int8 v8; // dl
  int v9; // eax
  __int64 v10; // rdx
  unsigned __int16 v11; // ax
  unsigned __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  _BYTE *v17; // rcx
  unsigned __int8 v18[8]; // [rsp+20h] [rbp-99h] BYREF
  __int64 v19; // [rsp+28h] [rbp-91h] BYREF
  SIZE_T cb; // [rsp+30h] [rbp-89h]
  char v21; // [rsp+38h] [rbp-81h]
  _BYTE v22[32]; // [rsp+40h] [rbp-79h] BYREF
  tson::read_buffer *v23; // [rsp+60h] [rbp-59h] BYREF
  int v24; // [rsp+68h] [rbp-51h]
  const char *v25; // [rsp+70h] [rbp-49h]
  char v26; // [rsp+78h] [rbp-41h]
  char v27; // [rsp+80h] [rbp-39h]

  if ( (*(_DWORD *)(a2 + 20) & 0x1000) == 0 )
  {
    goto LABEL_26;
  }
  tson::read_buffer::read_buffer((tson::read_buffer *)v22, *(const char **)(a2 + 24));
  tson::input_archive::input_archive((tson::input_archive *)&v23, (struct tson::read_buffer *)v22, *(_BYTE *)(a1 + 33));
  if ( (*(_DWORD *)(a1 + 20) & 0x40000) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 24) == 0LL;
    v25 = "name";
    v26 = 4;
    if ( v5 )
    {
      v19 = 0LL;
      cb = 0LL;
      v6 = (__int64 *)(a1 + 8);
      v21 = 0;
      tson::input_archive::read_string_two_phase<tson::ansistring_tag>((tson::input_archive *)&v23, v4, (__int64)&v19);
      if ( cb )
      {
        v7 = CoTaskMemAlloc(cb);
        wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::reset(
          (void **)(a1 + 8),
          v7);
        if ( *v6 )
        {
          v19 = *v6;
          tson::input_archive::read_string_two_phase<tson::ansistring_tag>(
            (tson::input_archive *)&v23,
            v8,
            (__int64)&v19);
          goto LABEL_11;
        }
        v9 = v24;
        if ( v24 >= 0 )
        {
          v9 = -2147024882;
        }
        v24 = v9;
      }
      wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::reset(
        (void **)(a1 + 8),
        0LL);
LABEL_11:
      if ( *v6 )
      {
        *(_QWORD *)(a1 + 24) = *v6;
      }
      goto LABEL_18;
    }
    if ( tson::input_archive::search((tson::input_archive *)&v23) )
    {
      LOBYTE(v10) = 23;
      tson::input_archive::consume_expected_marker(&v23, v10, 2147944029LL);
      v18[0] = 0;
      tson::read_buffer::consume<unsigned char>((__int64)v23, v18);
      if ( v18[0] > 1u )
      {
        v11 = tson::input_archive::upgrade_string_size((tson::input_archive *)&v23, v18[0]);
        v12 = *((_QWORD *)v23 + 1) + (unsigned __int16)(v11 - 1);
        if ( v12 > *((_QWORD *)v23 + 2) )
        {
          *((_BYTE *)v23 + 24) = 1;
        }
        else
        {
          *((_QWORD *)v23 + 1) = v12;
        }
      }
    }
  }
LABEL_18:
  v26 = 3;
  v25 = "log";
  tson::input_archive::startNode((tson::input_archive *)&v23);
  tson::load_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
    (tson::input_archive *)&v23,
    (_QWORD *)(a1 + 96));
  tson::input_archive::finishNode((tson::input_archive *)&v23, v13);
  v26 = 6;
  v25 = "errors";
  tson::input_archive::startNode((tson::input_archive *)&v23);
  tson::load_nothrow<wil::StoredFailureInfo>((tson *)&v23, (_QWORD *)(a1 + 72));
  tson::input_archive::finishNode((tson::input_archive *)&v23, v14);
  v26 = 5;
  v25 = "flags";
  tson::input_archive::startNode((tson::input_archive *)&v23);
  tson::load_nothrow<tip2::test_flag>((tson *)&v23, (_QWORD *)(a1 + 120));
  tson::input_archive::finishNode((tson::input_archive *)&v23, v15);
  v17 = (_BYTE *)*((_QWORD *)v23 + 1);
  if ( (unsigned __int64)v17 < *((_QWORD *)v23 + 2) && (LOBYTE(v16) = 8, *v17 == 8) )
  {
    tson::input_archive::consume_expected_marker(&v23, v16, 2147944029LL);
  }
  else
  {
    tip2::details::shared_data<1,0,0>::deserialize((__int64 *)a1, (__int64)&v23);
  }
  if ( v24 >= 0 && !*((_BYTE *)v23 + 24) && !v27 )
  {
    *(_DWORD *)(a1 + 184) = *(_DWORD *)(a2 + 16);
    return;
  }
LABEL_26:
  *(_DWORD *)(a1 + 64) |= 0x80000u;
}
