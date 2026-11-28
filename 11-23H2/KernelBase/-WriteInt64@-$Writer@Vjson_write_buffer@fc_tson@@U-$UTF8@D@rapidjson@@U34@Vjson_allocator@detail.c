/*
 * XREFs of ?WriteInt64@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_J@Z @ 0x1800E5944
 * Callers:
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_J@Z @ 0x1800E9330 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDI_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?u64toa@internal@rapidjson@@YAPEAD_KPEAD@Z @ 0x1800DF920 (-u64toa@internal@rapidjson@@YAPEAD_KPEAD@Z.c)
 *     ?reserve@write_buffer@fc_tson@@AEAA_N_K@Z @ 0x1800E8B98 (-reserve@write_buffer@fc_tson@@AEAA_N_K@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180132C64 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

char __fastcall rapidjson::Writer<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::WriteInt64(
        fc_tson::write_buffer **a1,
        signed __int64 a2)
{
  char v2; // al
  bool v4; // sf
  unsigned __int64 *v6; // rdx
  unsigned __int64 v7; // rcx
  char *v8; // rax
  char *v9; // rbx
  wil::details::in1diag3 *v10; // rcx
  char *i; // r9
  fc_tson::write_buffer *v12; // r8
  char v13; // cl
  char v15; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v16; // [rsp+21h] [rbp-27h] BYREF

  v2 = v15;
  v4 = a2 < 0;
  v6 = (unsigned __int64 *)&v15;
  if ( v4 )
    v2 = 45;
  v15 = v2;
  if ( a2 < 0 )
    v6 = &v16;
  v7 = -a2;
  if ( a2 >= 0 )
    v7 = a2;
  v8 = rapidjson::internal::u64toa(v7, v6, (char *)a2);
  v9 = v8;
  if ( *((_QWORD *)*a1 + 260) - *((_QWORD *)*a1 + 259) < (unsigned __int64)(v8 - &v15)
    && !fc_tson::write_buffer::reserve(*a1, v8 - &v15) )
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
