/*
 * XREFs of ?String@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NPEBDI_N@Z @ 0x180081264
 * Callers:
 *     ??$parse_string@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x180080C24 (--$parse_string@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ?parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z @ 0x180082DD0 (-parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z.c)
 * Callees:
 *     ?WriteIndent@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXXZ @ 0x180081B10 (-WriteIndent@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@de.c)
 *     ??$push_back@D@write_buffer@tson@@QEAA_NAEBD@Z @ 0x1800BA580 (--$push_back@D@write_buffer@tson@@QEAA_NAEBD@Z.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800BA5D8 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 */

__int64 __fastcall rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::String(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char a4)
{
  __int64 v4; // rbp
  __int64 v8; // rax
  tson::write_buffer *v9; // rdi
  bool v10; // zf
  unsigned __int64 v11; // rax
  tson::write_buffer *v13; // rcx
  tson::write_buffer *v14; // rcx
  tson::write_buffer *v15; // rcx
  char v16; // [rsp+58h] [rbp+20h] BYREF

  v16 = a4;
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 == *(_QWORD *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 60) = 1;
    return rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteString(
             a1,
             a2,
             a3);
  }
  v8 = *(_QWORD *)(v4 - 16);
  if ( *(_BYTE *)(v4 - 8) )
  {
    if ( v8 )
    {
      v14 = *(tson::write_buffer **)a1;
      v16 = 44;
      tson::write_buffer::push_back<char>(v14, &v16);
      if ( (*(_BYTE *)(a1 + 72) & 1) == 0 )
      {
LABEL_22:
        v13 = *(tson::write_buffer **)a1;
        v16 = 10;
        tson::write_buffer::push_back<char>(v13, &v16);
        goto LABEL_16;
      }
      v15 = *(tson::write_buffer **)a1;
      v16 = 32;
      tson::write_buffer::push_back<char>(v15, &v16);
    }
    if ( (*(_BYTE *)(a1 + 72) & 1) != 0 )
      goto LABEL_17;
    goto LABEL_22;
  }
  v9 = *(tson::write_buffer **)a1;
  if ( v8 )
  {
    v10 = (v8 & 1) == 0;
    v11 = *((_QWORD *)v9 + 260);
    if ( !v10 )
    {
      if ( *((_QWORD *)v9 + 259) < v11 || tson::write_buffer::reserve(*(tson::write_buffer **)a1, 1uLL) )
        *(_BYTE *)(*((_QWORD *)v9 + 259))++ = 58;
      v9 = *(tson::write_buffer **)a1;
      if ( *(_QWORD *)(*(_QWORD *)a1 + 2072LL) < *(_QWORD *)(*(_QWORD *)a1 + 2080LL)
        || tson::write_buffer::reserve(*(tson::write_buffer **)a1, 1uLL) )
      {
        **((_BYTE **)v9 + 259) = 32;
LABEL_14:
        ++*((_QWORD *)v9 + 259);
        goto LABEL_15;
      }
      goto LABEL_15;
    }
    if ( *((_QWORD *)v9 + 259) < v11 || tson::write_buffer::reserve(*(tson::write_buffer **)a1, 1uLL) )
      *(_BYTE *)(*((_QWORD *)v9 + 259))++ = 44;
    v9 = *(tson::write_buffer **)a1;
  }
  if ( *((_QWORD *)v9 + 259) < *((_QWORD *)v9 + 260) || tson::write_buffer::reserve(v9, 1uLL) )
  {
    **((_BYTE **)v9 + 259) = 10;
    goto LABEL_14;
  }
LABEL_15:
  if ( (*(_BYTE *)(v4 - 16) & 1) == 0 )
LABEL_16:
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteIndent(a1);
LABEL_17:
  ++*(_QWORD *)(v4 - 16);
  return rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteString(
           a1,
           a2,
           a3);
}
