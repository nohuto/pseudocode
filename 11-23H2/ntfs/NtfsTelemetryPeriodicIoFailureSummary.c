/*
 * XREFs of NtfsTelemetryPeriodicIoFailureSummary @ 0x1C018912C
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C014A0A0 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     McTemplateK0jqzr1tjqzr5qzr7qzr9qzr11qqzr14qqqqqqQR21QR21QR21QR21DR21QR21_EtwWriteTransfer @ 0x1C005FB60 (McTemplateK0jqzr1tjqzr5qzr7qzr9qzr11qqzr14qqqqqqQR21QR21QR21QR21DR21QR21_EtwWriteTransfer.c)
 *     NtfsRepairGetVolumeId @ 0x1C016BF88 (NtfsRepairGetVolumeId.c)
 *     FsLibIoFailureCleanupSummary @ 0x1C0188650 (FsLibIoFailureCleanupSummary.c)
 *     FsLibIoFailureSummarizeTableForEventLog @ 0x1C01891B4 (FsLibIoFailureSummarizeTableForEventLog.c)
 */

void __fastcall NtfsTelemetryPeriodicIoFailureSummary(__int64 a1, __int64 a2)
{
  int v4; // ecx
  __int64 v5; // [rsp+108h] [rbp-60h] BYREF
  ULONGLONG v6; // [rsp+110h] [rbp-58h]
  __int128 v7; // [rsp+118h] [rbp-50h] BYREF
  char v9; // [rsp+180h] [rbp+18h] BYREF
  int v10; // [rsp+188h] [rbp+20h]

  v5 = 0LL;
  v7 = 0LL;
  v9 = 0;
  FsLibIoFailureSummarizeTableForEventLog(a2 + 9544, &v5, (unsigned int)PoolType);
  if ( v5 )
  {
    if ( *(_BYTE *)(v5 + 2564) )
    {
      v6 = (KeQueryUnbiasedInterruptTime() - qword_1C00A7D10) / 0xA / 0x3E8 / 0x3E8;
      NtfsRepairGetVolumeId(a1, a2, 1, (__int64)&v7, &v9);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x40) != 0 )
      {
        v4 = *(_DWORD *)(a2 + 6740);
        v10 = *(unsigned __int16 *)(a2 + 6808) >> 1;
        if ( (unsigned int)(v4 - 1) > 0x12 )
          LOBYTE(v4) = 0;
        McTemplateK0jqzr1tjqzr5qzr7qzr9qzr11qqzr14qqqqqqQR21QR21QR21QR21DR21QR21_EtwWriteTransfer(
          (unsigned __int16)v7 >> 1,
          a2,
          v5 + 1024,
          a2 + 7904,
          (unsigned __int16)v7 >> 1,
          *((__int64 *)&v7 + 1),
          BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL)) & 1,
          a2 + 7888,
          *(unsigned __int16 *)(a2 + 6744) >> 1,
          *(_QWORD *)(a2 + 6752),
          *(unsigned __int16 *)(a2 + 6760) >> 1,
          *(_QWORD *)(a2 + 6768),
          *(unsigned __int16 *)(a2 + 6776) >> 1,
          *(_QWORD *)(a2 + 6784),
          *(unsigned __int16 *)(a2 + 6792) >> 1,
          *(_QWORD *)(a2 + 6800),
          v4,
          v10,
          *(_QWORD *)(a2 + 6816),
          v6,
          *(_DWORD *)(v5 + 2568),
          *(_DWORD *)(v5 + 2576),
          *(_DWORD *)(v5 + 2572),
          *(_DWORD *)(v5 + 2580),
          *(_DWORD *)(v5 + 2560),
          v5 + 1536,
          v5 + 2048,
          v5 + 1792,
          v5 + 2304,
          v5 + 1024,
          v5 + 1280);
      }
      if ( v9 )
        ExFreePoolWithTag(*((PVOID *)&v7 + 1), 0);
    }
    FsLibIoFailureCleanupSummary(&v5);
  }
}
