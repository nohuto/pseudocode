/*
 * XREFs of ?parse@callback_parser@fc_tson@@AEAAJXZ @ 0x18017EC58
 * Callers:
 *     ??$tson_to_json@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@fc_tson@@YAJPEBDAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@W4callback_options@0@@Z @ 0x18017AA54 (--$tson_to_json@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-FreeProces.c)
 * Callees:
 *     ?advance@read_buffer@fc_tson@@QEAAPEAEXZ @ 0x180085F30 (-advance@read_buffer@fc_tson@@QEAAPEAEXZ.c)
 *     ?consume_n@read_buffer@fc_tson@@QEAA_NPEAX_K@Z @ 0x18017D704 (-consume_n@read_buffer@fc_tson@@QEAA_NPEAX_K@Z.c)
 *     ?parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z @ 0x18017E630 (-parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall fc_tson::callback_parser::parse(fc_tson::callback_parser *this)
{
  fc_tson::read_buffer *v1; // rsi
  unsigned __int8 *v3; // rax
  fc_tson::read_buffer *v4; // rcx
  fc_tson::read_buffer *v5; // rcx
  _BYTE *v6; // rax
  fc_tson::read_buffer *v7; // rcx
  int result; // eax
  char v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = (fc_tson::callback_parser *)((char *)this + 16);
  v3 = fc_tson::read_buffer::advance((fc_tson::callback_parser *)((char *)this + 16));
  if ( !v3 || *v3 != 0x80 )
    return -2147024119;
  fc_tson::read_buffer::advance(v4);
  v6 = (_BYTE *)*((_QWORD *)this + 3);
  if ( (unsigned __int64)v6 < *((_QWORD *)this + 4) && *v6 == 25 )
  {
    fc_tson::read_buffer::advance(v5);
    fc_tson::read_buffer::consume_n(v7, (char *)this + 52, 4uLL);
    if ( (*((_BYTE *)this + 52) & 4) != 0 )
      fc_tson::read_buffer::consume_n(v1, (char *)this + 56, 4uLL);
  }
  if ( *((_BYTE *)this + 40) )
  {
    *(_DWORD *)this = 2329;
    return -2147219175;
  }
  else
  {
    (***((void (__fastcall ****)(_QWORD, _QWORD, _QWORD))this + 1))(
      *((_QWORD *)this + 1),
      *((unsigned int *)this + 13),
      *((unsigned int *)this + 14));
    while ( *((_QWORD *)this + 3) < *((_QWORD *)this + 4) )
    {
      v9 = 0;
      result = fc_tson::callback_parser::parse(this, (enum fc_tson::details::archive_marker *)&v9, 0LL);
      if ( result < 0 )
        return result;
    }
    if ( *((_BYTE *)this + 40) )
    {
      *(_DWORD *)this = 2330;
      return -2147219174;
    }
    else
    {
      result = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 184LL))(*((_QWORD *)this + 1));
      if ( result >= 0 )
        return 0;
      else
        *(_DWORD *)this = 2311;
    }
  }
  return result;
}
