/*
 * XREFs of MiEmptyWorkingSetTail
 * Callers:
 *     <none>
 * Callees:
 *     MiFreeWsleList
 */

__int64 __fastcall MiEmptyWorkingSetTail(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 168);
  if ( *(_DWORD *)(v1 + 20) )
  {
    MiFreeWsleList(*(_QWORD *)(a1 + 24), v1 + 8, *(_BYTE *)v1 & 4);
  }
  return 0LL;
}
