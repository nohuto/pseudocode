/*
 * XREFs of ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 * Callers:
 *     ?SetOutputValueOnTarget@CBaseExpression@@IEAAJPEAVCResource@@@Z
 *     _anonymous_namespace_::FramesReport::UpdateResourceCountersForPsn
 *     _anonymous_namespace_::SynthesizeDescription
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 */

__int64 __fastcall std::wstring::wstring(__int64 a1, _WORD *a2)
{
  unsigned __int64 v2; // r8

  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)a1 = 0LL;
  v2 = -1LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  do
  {
    ++v2;
  }
  while ( a2[v2] );
  std::wstring::assign((char *)a1, a2, v2);
  return a1;
}
