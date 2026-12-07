/*
 * XREFs of MiBadPageInserted
 * Callers:
 *     MiInsertPageInList
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiBadPageInserted(int a1)
{
  LONG *v1; // rbx

  if ( a1 )
  {
    v1 = 0LL;
  }
  else
  {
    v1 = (LONG *)&MiSystemPartition;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140C6CF60);
  }
  ++dword_140C6802C;
  if ( !byte_140C68003 )
  {
    byte_140C68003 = 1;
  }
  if ( v1 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v1 + 1688);
  }
}
