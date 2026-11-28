/*
 * XREFs of ??0AutoFindFile@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180110270
 * Callers:
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032EBB0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3E0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall AutoFindFile::AutoFindFile(_QWORD *a1, __m128i *a2, __m128i *a3)
{
  _QWORD *v5; // rcx
  __int64 v6; // rax
  _QWORD *v7; // rcx
  __m128i v9; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 7LL;
  *(_WORD *)a1 = 0;
  std::wstring::wstring(a1 + 4, a3);
  a1[8] = -1LL;
  *((_WORD *)a1 + 36) = 0;
  memset_0((char *)a1 + 76, 0, 0x250uLL);
  v9 = *a2;
  std::wstring::assign<std::wstring_view,0>((void **)a1, &v9);
  v5 = a1;
  if ( a1[3] >= 8uLL )
    v5 = (_QWORD *)*a1;
  v6 = a1[2] - 1LL;
  if ( *((_WORD *)v5 + v6) == 92 )
  {
    v7 = a1;
    if ( a1[3] >= 8uLL )
      v7 = (_QWORD *)*a1;
    a1[2] = v6;
    *((_WORD *)v7 + v6) = 0;
  }
  return a1;
}
