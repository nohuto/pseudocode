/*
 * XREFs of NtfsSetFsLabelInfo @ 0x1C01877B8
 * Callers:
 *     NtfsCommonSetVolumeInfo @ 0x1C0187400 (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 */

__int64 __fastcall NtfsSetFsLabelInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int *v9[12]; // [rsp+50h] [rbp-68h] BYREF

  memset(v9, 0, 0x58uLL);
  if ( *(_DWORD *)a3 > 0x40u || (*(_DWORD *)a3 & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000086, 0x2408E1u);
    return 3221225606LL;
  }
  else
  {
    if ( NtfsLookupInFileRecord(
           a1,
           *(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL),
           (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL) + 8LL),
           0x60u,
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
        (char *)(a3 + 4),
        *(_DWORD *)a3,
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
        a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL),
        0x60u,
        0LL,
        (void *)(a3 + 4),
        *(_DWORD *)a3,
        0,
        0LL,
        1,
        v9);
    }
    *(_WORD *)(*(_QWORD *)(a2 + 248) + 6LL) = *(_WORD *)a3;
    memmove(
      (void *)(*(_QWORD *)(a2 + 248) + 32LL),
      (const void *)(a3 + 4),
      *(unsigned __int16 *)(*(_QWORD *)(a2 + 248) + 6LL));
    NtfsCleanupAttributeContext(v7, v9);
    return 0LL;
  }
}
