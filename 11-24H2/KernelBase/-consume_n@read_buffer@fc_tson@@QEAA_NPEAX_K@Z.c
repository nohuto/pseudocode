/*
 * XREFs of ?consume_n@read_buffer@fc_tson@@QEAA_NPEAX_K@Z @ 0x18017D704
 * Callers:
 *     ??$parse_string@D@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x180179430 (--$parse_string@D@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ??$parse_string@G@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x180179578 (--$parse_string@G@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ??$parse_type@D@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x1801796AC (--$parse_type@D@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ??$parse_type@E@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x1801797F0 (--$parse_type@E@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ??$parse_type@F@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x180179934 (--$parse_type@F@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ??$parse_type@G@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x180179A7C (--$parse_type@G@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ??$parse_type@H@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x180179BC4 (--$parse_type@H@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ??$parse_type@I@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x180179D00 (--$parse_type@I@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ??$parse_type@J@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x180179E3C (--$parse_type@J@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ??$parse_type@K@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x180179F78 (--$parse_type@K@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ??$parse_type@M@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x18017A0B4 (--$parse_type@M@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ??$parse_type@N@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x18017A20C (--$parse_type@N@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ??$parse_type@_J@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x18017A378 (--$parse_type@_J@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ??$parse_type@_K@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x18017A4B8 (--$parse_type@_K@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ??$parse_type@_N@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x18017A5F8 (--$parse_type@_N@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ?parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z @ 0x18017E630 (-parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z.c)
 *     ?parse@callback_parser@fc_tson@@AEAAJXZ @ 0x18017EC58 (-parse@callback_parser@fc_tson@@AEAAJXZ.c)
 * Callees:
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

char __fastcall fc_tson::read_buffer::consume_n(fc_tson::read_buffer *this, void *a2, size_t a3)
{
  const void *v5; // rdx

  v5 = (const void *)*((_QWORD *)this + 1);
  if ( (unsigned __int64)v5 + a3 > *((_QWORD *)this + 2) )
  {
    *((_BYTE *)this + 24) = 1;
    return 0;
  }
  else
  {
    memcpy_0(a2, v5, a3);
    *((_QWORD *)this + 1) += a3;
    return 1;
  }
}
