/*
 * XREFs of LfsInitializeLogFileService @ 0x1C01B96EC
 * Callers:
 *     DriverEntry @ 0x1C02B5B84 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C0037E80 (memset.c)
 *     LfsInitializeReservedBuffers @ 0x1C01B9850 (LfsInitializeReservedBuffers.c)
 */

char __fastcall LfsInitializeLogFileService(__int64 (__fastcall *a1)(_QWORD, _QWORD, _QWORD, _QWORD))
{
  unsigned int v2; // r14d
  char v3; // bl
  PVOID PoolWithTag; // rdx
  unsigned __int16 i; // cx

  v2 = NtfsMaxNestingLevel;
  v3 = 0;
  if ( LfsData == 8390660 && (dword_1C00A7524 & 2) != 0 )
  {
    v3 = 1;
  }
  else
  {
    LfsFlushReserveStacks = 0LL;
    LfsMaxNestingLevel = NtfsMaxNestingLevel;
    memset(&LfsData, 0, 0x80uLL);
    dword_1C00A7524 = 1;
    LfsData = 8390660;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * (unsigned int)(NtfsMaxNestingLevel + 1), 0x4973664Cu);
    LfsFlushReserveStacks = PoolWithTag;
    if ( PoolWithTag )
    {
      for ( i = 0; i <= v2; ++i )
        *((_QWORD *)PoolWithTag + i) = 0LL;
      if ( (int)LfsInitializeReservedBuffers(&unk_1C00A7528) >= 0 )
      {
        qword_1C00A7598 = a1;
        dword_1C00A7524 = dword_1C00A7524 & 0xFFFFFFFC | 2;
        LfsUsaSeqNumber = MEMORY[0xFFFFF78000000014];
        v3 = 1;
      }
    }
  }
  if ( !v3 && LfsFlushReserveStacks )
  {
    ExFreePoolWithTag(LfsFlushReserveStacks, 0);
    LfsFlushReserveStacks = 0LL;
  }
  return v3;
}
