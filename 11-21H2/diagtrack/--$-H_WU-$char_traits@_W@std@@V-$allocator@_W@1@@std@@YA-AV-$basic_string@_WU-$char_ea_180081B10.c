/*
 * XREFs of ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@_W@Z @ 0x180081B10
 * Callers:
 *     ?GetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x180081484 (-GetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_str.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180193264 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1802383F0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 * Callees:
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x180082050 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801870B8 (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

_QWORD *__fastcall std::operator+<wchar_t>(_QWORD *a1, _QWORD *Src, __int16 a3)
{
  __int64 v3; // r15
  _QWORD *v6; // rdi
  __int64 v7; // rbp
  void *v8; // r14
  unsigned __int64 v9; // rbx
  _QWORD *result; // rax

  v3 = Src[2];
  v6 = Src;
  if ( v3 == 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  if ( Src[3] >= 8uLL )
    v6 = (_QWORD *)*Src;
  v7 = v3 + 1;
  a1[2] = 0LL;
  v8 = a1;
  a1[3] = 0LL;
  v9 = 7LL;
  if ( (unsigned __int64)(v3 + 1) > 7 )
  {
    v9 = v7 | 7;
    if ( (v7 | 7uLL) > 0x7FFFFFFFFFFFFFFELL )
    {
      v9 = 0x7FFFFFFFFFFFFFFELL;
    }
    else if ( v9 < 0xA )
    {
      v9 = 10LL;
    }
    v8 = (void *)std::allocator<wchar_t>::allocate(0x7FFFFFFFFFFFFFFELL, v9 + 1);
    *a1 = v8;
  }
  a1[3] = v9;
  a1[2] = v7;
  memcpy_0(v8, v6, 2 * v3);
  *((_WORD *)v8 + v3) = a3;
  result = a1;
  *((_WORD *)v8 + v7) = 0;
  return result;
}
