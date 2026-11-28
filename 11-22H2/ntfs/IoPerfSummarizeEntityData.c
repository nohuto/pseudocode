/*
 * XREFs of IoPerfSummarizeEntityData @ 0x1C017C170
 * Callers:
 *     NtfsIoPerfSendVolumeData @ 0x1C014A284 (NtfsIoPerfSendVolumeData.c)
 * Callees:
 *     ?IoPerfSnapshotEntityCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x1C017C2D0 (-IoPerfSnapshotEntityCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 *     ?IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@@Z @ 0x1C017C580 (-IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@.c)
 */

unsigned __int64 __fastcall IoPerfSummarizeEntityData(__int64 a1)
{
  __int64 v2; // rdx
  unsigned __int64 result; // rax
  unsigned int i; // edi
  _QWORD *v5; // r14

  IoPerfSnapshotEntityCounters((struct _IO_PERF_ENTITY_DATA *)a1);
  qword_1C00AC870 = qword_1C00AC848 - *(_QWORD *)(a1 + 72);
  qword_1C00AC880 = qword_1C00AC848;
  v2 = (qword_1C00AC870 / 0xAuLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  qword_1C00AC878 = (v2 + ((qword_1C00AC870 / 0xAuLL - v2) >> 1)) >> 9;
  qword_1C00AC8B0 = qword_1C00AC848 - *(_QWORD *)(a1 + 64);
  qword_1C00AC8C0 = qword_1C00AC848;
  result = 0x624DD2F1A9FBE77LL * (qword_1C00AC8B0 / 0xAuLL);
  qword_1C00AC8B8 = qword_1C00AC8B0 / 0xAuLL / 0x3E8;
  if ( byte_1C00AC888 )
    *(_QWORD *)(a1 + 72) = qword_1C00AC848;
  if ( byte_1C00AC8C8 )
  {
    result = qword_1C00AC848;
    *(_QWORD *)(a1 + 64) = qword_1C00AC848;
  }
  for ( i = 0; i < (unsigned __int16)dword_1C00ACED8; ++i )
  {
    v5 = (_QWORD *)(a1 + 8);
    if ( byte_1C00AC888 )
      IoPerfSummarizeIoTypeData(
        (struct _IO_PERF_IO_TYPE_SUMMARY *)(qword_1C00AC858 + 320LL * i),
        *(const void **)(qword_1C00AC838 + 8LL * i),
        *(void **)(((unsigned __int64)i << 6) + *v5 + 32),
        *(const struct _IO_PERF_BUCKETS_INFO **)(((unsigned __int64)i << 6) + *v5 + 16));
    if ( byte_1C00AC8C8 )
      IoPerfSummarizeIoTypeData(
        (struct _IO_PERF_IO_TYPE_SUMMARY *)(qword_1C00AC898 + 320LL * i),
        *(const void **)(qword_1C00AC838 + 8LL * i),
        *(void **)(((unsigned __int64)i << 6) + *v5 + 48),
        *(const struct _IO_PERF_BUCKETS_INFO **)(((unsigned __int64)i << 6) + *v5 + 16));
    result = (unsigned __int16)dword_1C00ACED8;
  }
  return result;
}
