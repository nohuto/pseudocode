/*
 * XREFs of FindDirtyPage
 * Callers:
 *     AnalysisPass
 *     PageUpdateAnalysis
 *     RedoPass
 * Callees:
 *     NtfsGetFirstRestartTable
 *     NtfsGetNextRestartTable
 */

char __fastcall FindDirtyPage(__int64 a1, int a2, signed __int64 a3)
{
  _DWORD *i; // rax
  _QWORD *v7; // r11
  signed __int64 v8; // rdx

  if ( !*(_QWORD *)(a1 + 208) )
  {
    return 0;
  }
  for ( i = NtfsGetFirstRestartTable(a1); ; i = NtfsGetNextRestartTable(a1, (__int64)i) )
  {
    if ( !i )
    {
      *v7 = 0LL;
      return 0;
    }
    if ( i[1] == a2 )
    {
      v8 = *((_QWORD *)i + 2);
      if ( a3 >= v8 && a3 < v8 + (unsigned int)i[3] )
      {
        break;
      }
    }
  }
  *v7 = i;
  return 1;
}
