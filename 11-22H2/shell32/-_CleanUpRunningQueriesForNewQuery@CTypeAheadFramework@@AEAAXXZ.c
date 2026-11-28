/*
 * XREFs of ?_CleanUpRunningQueriesForNewQuery@CTypeAheadFramework@@AEAAXXZ @ 0x1806361E4
 * Callers:
 *     ?OnSearchQueryChanged@CTypeAheadFramework@@UEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@@Z @ 0x180635940 (-OnSearchQueryChanged@CTypeAheadFramework@@UEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@@Z.c)
 * Callees:
 *     ?_AllRequestedProvidersReportedResults@CTypeAheadFramework@@AEAAHXZ @ 0x180635FF0 (-_AllRequestedProvidersReportedResults@CTypeAheadFramework@@AEAAHXZ.c)
 *     ?_CleanUpRunningQueries@CTypeAheadFramework@@AEAAXXZ @ 0x180636090 (-_CleanUpRunningQueries@CTypeAheadFramework@@AEAAXXZ.c)
 *     ?_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ @ 0x1806370E0 (-_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ.c)
 */

void __fastcall CTypeAheadFramework::_CleanUpRunningQueriesForNewQuery(CTypeAheadFramework *this)
{
  _WORD *v2; // rax

  CTypeAheadFramework::_CleanUpRunningQueries(this);
  v2 = (_WORD *)*((_QWORD *)this + 31);
  if ( (!v2 || !*v2) && (*((_BYTE *)this + 60) & 8) == 0 )
  {
    *((_DWORD *)this + 117) = 1;
    if ( (unsigned int)CTypeAheadFramework::_AllRequestedProvidersReportedResults(this) )
      CTypeAheadFramework::_ProcessNewResults(this);
  }
}
