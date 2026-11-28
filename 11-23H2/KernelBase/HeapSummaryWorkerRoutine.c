/*
 * XREFs of HeapSummaryWorkerRoutine @ 0x1800F7DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HeapSummaryWorkerRoutine(__int64 a1, _QWORD *a2)
{
  if ( *(_DWORD *)a1 == 3 )
  {
    a2[3] += *(_QWORD *)(a1 + 24);
    a2[4] += *(_QWORD *)(a1 + 24);
  }
  else if ( *(_DWORD *)a1 == 4 )
  {
    if ( *(_DWORD *)(a1 + 32) == 1 )
      a2[2] += *(_QWORD *)(a1 + 24);
  }
  else if ( *(_DWORD *)a1 == 5 && (*(_BYTE *)(a1 + 24) & 1) != 0 )
  {
    a2[1] += *(_QWORD *)(a1 + 32);
  }
  return 0LL;
}
