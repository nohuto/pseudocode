/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip2@@@std@@QEAAAEAV12@QEBD@Z @ 0x1800DDF58
 * Callers:
 *     ??0?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip2@@@std@@QEAA@QEBD@Z @ 0x1800D10C0 (--0-$basic_string@DU-$char_traits@D@std@@U-$allocator@D@details_abi@tip2@@@std@@QEAA@QEBD@Z.c)
 *     ??0StoredTipReportingInfo@details@tip2@@QEAA@AEBUTipReportingInfo@@II@Z @ 0x1800D1340 (--0StoredTipReportingInfo@details@tip2@@QEAA@AEBUTipReportingInfo@@II@Z.c)
 * Callees:
 *     ??$_Reallocate_for@V_lambda_3d0c487725744b14523984f516bfb984_@@PEBD@?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip2@@@std@@AEAAAEAV01@_KV_lambda_3d0c487725744b14523984f516bfb984_@@PEBD@Z @ 0x1800CFC6C (--$_Reallocate_for@V_lambda_3d0c487725744b14523984f516bfb984_@@PEBD@-$basic_string@DU-$char_trai.c)
 *     memmove_0 @ 0x1800EBC13 (memmove_0.c)
 */

_QWORD *__fastcall std::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>::assign(
        _QWORD *a1,
        _BYTE *a2,
        __int64 a3)
{
  _QWORD *v3; // rbx
  size_t v4; // rdi
  void *v5; // rsi

  v3 = a1;
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  if ( v4 > a1[3] )
    return (_QWORD *)std::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>::_Reallocate_for<_lambda_3d0c487725744b14523984f516bfb984_,char const *>(
                       (__int64)a1,
                       v4,
                       a3,
                       a2);
  v5 = a1;
  if ( a1[3] >= 0x10uLL )
    v5 = (void *)*a1;
  a1[2] = v4;
  memmove_0(v5, a2, v4);
  *((_BYTE *)v5 + v4) = 0;
  return v3;
}
