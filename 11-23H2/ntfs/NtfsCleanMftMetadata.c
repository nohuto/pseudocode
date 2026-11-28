/*
 * XREFs of NtfsCleanMftMetadata @ 0x1C024DBFC
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x1C022D588 (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsIterateMft @ 0x1C01DEEDE (NtfsIterateMft.c)
 */

__int64 __fastcall NtfsCleanMftMetadata(__int64 a1)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 96);
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 472) + 96LL) )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 472) + 96LL) = ExAllocatePoolWithTag(
                                                  (POOL_TYPE)(PoolType | 0x10),
                                                  0x10000uLL,
                                                  0x3066744Eu);
    *(_DWORD *)(*(_QWORD *)(a1 + 472) + 104LL) = 0x2000;
  }
  result = NtfsIterateMft(
             a1,
             v2,
             (_QWORD *)(*(_QWORD *)(a1 + 472) + 88LL),
             49,
             (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsCleanFileAndDirectoryMetadataWorker,
             0LL);
  if ( (_DWORD)result == -1073741807 )
    return 0LL;
  return result;
}
