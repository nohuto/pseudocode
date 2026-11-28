/*
 * XREFs of ??$save_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@YAXAEAVoutput_archive@0@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@Z @ 0x180146848
 * Callers:
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x18014BDD4 (-serialize_data@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serial.c)
 * Callees:
 *     ??$?RUsize_tag@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAUsize_tag@1@@Z @ 0x180145094 (--$-RUsize_tag@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAUsize_tag@1@@Z.c)
 *     ?make_string_tag@tson@@YA?AUansistring_tag@1@PEBD@Z @ 0x18014B234 (-make_string_tag@tson@@YA-AUansistring_tag@1@PEBD@Z.c)
 *     ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z @ 0x18014C334 (-write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z.c)
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x18014C3E4 (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 */

void __fastcall tson::save_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
        tson::output_archive *this)
{
  _QWORD *v2; // r10
  _QWORD *v3; // rbx
  __int64 v4; // rdi
  __m128i *string_tag; // rax
  __int64 v6; // r8
  void *v7; // rbp
  __int64 v8; // rdx
  unsigned __int64 v9; // xmm0_8
  __m128i v10; // [rsp+20h] [rbp-58h]
  _BYTE v11[64]; // [rsp+30h] [rbp-48h] BYREF

  tson::output_archive::operator()<tson::size_tag>((__int64)this);
  v3 = (_QWORD *)*v2;
  v4 = *v2 + 8LL * v2[2];
  while ( v3 != (_QWORD *)v4 )
  {
    string_tag = (__m128i *)tson::make_string_tag(v11, *v3);
    LOBYTE(v6) = 23;
    v10 = *string_tag;
    v7 = (void *)string_tag->m128i_i64[0];
    LOBYTE(v8) = string_tag->m128i_i64[0] == 0;
    if ( (unsigned __int8)tson::output_archive::write_type(this, v8, v6) )
    {
      v9 = _mm_srli_si128(v10, 8).m128i_u64[0];
      tson::output_archive::write_string_bytes(this, v9, v7, v9);
    }
    ++v3;
  }
}
