/*
 * XREFs of MiMirrorPurgePartitionPages
 * Callers:
 *     <none>
 * Callees:
 *     MiPurgePartitionStandby
 *     MiPurgeZeroList
 */

void __fastcall MiMirrorPurgePartitionPages(__int64 a1, unsigned int a2)
{
  if ( a2 )
  {
    MiPurgePartitionStandby(a1, a2);
    *(_BYTE *)(a1 + 15780) = 0;
  }
  MiPurgeZeroList(a1);
}
