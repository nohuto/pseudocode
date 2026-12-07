/*
 * XREFs of ??1?$deque@VCMegaRect@@V?$allocator@VCMegaRect@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CDrawListEntryBatch@@EEAA@XZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?_Tidy@?$deque@VCMegaRect@@V?$allocator@VCMegaRect@@@std@@@std@@AEAAXXZ
 */

void __fastcall std::deque<CMegaRect>::~deque<CMegaRect>(void **a1)
{
  void *v2; // rcx

  std::deque<CMegaRect>::_Tidy(a1);
  v2 = *a1;
  *a1 = 0LL;
  std::_Deallocate<16,0>(v2, 0x10uLL);
}
