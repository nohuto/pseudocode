/*
 * XREFs of ?WriteString@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NPEBDI@Z @ 0x18017D07C
 * Callers:
 *     ?String@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NPEBDI_N@Z @ 0x18017CB5C (-String@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@deta.c)
 * Callees:
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180126210 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?reserve@write_buffer@fc_tson@@AEAA_N_K@Z @ 0x18017FC04 (-reserve@write_buffer@fc_tson@@AEAA_N_K@Z.c)
 */

char __fastcall rapidjson::Writer<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::WriteString(
        fc_tson::write_buffer **a1,
        unsigned __int8 *a2,
        unsigned int a3)
{
  unsigned __int64 v3; // rdi
  fc_tson::write_buffer *v5; // rcx
  unsigned __int64 v7; // rdx
  wil::details::in1diag3 *v8; // rcx
  fc_tson::write_buffer *v9; // rcx
  unsigned __int64 v10; // r8
  __int64 v11; // r9
  fc_tson::write_buffer *v12; // rcx
  char v13; // dl
  _BYTE *v14; // rax
  fc_tson::write_buffer *v15; // rcx
  fc_tson::write_buffer *v16; // rcx
  fc_tson::write_buffer *v17; // rcx
  fc_tson::write_buffer *v18; // rdx
  fc_tson::write_buffer *v19; // rdx
  fc_tson::write_buffer *v20; // rdx
  char result; // al

  v3 = a3;
  v5 = *a1;
  v7 = 6 * a3 + 2;
  if ( *((_QWORD *)v5 + 260) - *((_QWORD *)v5 + 259) < v7 && !fc_tson::write_buffer::reserve(v5, v7) )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v8);
  v9 = *a1;
  **((_BYTE **)*a1 + 259) = 34;
  ++*((_QWORD *)v9 + 259);
  v10 = 0LL;
  while ( v10 < v3 )
  {
    v11 = *a2++;
    v12 = *a1;
    ++v10;
    v13 = `rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteString'::`2'::escape[v11];
    v14 = (_BYTE *)*((_QWORD *)*a1 + 259);
    if ( v13 )
    {
      *v14 = 92;
      ++*((_QWORD *)v12 + 259);
      v15 = *a1;
      **((_BYTE **)*a1 + 259) = v13;
      ++*((_QWORD *)v15 + 259);
      if ( v13 == 117 )
      {
        v16 = *a1;
        **((_BYTE **)*a1 + 259) = 48;
        ++*((_QWORD *)v16 + 259);
        v17 = *a1;
        **((_BYTE **)*a1 + 259) = 48;
        ++*((_QWORD *)v17 + 259);
        v18 = *a1;
        **((_BYTE **)*a1 + 259) = `rapidjson::Writer<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::WriteString'::`2'::hexDigits[(unsigned __int64)(unsigned int)v11 >> 4];
        ++*((_QWORD *)v18 + 259);
        v19 = *a1;
        **((_BYTE **)*a1 + 259) = `rapidjson::Writer<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::WriteString'::`2'::hexDigits[v11 & 0xF];
        ++*((_QWORD *)v19 + 259);
      }
    }
    else
    {
      *v14 = v11;
      ++*((_QWORD *)v12 + 259);
    }
  }
  v20 = *a1;
  result = 1;
  **((_BYTE **)*a1 + 259) = 34;
  ++*((_QWORD *)v20 + 259);
  return result;
}
