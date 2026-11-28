/*
 * XREFs of ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@_W@Z @ 0x1800419BC
 * Callers:
 *     ?GetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x180041320 (-GetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_str.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1801492E0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180186914 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x18003B180 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CA_K_K00@Z @ 0x1800AEC50 (-_Calculate_growth@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CA_K_K00@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801777BC (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 */

_QWORD *__fastcall std::operator+<wchar_t>(_QWORD *a1, _QWORD *Src, __int16 a3)
{
  __int64 v3; // rbx
  _QWORD *v5; // rsi
  __int64 v7; // rbp
  __int64 v8; // r15
  _QWORD *v9; // r14
  size_t v10; // rbx
  _QWORD *result; // rax
  __int64 v12; // rcx

  v3 = Src[2];
  v5 = Src;
  if ( v3 == 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  if ( Src[3] >= 8uLL )
    v5 = (_QWORD *)*Src;
  *a1 = 0LL;
  v7 = v3 + 1;
  v8 = 7LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  v9 = a1;
  if ( (unsigned __int64)(v3 + 1) > 7 )
  {
    v8 = std::wstring::_Calculate_growth(v3 + 1, 7LL);
    v9 = std::allocator<wchar_t>::allocate(v12, v8 + 1);
    *a1 = v9;
  }
  v10 = 2 * v3;
  a1[2] = v7;
  a1[3] = v8;
  memcpy_0(v9, v5, v10);
  result = a1;
  *(_WORD *)((char *)v9 + v10) = a3;
  *((_WORD *)v9 + v7) = 0;
  return result;
}
