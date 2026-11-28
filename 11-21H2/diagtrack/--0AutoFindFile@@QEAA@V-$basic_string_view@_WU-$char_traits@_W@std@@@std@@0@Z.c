/*
 * XREFs of ??0AutoFindFile@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18015B140
 * Callers:
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802F23A0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall AutoFindFile::AutoFindFile(_QWORD *a1, __m128i *a2, __m128i *a3)
{
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __m128i v10; // [rsp+20h] [rbp-18h] BYREF

  a1[2] = 0LL;
  a1[3] = 7LL;
  *(_WORD *)a1 = 0;
  std::wstring::wstring(a1 + 4, a3);
  a1[8] = -1LL;
  *((_WORD *)a1 + 36) = 0;
  memset_0((char *)a1 + 76, 0, 0x250uLL);
  v10 = *a2;
  std::wstring::assign<std::wstring_view,0>((void **)a1, &v10);
  v5 = a1;
  if ( a1[3] >= 8uLL )
    v5 = (_QWORD *)*a1;
  v6 = a1[2];
  if ( *((_WORD *)v5 + v6 - 1) == 92 )
  {
    v7 = v6 - 1;
    v8 = a1;
    if ( a1[3] >= 8uLL )
      v8 = (_QWORD *)*a1;
    a1[2] = v7;
    *((_WORD *)v8 + v7) = 0;
  }
  return a1;
}
