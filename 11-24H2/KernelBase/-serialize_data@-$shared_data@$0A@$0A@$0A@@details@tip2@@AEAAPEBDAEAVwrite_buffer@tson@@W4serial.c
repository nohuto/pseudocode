/*
 * XREFs of ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x18014BDD4
 * Callers:
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18014A5B4 (-end_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?evaluate_and_report@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAX_J@Z @ 0x18014ABD0 (-evaluate_and_report@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAX_J@Z.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x18014C060 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 * Callees:
 *     ?finish@write_buffer@tson@@QEAAJXZ @ 0x180083914 (-finish@write_buffer@tson@@QEAAJXZ.c)
 *     ??$?RV?$nvp@AEAE@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAE@1@@Z @ 0x1801450E0 (--$-RV-$nvp@AEAE@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEAE@1@@Z.c)
 *     ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z @ 0x180145260 (--$-RV-$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@Uansistrin.c)
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z @ 0x180145784 (--$process@V-$nvp@AEAV-$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@tson@@V-$nvp@AEAV-$vector.c)
 *     ??$save_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@YAXAEAVoutput_archive@0@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@Z @ 0x180146848 (--$save_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemF.c)
 *     ??0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z @ 0x180147040 (--0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x18014AF64 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ?make_string_tag@tson@@YA?AUansistring_tag@1@PEBD@Z @ 0x18014B234 (-make_string_tag@tson@@YA-AUansistring_tag@1@PEBD@Z.c)
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x18014C1C4 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall tip2::details::shared_data<0,0,0>::serialize_data(
        __int64 *a1,
        struct tson::write_buffer *a2,
        unsigned int a3)
{
  _BYTE *v6; // rsi
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 string_tag; // rax
  __int64 v10; // xmm1_8
  __int64 v11; // r8
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  __m128i v15; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v16; // [rsp+40h] [rbp-C0h]
  __int64 v17; // [rsp+50h] [rbp-B0h]
  const char *v18; // [rsp+58h] [rbp-A8h] BYREF
  char v19; // [rsp+60h] [rbp-A0h]
  __int64 *v20; // [rsp+68h] [rbp-98h]
  const char *v21; // [rsp+70h] [rbp-90h] BYREF
  char v22; // [rsp+78h] [rbp-88h]
  char v23; // [rsp+88h] [rbp-78h]
  int v24; // [rsp+F8h] [rbp-8h]
  tson::write_buffer *v25; // [rsp+100h] [rbp+0h]

  if ( a3 )
  {
    v6 = (char *)a1 + 33;
    tson::output_archive::output_archive((tson::output_archive *)&v21, a2, *((_BYTE *)a1 + 33));
    if ( (a3 & 4) != 0 && *v6 )
    {
      v15.m128i_i8[8] = 7;
      v15.m128i_i64[0] = (__int64)"version";
      *(_QWORD *)&v16 = v6;
      tson::output_archive::operator()<tson::nvp<unsigned char &>>((__int64)&v21, v15.m128i_i64, v7);
    }
    if ( (a3 & 1) != 0 )
    {
      if ( (*((_DWORD *)a1 + 5) & 0x40000) != 0 )
      {
        v8 = a1[1];
        if ( !v8 )
          v8 = a1[3];
        string_tag = tson::make_string_tag((__int64)&v18, v8);
        v15.m128i_i8[8] = 4;
        v15.m128i_i64[0] = (__int64)"name";
        v10 = *(_QWORD *)(string_tag + 16);
        v16 = *(_OWORD *)string_tag;
        v17 = v10;
        tson::output_archive::operator()<tson::nvp<tson::ansistring_tag>>((tson::output_archive *)&v21, &v15, v11);
      }
      v15.m128i_i8[8] = 5;
      v15.m128i_i64[0] = (__int64)"flags";
      v19 = 6;
      *(_QWORD *)&v16 = a1 + 15;
      v18 = "errors";
      v20 = a1 + 9;
      v21 = "log";
      v22 = 3;
      tson::output_archive::startNode((tson::output_archive *)&v21);
      tson::save_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>((tson::output_archive *)&v21);
      tson::output_archive::finishNode((tson::output_archive *)&v21);
      tson::output_archive::process<tson::nvp<tip2::vector_nothrow<wil::StoredFailureInfo> &>,tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(
        (tson *)&v21,
        (__int64)&v18,
        v15.m128i_i64);
    }
    v12 = *a1;
    if ( tip2::details::g_test_interface_exception_guard )
    {
      if ( !(unsigned __int8)tip2::details::g_test_interface_exception_guard(v12, &v21, a3, 0LL, 0LL) )
      {
        a1[21] = 0LL;
        *((_BYTE *)a1 + 160) = 3;
        *((_WORD *)a1 + 81) = 16396;
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64, const char **, _QWORD))(*(_QWORD *)v12 + 8LL))(v12, &v21, a3);
    }
    if ( v24 >= 0 && !v23 && (int)tson::write_buffer::finish(v25, v13) >= 0 )
      return *((_QWORD *)a2 + 258);
    *((_DWORD *)a1 + 16) |= 0x100000u;
  }
  return 0LL;
}
