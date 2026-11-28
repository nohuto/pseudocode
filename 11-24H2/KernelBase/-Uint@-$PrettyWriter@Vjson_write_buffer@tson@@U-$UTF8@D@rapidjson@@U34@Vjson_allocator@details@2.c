/*
 * XREFs of ?Uint@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x180080E9C
 * Callers:
 *     ?parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z @ 0x180082DD0 (-parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z.c)
 * Callees:
 *     ?u32toa@internal@rapidjson@@YAPEADIPEAD@Z @ 0x180080F50 (-u32toa@internal@rapidjson@@YAPEADIPEAD@Z.c)
 *     ?PrettyPrefix@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXW4Type@2@@Z @ 0x180081CB0 (-PrettyPrefix@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@d.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800BA5D8 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180126210 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

char __fastcall rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::Uint(
        tson::write_buffer **a1,
        unsigned int a2)
{
  char *v4; // r8
  char *v5; // rax
  unsigned int *v6; // rbx
  unsigned int *i; // r9
  tson::write_buffer *v8; // r8
  char v9; // cl
  wil::details::in1diag3 *v11; // rcx
  unsigned int v12[4]; // [rsp+20h] [rbp-28h] BYREF

  rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::PrettyPrefix(a1);
  v5 = rapidjson::internal::u32toa((rapidjson::internal *)a2, (unsigned int)v12, v4);
  v6 = (unsigned int *)v5;
  if ( *((_QWORD *)*a1 + 260) - *((_QWORD *)*a1 + 259) < (unsigned __int64)(v5 - (char *)v12)
    && !tson::write_buffer::reserve(*a1, v5 - (char *)v12) )
  {
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v11);
  }
  for ( i = v12; i != v6; ++*((_QWORD *)v8 + 259) )
  {
    v8 = *a1;
    v9 = *(_BYTE *)i;
    i = (unsigned int *)((char *)i + 1);
    **((_BYTE **)*a1 + 259) = v9;
  }
  return 1;
}
