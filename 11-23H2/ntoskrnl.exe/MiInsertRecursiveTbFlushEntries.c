/*
 * XREFs of MiInsertRecursiveTbFlushEntries
 * Callers:
 *     MiDeleteNonPagedPoolPte
 *     MiFlushValidPteFromTb
 *     MiInitializeSystemPageTable
 *     MiReplacePfnWithGapMapping
 *     MiWritePteHighLevel
 * Callees:
 *     MiInsertTbFlushEntry
 */

void __fastcall MiInsertRecursiveTbFlushEntries(__int64 a1, int a2, unsigned __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // rbp

  if ( a2 >= 0 )
  {
    v5 = 1LL;
    v6 = (unsigned int)(a2 + 1);
    do
    {
      a3 = (__int64)(a3 << 25) >> 16;
      MiInsertTbFlushEntry(a1, a3, v5, 0);
      v5 <<= 9;
      --v6;
    }
    while ( v6 );
  }
}
