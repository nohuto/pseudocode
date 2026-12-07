/*
 * XREFs of MiComputeCommitThresholds
 * Callers:
 *     MiIncreaseCommitLimits
 *     MiInsertPartitionPages
 *     MiReduceCommitLimits
 * Callees:
 *     MiSyncCommitSignals
 */

int __fastcall MiComputeCommitThresholds(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // r8

  v4 = a1[2227];
  v5 = v4 / 0xA;
  if ( v4 / 0xA > 0x10000 )
  {
    v5 = 0x10000LL;
  }
  a1[2052] = v4 - v5;
  v6 = v4 >> 2;
  if ( v4 >> 2 > 0x100000 )
  {
    v6 = 0x100000LL;
  }
  v7 = v4 - v6;
  a1[2051] = v7;
  return MiSyncCommitSignals((__int64)a1, 1LL, v7, a4);
}
