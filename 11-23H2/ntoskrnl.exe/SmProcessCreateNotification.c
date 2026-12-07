/*
 * XREFs of SmProcessCreateNotification
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     SmpGetProcessPartition
 *     SmpKeyedStoreCreate
 */

__int64 __fastcall SmProcessCreateNotification(__int64 a1, __int64 a2)
{
  __int64 ProcessPartition; // rdx
  LUID v3; // r8
  char v4; // r9

  if ( (*(_DWORD *)(a1 + 2172) & 0x40000000) != 0 )
  {
    return 3221225659LL;
  }
  if ( !dword_140C6B400 )
  {
    return 3221225659LL;
  }
  ProcessPartition = SmpGetProcessPartition(a1, a2, a1, (unsigned int)a2);
  if ( (*(_DWORD *)(ProcessPartition + 2064) & 0xC) == 0 )
  {
    return 3221225659LL;
  }
  if ( (v4 & 3) != 0 )
  {
    return SmpKeyedStoreCreate(ProcessPartition + 2072, ProcessPartition, v3);
  }
  return 3221266944LL;
}
