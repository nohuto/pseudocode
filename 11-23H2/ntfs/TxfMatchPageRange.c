/*
 * XREFs of TxfMatchPageRange @ 0x1C0285990
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfMatchPageRange(_RTL_AVL_TABLE *a1, _BYTE *a2, unsigned int *a3)
{
  unsigned int v3; // r8d

  if ( (a2[30] & 1) == 0 )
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
  if ( *(_QWORD *)a3 >= *(_QWORD *)a2 + (unsigned __int64)*((unsigned int *)a2 + 6) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v3 = 3417014;
      goto LABEL_7;
    }
    return 3221226098LL;
  }
  if ( *(_QWORD *)a3 + (unsigned __int64)a3[6] > *(_QWORD *)a2 )
    return 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000273, 0x3423BAu);
  return 3221226099LL;
}
