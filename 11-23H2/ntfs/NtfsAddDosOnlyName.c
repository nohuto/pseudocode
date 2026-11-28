/*
 * XREFs of NtfsAddDosOnlyName @ 0x1C0163480
 * Callers:
 *     NtfsAddLink @ 0x1C012272C (NtfsAddLink.c)
 *     TxfResolveShortNameConflict @ 0x1C02962B0 (TxfResolveShortNameConflict.c)
 * Callees:
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsAddIndexEntry @ 0x1C0122EE4 (NtfsAddIndexEntry.c)
 *     NtfsGenerateDosName @ 0x1C01635D4 (NtfsGenerateDosName.c)
 */

void __fastcall NtfsAddDosOnlyName(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v12; // rcx
  unsigned __int8 *PoolWithTag; // [rsp+50h] [rbp-78h]
  unsigned int *v14[12]; // [rsp+60h] [rbp-68h] BYREF

  memset(v14, 0, 0x58uLL);
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x5AuLL, 0x4146744Eu);
  NtfsGenerateDosName(a1, a2, a3, a4, PoolWithTag, a6, a7, a8);
  NtfsCreateAttributeWithValue(
    a1,
    a3,
    0x30u,
    0LL,
    PoolWithTag,
    2 * PoolWithTag[64] + 66,
    0,
    (__int64)PoolWithTag,
    a5,
    v14);
  NtfsAddIndexEntry(a1, a2, (__int64)PoolWithTag, 2 * (unsigned int)PoolWithTag[64] + 66, a3 + 8, 0LL, 0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v12, v14);
}
