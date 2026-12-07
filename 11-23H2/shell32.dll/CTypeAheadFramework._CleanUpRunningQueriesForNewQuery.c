/*
 * XREFs of ?_CleanUpRunningQueriesForNewQuery@CTypeAheadFramework@@AEAAXXZ
 * Callers:
 *     ?OnSearchQueryChanged@CTypeAheadFramework@@UEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@@Z
 * Callees:
 *     ?_AllRequestedProvidersReportedResults@CTypeAheadFramework@@AEAAHXZ
 *     ?_CleanUpRunningQueries@CTypeAheadFramework@@AEAAXXZ
 *     ?_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ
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
    {
      CTypeAheadFramework::_ProcessNewResults(this);
    }
  }
}
