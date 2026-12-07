/*
 * XREFs of ??$VectorFromRange@PEBW4PayloadType@@@LanguageFeaturesRegistrar@@CA?AV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@PEBW4PayloadType@@0@Z
 * Callers:
 *     ??$?0VCbsLanguageSession@@$00@LanguageFeaturesRegistrar@@QEAA@AEBVCbsLanguageSession@@AEAY00$$CBW4PayloadType@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBW4PayloadType@@@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@QEAAPEAW4PayloadType@@QEAW42@AEBW42@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LanguageFeaturesRegistrar::VectorFromRange<enum PayloadType const *>(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3)
{
  _BYTE *v6; // rdx

  v6 = 0LL;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  for ( *(_QWORD *)(a1 + 16) = 0LL; a2 != a3; ++a2 )
  {
    if ( v6 == *(_BYTE **)(a1 + 16) )
    {
      std::vector<enum PayloadType>::_Emplace_reallocate<enum PayloadType const &>((const void **)a1, v6, a2);
    }
    else
    {
      *(_DWORD *)v6 = *a2;
      *(_QWORD *)(a1 + 8) += 4LL;
    }
    v6 = *(_BYTE **)(a1 + 8);
  }
  return a1;
}
