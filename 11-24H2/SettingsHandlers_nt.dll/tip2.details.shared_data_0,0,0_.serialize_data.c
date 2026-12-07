/*
 * XREFs of ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 * Callers:
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?evaluate_and_report@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAX_J@Z
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 * Callees:
 *     ??$?RV?$nvp@AEAE@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAE@1@@Z
 *     ??$?RV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 *     ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z
 *     ??0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z
 *     ?finish@output_archive@tson@@QEAAJXZ
 *     ?make_string_tag@tson@@YA?AUansistring_tag@1@PEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall tip2::details::shared_data<0,0,0>::serialize_data(
        __int64 *a1,
        struct tson::write_buffer *a2,
        unsigned int a3)
{
  _BYTE *v6; // rsi
  __int64 v7; // rdx
  __int64 string_tag; // rax
  __int64 v9; // rcx
  const char *v11; // [rsp+30h] [rbp-D0h] BYREF
  char v12; // [rsp+38h] [rbp-C8h]
  _BYTE *v13; // [rsp+40h] [rbp-C0h]
  __m128i v14; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v15; // [rsp+58h] [rbp-A8h]
  __int64 v16; // [rsp+68h] [rbp-98h]
  const char *v17; // [rsp+70h] [rbp-90h] BYREF
  char v18; // [rsp+78h] [rbp-88h]
  __int64 *v19; // [rsp+80h] [rbp-80h]
  tson::write_buffer *v20[20]; // [rsp+90h] [rbp-70h] BYREF

  if ( a3 )
  {
    v6 = (char *)a1 + 33;
    tson::output_archive::output_archive((tson::output_archive *)v20, a2, *((_BYTE *)a1 + 33));
    if ( (a3 & 4) != 0 && *v6 )
    {
      v11 = "version";
      v12 = 7;
      v13 = v6;
      tson::output_archive::operator()<tson::nvp<unsigned char &>>((__int64)v20, (__int64 *)&v11);
    }
    if ( (a3 & 1) != 0 )
    {
      if ( (*((_DWORD *)a1 + 5) & 0x40000) != 0 )
      {
        v7 = a1[1];
        if ( !v7 )
        {
          v7 = a1[3];
        }
        string_tag = tson::make_string_tag((__int64)&v17, v7);
        v14.m128i_i64[0] = (__int64)"name";
        v14.m128i_i8[8] = 4;
        v15 = *(_OWORD *)string_tag;
        v16 = *(_QWORD *)(string_tag + 16);
        tson::output_archive::operator()<tson::nvp<tson::ansistring_tag>>((tson::output_archive *)v20, &v14);
      }
      v11 = "flags";
      v12 = 5;
      v13 = a1 + 15;
      v14.m128i_i64[0] = (__int64)"errors";
      v14.m128i_i8[8] = 6;
      *(_QWORD *)&v15 = a1 + 9;
      v17 = "log";
      v18 = 3;
      v19 = a1 + 12;
      tson::output_archive::operator()<tson::nvp<tip2::vector_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>> &>,tson::nvp<tip2::vector_nothrow<wil::StoredFailureInfo> &>,tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(
        (tson *)v20,
        (__int64)&v17,
        (__int64)&v14,
        (__int64)&v11);
    }
    v9 = *a1;
    if ( tip2::details::g_test_interface_exception_guard )
    {
      if ( !(unsigned __int8)((__int64 (__fastcall *)(__int64, tson::write_buffer **, _QWORD, _QWORD, _QWORD))tip2::details::g_test_interface_exception_guard)(
                               v9,
                               v20,
                               a3,
                               0LL,
                               0LL) )
      {
        *((_BYTE *)a1 + 160) = 3;
        *((_WORD *)a1 + 81) = 16396;
        a1[21] = 0LL;
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64, tson::write_buffer **, _QWORD))(*(_QWORD *)v9 + 8LL))(v9, v20, a3);
    }
    if ( (int)tson::output_archive::finish(v20) >= 0 )
    {
      return *((_QWORD *)a2 + 258);
    }
    *((_DWORD *)a1 + 16) |= 0x100000u;
  }
  return 0LL;
}
