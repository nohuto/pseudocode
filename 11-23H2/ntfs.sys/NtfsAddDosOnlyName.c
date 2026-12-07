/*
 * XREFs of NtfsAddDosOnlyName
 * Callers:
 *     NtfsAddLink
 *     TxfResolveShortNameConflict
 * Callees:
 *     memset
 *     NtfsAddIndexEntry
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsGenerateDosName
 */

void __fastcall NtfsAddDosOnlyName(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v12; // rcx
  char *PoolWithTag; // [rsp+50h] [rbp-78h]
  unsigned int *v14[12]; // [rsp+60h] [rbp-68h] BYREF

  memset(v14, 0, 0x58uLL);
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x5AuLL, 'AFtN');
  NtfsGenerateDosName(a1, a2, a3, a4, (__int64)PoolWithTag, a6, a7, a8);
  NtfsCreateAttributeWithValue(
    (__int64)a1,
    a3,
    0x30u,
    0LL,
    PoolWithTag,
    2 * (unsigned __int8)PoolWithTag[64] + 66,
    0,
    (__int64)PoolWithTag,
    a5,
    v14);
  NtfsAddIndexEntry(
    (__int64)a1,
    a2,
    (__int64)PoolWithTag,
    2 * (unsigned __int8)PoolWithTag[64] + 66,
    (_QWORD *)(a3 + 8),
    0LL,
    0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v12, v14);
}
