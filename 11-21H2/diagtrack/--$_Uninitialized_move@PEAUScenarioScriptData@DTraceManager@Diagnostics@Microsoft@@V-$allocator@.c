/*
 * XREFs of ??$_Uninitialized_move@PEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@0@@Z @ 0x180228BBC
 * Callers:
 *     ??$_Emplace_reallocate@AEBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU2345@AEBU2345@@Z @ 0x1802284B4 (--$_Emplace_reallocate@AEBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@-$vector@USc.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@0@@Z @ 0x18019C388 (--$_Destroy_range@V-$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@s.c)
 */

_OWORD *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *>(
        _QWORD *a1,
        _QWORD *a2,
        _OWORD *a3)
{
  _QWORD *v4; // r8
  char *v5; // r9

  if ( a1 != a2 )
  {
    v4 = a1 + 6;
    v5 = (char *)((char *)a3 - (char *)a1);
    do
    {
      *a3 = *((_OWORD *)v4 - 3);
      a3 = (_OWORD *)((char *)a3 + 56);
      *(_OWORD *)((char *)v4 + (_QWORD)v5 - 32) = *((_OWORD *)v4 - 2);
      *(_QWORD *)((char *)v4 + (_QWORD)v5 - 16) = 0LL;
      *(_QWORD *)((char *)v4 + (_QWORD)v5 - 8) = 0LL;
      *(_QWORD *)((char *)v4 + (_QWORD)v5) = 0LL;
      *(_QWORD *)((char *)v4 + (_QWORD)v5 - 16) = *(v4 - 2);
      *(_QWORD *)((char *)v4 + (_QWORD)v5 - 8) = *(v4 - 1);
      *(_QWORD *)((char *)v4 + (_QWORD)v5) = *v4;
      *(v4 - 2) = 0LL;
      *(v4 - 1) = 0LL;
      *v4 = 0LL;
      v4 += 7;
    }
    while ( v4 - 6 != a2 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>>(
    (__int64)a3,
    (__int64)a3);
  return a3;
}
