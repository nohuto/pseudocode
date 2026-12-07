/*
 * XREFs of NtfsSetFsLabelInfo
 * Callers:
 *     NtfsCommonSetVolumeInfo
 * Callees:
 *     memmove
 *     memset
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsLookupInFileRecord
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSetFsLabelInfo(_LIST_ENTRY *a1, __int64 a2, unsigned int *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int *v9[12]; // [rsp+50h] [rbp-68h] BYREF

  memset(v9, 0, 0x58uLL);
  if ( *a3 > 0x40 || (*a3 & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000086, 0x2408E1u);
    }
    return 3221225606LL;
  }
  else
  {
    if ( NtfsLookupInFileRecord(
           a1,
           *(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL),
           (int *)(*(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL) + 8LL),
           96LL,
           0LL,
           0LL,
           0,
           0LL,
           0,
           (unsigned __int64)v9) )
    {
      NtfsChangeAttributeValue(
        a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL),
        0,
        a3 + 1,
        *a3,
        1,
        0,
        0,
        0,
        (__int64 *)v9);
    }
    else
    {
      NtfsCleanupAttributeContext(v6, v9);
      memset(v9, 0, 0x58uLL);
      NtfsCreateAttributeWithValue(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL),
        0x60u,
        0LL,
        (char *)a3 + 4,
        *a3,
        0,
        0LL,
        1,
        v9);
    }
    *(_WORD *)(*(_QWORD *)(a2 + 248) + 6LL) = *(_WORD *)a3;
    memmove((void *)(*(_QWORD *)(a2 + 248) + 32LL), a3 + 1, *(unsigned __int16 *)(*(_QWORD *)(a2 + 248) + 6LL));
    NtfsCleanupAttributeContext(v7, v9);
    return 0LL;
  }
}
