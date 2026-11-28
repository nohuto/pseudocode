/*
 * XREFs of FsLibIoPerfSummarizeVolumeData @ 0x1C01714B4
 * Callers:
 *     NtfsIoPerfSendVolumeData @ 0x1C0116F9C (NtfsIoPerfSendVolumeData.c)
 * Callees:
 *     FsLibIoPerfSummarizeIoTypeData @ 0x1C0171630 (FsLibIoPerfSummarizeIoTypeData.c)
 *     FsLibIoPerfSnapshotVolumeCounters @ 0x1C0171880 (FsLibIoPerfSnapshotVolumeCounters.c)
 */

unsigned __int64 __fastcall FsLibIoPerfSummarizeVolumeData(_QWORD *a1)
{
  __int64 v2; // rdx
  unsigned __int64 result; // rax
  unsigned int i; // edi

  FsLibIoPerfSnapshotVolumeCounters();
  qword_1C00A8890 = qword_1C00A8868 - a1[9];
  v2 = (qword_1C00A8890 / 0xAuLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  qword_1C00A8898 = (v2 + ((qword_1C00A8890 / 0xAuLL - v2) >> 1)) >> 9;
  qword_1C00A88C8 = qword_1C00A8868 - a1[8];
  result = 0x624DD2F1A9FBE77LL * (qword_1C00A88C8 / 0xAuLL);
  qword_1C00A88D0 = qword_1C00A88C8 / 0xAuLL / 0x3E8;
  if ( byte_1C00A88A0 )
    a1[9] = qword_1C00A8868;
  if ( byte_1C00A88D8 )
  {
    result = qword_1C00A8868;
    a1[8] = qword_1C00A8868;
  }
  for ( i = 0; i < (unsigned __int16)dword_1C00A8ED8; ++i )
  {
    if ( byte_1C00A88A0 )
      FsLibIoPerfSummarizeIoTypeData(
        qword_1C00A8878 + 208LL * i,
        *(_QWORD *)(qword_1C00A8858 + 8LL * i),
        *(_QWORD *)(((unsigned __int64)i << 6) + a1[1] + 24),
        *(_QWORD *)(((unsigned __int64)i << 6) + a1[1] + 8));
    if ( byte_1C00A88D8 )
      FsLibIoPerfSummarizeIoTypeData(
        qword_1C00A88B0 + 208LL * i,
        *(_QWORD *)(qword_1C00A8858 + 8LL * i),
        *(_QWORD *)(((unsigned __int64)i << 6) + a1[1] + 32),
        *(_QWORD *)(((unsigned __int64)i << 6) + a1[1] + 8));
    result = (unsigned __int16)dword_1C00A8ED8;
  }
  return result;
}
