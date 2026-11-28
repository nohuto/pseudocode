/*
 * XREFs of ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@AEBV10@QEBD@Z @ 0x180197600
 * Callers:
 *     ??R_lambda_91d46c3294ede643ef54311c7701b075_@@QEBAAEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0_N@Z @ 0x1800C49D8 (--R_lambda_91d46c3294ede643ef54311c7701b075_@@QEBAAEAV-$basic_json@Vmap@std@@Vvector@2@V-$basic_.c)
 *     ?fill_line_buffer@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAXXZ @ 0x1800C8768 (-fill_line_buffer@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@.c)
 *     ??R_lambda_737f7ec0107b6dae154e1f869c4e9fb7_@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@0@Z @ 0x1801B7668 (--R_lambda_737f7ec0107b6dae154e1f869c4e9fb7_@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$al.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEBV01@QEBD_K23@Z @ 0x18016B0D0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@U_String_constructor_concat.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801870B8 (-_Xlen_string@std@@YAXXZ.c)
 */

char *__fastcall std::operator+<char>(char *a1, _QWORD *a2, _BYTE *Src)
{
  size_t v4; // r9
  size_t Size; // rcx

  v4 = -1LL;
  Size = a2[2];
  do
    ++v4;
  while ( Src[v4] );
  if ( 0x7FFFFFFFFFFFFFFFLL - Size < v4 )
    std::_Xlen_string();
  if ( a2[3] >= 0x10uLL )
    a2 = (_QWORD *)*a2;
  std::string::string(a1, (__int64)a2, (__int64)Src, a2, Size, Src, v4);
  return a1;
}
