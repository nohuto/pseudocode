/*
 * XREFs of ??$_Uninitialized_move@PEAUScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioPathTuple@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@0@@Z @ 0x1800F7474
 * Callers:
 *     ??$_Emplace_reallocate@UScenarioPathTuple@Diagnostics@Microsoft@@@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioPathTuple@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1800C0AA4 (--$_Emplace_reallocate@UScenarioPathTuple@Diagnostics@Microsoft@@@-$vector@UScenarioPathTuple@Di.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::ScenarioPathTuple *>(
        _QWORD *a1,
        _QWORD *a2,
        _BYTE *a3)
{
  _QWORD *v5; // r8
  _BYTE *v6; // r10

  if ( a1 != a2 )
  {
    v5 = a1 + 4;
    v6 = (_BYTE *)(a3 - (_BYTE *)a1);
    do
    {
      *a3 = *((_BYTE *)v5 - 32);
      a3 += 40;
      *((_BYTE *)v5 + (_QWORD)v6 - 31) = *((_BYTE *)v5 - 31);
      *(_QWORD *)((char *)v5 + (_QWORD)v6 - 24) = 0LL;
      *(_QWORD *)((char *)v5 + (_QWORD)v6 - 8) = 0LL;
      *(_QWORD *)&v6[(_QWORD)v5] = 0LL;
      *(_OWORD *)((char *)v5 + (_QWORD)v6 - 24) = *(_OWORD *)(v5 - 3);
      *(_OWORD *)((char *)v5 + (_QWORD)v6 - 8) = *(_OWORD *)(v5 - 1);
      *(v5 - 1) = 0LL;
      *v5 = 7LL;
      *((_WORD *)v5 - 12) = 0;
      v5 += 5;
    }
    while ( v5 - 4 != a2 );
  }
  return a3;
}
