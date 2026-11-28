/*
 * XREFs of NtfsAllocBlackboxCreateRecordRequest @ 0x1C024E018
 * Callers:
 *     NtfsPostBlackboxSlowIoRecord @ 0x1C00585D8 (NtfsPostBlackboxSlowIoRecord.c)
 * Callees:
 *     memset @ 0x1C0037E80 (memset.c)
 */

_WORD *NtfsAllocBlackboxCreateRecordRequest()
{
  _WORD *PoolWithTag; // rax
  _WORD *v1; // rbx

  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x60uLL, 0x5846744Eu);
  v1 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x60uLL);
    v1[30] = 32;
  }
  return v1;
}
