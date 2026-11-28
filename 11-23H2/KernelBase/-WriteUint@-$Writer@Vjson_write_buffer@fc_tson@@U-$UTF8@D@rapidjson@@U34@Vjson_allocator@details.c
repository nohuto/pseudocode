/*
 * XREFs of ?WriteUint@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NI@Z @ 0x1800E5D08
 * Callers:
 *     ?Uint@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x1800E5690 (-Uint@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@detail.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?u32toa@internal@rapidjson@@YAPEADIPEAD@Z @ 0x1800DF704 (-u32toa@internal@rapidjson@@YAPEADIPEAD@Z.c)
 *     ?reserve@write_buffer@fc_tson@@AEAA_N_K@Z @ 0x1800E8B98 (-reserve@write_buffer@fc_tson@@AEAA_N_K@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180132C64 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

char __fastcall rapidjson::Writer<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::WriteUint(
        fc_tson::write_buffer **a1,
        unsigned int a2,
        char *a3)
{
  char *v4; // rax
  unsigned int *v5; // rbx
  wil::details::in1diag3 *v6; // rcx
  unsigned int *v7; // r9
  fc_tson::write_buffer *v8; // r8
  char v9; // cl
  _BYTE v11[16]; // [rsp+20h] [rbp-28h] BYREF

  v4 = rapidjson::internal::u32toa((rapidjson::internal *)a2, v11, a3);
  v5 = (unsigned int *)v4;
  if ( *((_QWORD *)*a1 + 260) - *((_QWORD *)*a1 + 259) < (unsigned __int64)(v4 - v11)
    && !fc_tson::write_buffer::reserve(*a1, v4 - v11) )
  {
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v6);
  }
  v7 = (unsigned int *)v11;
  if ( v11 != (_BYTE *)v5 )
  {
    do
    {
      v8 = *a1;
      v9 = *(_BYTE *)v7;
      v7 = (unsigned int *)((char *)v7 + 1);
      **((_BYTE **)*a1 + 259) = v9;
      ++*((_QWORD *)v8 + 259);
    }
    while ( v7 != v5 );
  }
  return 1;
}
