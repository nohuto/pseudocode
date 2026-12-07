/*
 * XREFs of KiFlushRangeWorker
 * Callers:
 *     <none>
 * Callees:
 *     KiFlushRangeTb
 */

void __fastcall KiFlushRangeWorker(__int64 a1)
{
  unsigned __int64 *v1; // rbx
  unsigned __int64 v3; // rsi

  v1 = *(unsigned __int64 **)a1;
  v3 = *(_QWORD *)a1 + 8LL * *(unsigned int *)(a1 + 8);
  do
  {
    KiFlushRangeTb(*v1++, *(_DWORD *)(a1 + 12));
  }
  while ( (unsigned __int64)v1 < v3 );
}
