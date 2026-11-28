/*
 * XREFs of ?WriteInt64@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_J@Z @ 0x1800DD248
 * Callers:
 *     ??$parse_type@_J@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800D0C3C (--$parse_type@_J@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800DF2C0 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     ?u64toa@internal@rapidjson@@YAPEAD_KPEAD@Z @ 0x1800DF920 (-u64toa@internal@rapidjson@@YAPEAD_KPEAD@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180132C64 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

char __fastcall rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteInt64(
        tson::write_buffer **a1,
        rapidjson::internal *a2)
{
  char v2; // al
  bool v4; // sf
  unsigned __int64 *v6; // rdx
  rapidjson::internal *v7; // rcx
  char *v8; // rax
  char *v9; // rbx
  wil::details::in1diag3 *v10; // rcx
  char *i; // r9
  tson::write_buffer *v12; // r8
  char v13; // cl
  char v15; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v16; // [rsp+21h] [rbp-27h] BYREF

  v2 = v15;
  v4 = (__int64)a2 < 0;
  v6 = (unsigned __int64 *)&v15;
  if ( v4 )
    v2 = 45;
  v15 = v2;
  if ( (__int64)a2 < 0 )
    v6 = &v16;
  v7 = (rapidjson::internal *)-(__int64)a2;
  if ( (__int64)a2 >= 0 )
    v7 = a2;
  v8 = rapidjson::internal::u64toa(v7, (unsigned __int64)v6, (char *)a2);
  v9 = v8;
  if ( *((_QWORD *)*a1 + 260) - *((_QWORD *)*a1 + 259) < (unsigned __int64)(v8 - &v15)
    && !tson::write_buffer::reserve(*a1, v8 - &v15) )
  {
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v10);
  }
  for ( i = &v15; i != v9; ++*((_QWORD *)v12 + 259) )
  {
    v12 = *a1;
    v13 = *i++;
    **((_BYTE **)*a1 + 259) = v13;
  }
  return 1;
}
