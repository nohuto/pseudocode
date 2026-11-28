/*
 * XREFs of NtfsAddDosOnlyName @ 0x1C0151EB0
 * Callers:
 *     NtfsAddLink @ 0x1C00E3F1C (NtfsAddLink.c)
 *     TxfResolveShortNameConflict @ 0x1C0288DC4 (TxfResolveShortNameConflict.c)
 * Callees:
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAddIndexEntry @ 0x1C00E4688 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsGenerateDosName @ 0x1C0152004 (NtfsGenerateDosName.c)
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
  size_t Size; // [rsp+28h] [rbp-A0h]
  unsigned __int8 *PoolWithTag; // [rsp+50h] [rbp-78h]
  PVOID v15[12]; // [rsp+60h] [rbp-68h] BYREF

  memset(v15, 0, 0x58uLL);
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x5AuLL, 0x4146744Eu);
  NtfsGenerateDosName(a1, a2, a3, a4, PoolWithTag, a6, a7, a8);
  LODWORD(Size) = 2 * PoolWithTag[64] + 66;
  NtfsCreateAttributeWithValue(a1, a3, 0x30u, 0LL, PoolWithTag, Size, 0, (__int64)PoolWithTag, a5, v15);
  NtfsAddIndexEntry(a1, a2, (int)PoolWithTag, 2 * (unsigned int)PoolWithTag[64] + 66, a3 + 8, 0LL, 0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v12, v15);
}
