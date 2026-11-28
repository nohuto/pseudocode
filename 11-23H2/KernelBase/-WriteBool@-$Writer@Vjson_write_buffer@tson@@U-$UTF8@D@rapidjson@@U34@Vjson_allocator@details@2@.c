/*
 * XREFs of ?WriteBool@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_N@Z @ 0x1800DCF54
 * Callers:
 *     ??$parse_type@_N@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800D0D2C (--$parse_type@_N@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 * Callees:
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800DF2C0 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180132C64 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

char __fastcall rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteBool(
        tson::write_buffer **a1,
        char a2)
{
  tson::write_buffer *v3; // rcx
  unsigned __int64 v4; // rax
  wil::details::in1diag3 *v5; // rcx
  tson::write_buffer *v6; // rcx
  tson::write_buffer *v7; // rcx
  tson::write_buffer *v8; // rcx
  tson::write_buffer *v9; // rcx
  tson::write_buffer *v10; // rcx
  tson::write_buffer *v11; // rcx
  tson::write_buffer *v12; // rcx
  tson::write_buffer *v13; // rdx
  tson::write_buffer *v14; // rdx

  v3 = *a1;
  v4 = *((_QWORD *)v3 + 260) - *((_QWORD *)v3 + 259);
  if ( !a2 )
  {
    if ( v4 >= 5 || tson::write_buffer::reserve(v3, 5uLL) )
    {
      v10 = *a1;
      **((_BYTE **)*a1 + 259) = 102;
      ++*((_QWORD *)v10 + 259);
      v11 = *a1;
      **((_BYTE **)*a1 + 259) = 97;
      ++*((_QWORD *)v11 + 259);
      v12 = *a1;
      **((_BYTE **)*a1 + 259) = 108;
      ++*((_QWORD *)v12 + 259);
      v13 = *a1;
      **((_BYTE **)*a1 + 259) = 115;
      ++*((_QWORD *)v13 + 259);
      v14 = *a1;
      **((_BYTE **)*a1 + 259) = 101;
      ++*((_QWORD *)v14 + 259);
      return 1;
    }
LABEL_9:
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v5);
  }
  if ( v4 < 4 && !tson::write_buffer::reserve(v3, 4uLL) )
    goto LABEL_9;
  v6 = *a1;
  **((_BYTE **)*a1 + 259) = 116;
  ++*((_QWORD *)v6 + 259);
  v7 = *a1;
  **((_BYTE **)*a1 + 259) = 114;
  ++*((_QWORD *)v7 + 259);
  v8 = *a1;
  **((_BYTE **)*a1 + 259) = 117;
  ++*((_QWORD *)v8 + 259);
  v9 = *a1;
  **((_BYTE **)*a1 + 259) = 101;
  ++*((_QWORD *)v9 + 259);
  return 1;
}
