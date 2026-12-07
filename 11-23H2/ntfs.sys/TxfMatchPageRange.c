/*
 * XREFs of TxfMatchPageRange
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall TxfMatchPageRange(_RTL_AVL_TABLE *Table, _BYTE *UserData, unsigned int *MatchData)
{
  unsigned int v3; // r8d

  if ( (UserData[30] & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v3 = 3416997;
LABEL_7:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000272, v3);
      return 3221226098LL;
    }
    return 3221226098LL;
  }
  if ( *(_QWORD *)MatchData >= *(_QWORD *)UserData + (unsigned __int64)*((unsigned int *)UserData + 6) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v3 = 3417014;
      goto LABEL_7;
    }
    return 3221226098LL;
  }
  if ( *(_QWORD *)MatchData + (unsigned __int64)MatchData[6] > *(_QWORD *)UserData )
  {
    return 0LL;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000273, 0x3423BAu);
  }
  return 3221226099LL;
}
