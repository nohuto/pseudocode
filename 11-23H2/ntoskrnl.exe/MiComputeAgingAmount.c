/*
 * XREFs of MiComputeAgingAmount
 * Callers:
 *     MiAgeWorkingSet
 * Callees:
 *     ExpAcquireSpinLockExclusive
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 */

unsigned __int64 __fastcall MiComputeAgingAmount(__int64 a1, unsigned __int64 a2, char a3, unsigned int a4)
{
  LONG *v4; // rsi
  __int64 v5; // r15
  unsigned __int64 v6; // rbp
  int *v10; // rcx
  __int64 v11; // r14
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  v4 = &dword_140C6A280;
  v5 = *(_QWORD *)(a1 + 16);
  v6 = a4;
  if ( (*(_BYTE *)(a1 + 184) & 7) == 2 )
  {
    v10 = &dword_140C6A280;
  }
  else
  {
    v10 = (int *)(a1 + 256);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(v10, 0xFFu);
  }
  else
  {
    ExpAcquireSpinLockExclusive(v10, 0xFFu);
  }
  if ( (a3 & 2) != 0 )
  {
    v11 = *(unsigned int *)(v5 + 24);
    *(_DWORD *)(v5 + 24) = (v11 + a2) % v6;
  }
  else
  {
    v11 = *(unsigned int *)(v5 + 28);
    *(_DWORD *)(v5 + 28) = (v11 + a2) % v6;
  }
  if ( (*(_BYTE *)(a1 + 184) & 7) != 2 )
  {
    v4 = (LONG *)(a1 + 256);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v4, retaddr);
  }
  else
  {
    *v4 = 0;
  }
  if ( v11 + a2 < a2 )
  {
    v11 = 0LL;
  }
  if ( v6 * (v11 + a2) / 0x3E8 > a2 )
  {
    return a2 * v6 / 0x3E8;
  }
  else
  {
    return v6 * (v11 + a2) / 0x3E8;
  }
}
