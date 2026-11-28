/*
 * XREFs of ??$VectorFromRange@PEBW4PayloadType@@@LanguageFeaturesRegistrar@@CA?AV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@PEBW4PayloadType@@0@Z @ 0x1800C8788
 * Callers:
 *     ??$?0VCbsLanguageSession@@$00@LanguageFeaturesRegistrar@@QEAA@AEBVCbsLanguageSession@@AEAY00$$CBW4PayloadType@@@Z @ 0x1800C8214 (--$-0VCbsLanguageSession@@$00@LanguageFeaturesRegistrar@@QEAA@AEBVCbsLanguageSession@@AEAY00$$CB.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBW4PayloadType@@@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@QEAAPEAW4PayloadType@@QEAW42@AEBW42@@Z @ 0x1800C90CC (--$_Emplace_reallocate@AEBW4PayloadType@@@-$vector@W4PayloadType@@V-$allocator@W4PayloadType@@@s.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall LanguageFeaturesRegistrar::VectorFromRange<enum PayloadType const *>(
        _QWORD *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  _DWORD *v6; // rdx

  v6 = 0LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  for ( a1[2] = 0LL; a2 != a3; ++a2 )
  {
    if ( v6 == (_DWORD *)a1[2] )
    {
      std::vector<enum PayloadType>::_Emplace_reallocate<enum PayloadType const &>(a1, v6, a2);
    }
    else
    {
      *v6 = *a2;
      a1[1] += 4LL;
    }
    v6 = (_DWORD *)a1[1];
  }
  return a1;
}
