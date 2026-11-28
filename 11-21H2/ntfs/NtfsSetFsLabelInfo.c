/*
 * XREFs of NtfsSetFsLabelInfo @ 0x1C01848C8
 * Callers:
 *     NtfsCommonSetVolumeInfo @ 0x1C0184520 (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsSetFsLabelInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  size_t Size; // [rsp+28h] [rbp-90h]
  size_t v10; // [rsp+40h] [rbp-78h]
  PVOID v11[12]; // [rsp+50h] [rbp-68h] BYREF

  memset(v11, 0, 0x58uLL);
  if ( *(_DWORD *)a3 > 0x40u || (*(_DWORD *)a3 & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000086, 0x2408E0u);
    return 3221225606LL;
  }
  else
  {
    LODWORD(v10) = 0;
    if ( NtfsLookupInFileRecord(
           a1,
           *(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL),
           (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL) + 8LL),
           96,
           0LL,
           0LL,
           0,
           0LL,
           v10,
           (__int64)v11) )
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
        (__int64 *)v11);
    }
    else
    {
      NtfsCleanupAttributeContext(v6, v11);
      memset(v11, 0, 0x58uLL);
      LODWORD(Size) = *(_DWORD *)a3;
      NtfsCreateAttributeWithValue(
        a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL),
        0x60u,
        0LL,
        (void *)(a3 + 4),
        Size,
        0,
        0LL,
        1,
        v11);
    }
    *(_WORD *)(*(_QWORD *)(a2 + 248) + 6LL) = *(_WORD *)a3;
    memmove(
      (void *)(*(_QWORD *)(a2 + 248) + 32LL),
      (const void *)(a3 + 4),
      *(unsigned __int16 *)(*(_QWORD *)(a2 + 248) + 6LL));
    NtfsCleanupAttributeContext(v7, v11);
    return 0LL;
  }
}
