/*
 * XREFs of McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C00494C4
 * Callers:
 *     NtfsVolumeDasdIo @ 0x1C00307B8 (NtfsVolumeDasdIo.c)
 *     NtfsGetRetrievalPointers @ 0x1C00C6414 (NtfsGetRetrievalPointers.c)
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 *     NtfsCommonVolumeOpen @ 0x1C015022C (NtfsCommonVolumeOpen.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C0157324 (NtfsGetRetrievalPointerBase.c)
 *     NtfsCorruptionHandling @ 0x1C0168DE8 (NtfsCorruptionHandling.c)
 *     NtfsLockVolume @ 0x1C016F5E4 (NtfsLockVolume.c)
 *     NtfsDismountVolume @ 0x1C016FB20 (NtfsDismountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C01705A0 (NtfsLockVolumeInternal.c)
 *     NtfsUnlockVolume @ 0x1C0170E50 (NtfsUnlockVolume.c)
 *     TxfInitializeVolume @ 0x1C018ED04 (TxfInitializeVolume.c)
 *     TxfStartRm @ 0x1C0195FD0 (TxfStartRm.c)
 *     NtfsMarkHandle @ 0x1C01A5F08 (NtfsMarkHandle.c)
 *     NtfsGetVolumeBitmap @ 0x1C01D0890 (NtfsGetVolumeBitmap.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 *     NtfsEnumerateUsnData @ 0x1C022659C (NtfsEnumerateUsnData.c)
 *     NtfsGetBootAreaInfo @ 0x1C022751C (NtfsGetBootAreaInfo.c)
 *     NtfsLookupStreamFromCluster @ 0x1C0229590 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C0229C6C (NtfsMarkVolumeDirty.c)
 *     NtfsQueryFileLayout @ 0x1C022DA88 (NtfsQueryFileLayout.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C0234138 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsSetPersistentVolumeState @ 0x1C023A6B8 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C023AD10 (NtfsSetShortNameBehavior.c)
 *     NtfsToggleTraceVolume @ 0x1C023DBA4 (NtfsToggleTraceVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C023DDA0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsRepairItem @ 0x1C025B474 (NtfsRepairItem.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C0272CB8 (TxfFsctlWriteBackupInformation.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0028654 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0ppwwd_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, ...)
{
  _BYTE v3[16]; // [rsp+30h] [rbp-61h] BYREF
  va_list v4; // [rsp+40h] [rbp-51h]
  __int64 v5; // [rsp+48h] [rbp-49h]
  va_list v6; // [rsp+50h] [rbp-41h]
  __int64 v7; // [rsp+58h] [rbp-39h]
  _DWORD *v8; // [rsp+60h] [rbp-31h]
  __int64 v9; // [rsp+68h] [rbp-29h]
  __int64 v10; // [rsp+70h] [rbp-21h]
  _DWORD v11[2]; // [rsp+78h] [rbp-19h] BYREF
  _DWORD *v12; // [rsp+80h] [rbp-11h]
  __int64 v13; // [rsp+88h] [rbp-9h]
  __int64 v14; // [rsp+90h] [rbp-1h]
  _DWORD v15[2]; // [rsp+98h] [rbp+7h] BYREF
  va_list v16; // [rsp+A0h] [rbp+Fh]
  __int64 v17; // [rsp+A8h] [rbp+17h]
  __int64 v18; // [rsp+E0h] [rbp+4Fh] BYREF
  va_list va; // [rsp+E0h] [rbp+4Fh]
  __int64 v20; // [rsp+E8h] [rbp+57h] BYREF
  va_list va1; // [rsp+E8h] [rbp+57h]
  __int64 v22; // [rsp+F0h] [rbp+5Fh]
  __int64 v23; // [rsp+F8h] [rbp+67h]
  __int64 v24; // [rsp+100h] [rbp+6Fh]
  __int64 v25; // [rsp+108h] [rbp+77h]
  va_list va2; // [rsp+110h] [rbp+7Fh] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v18 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v20 = va_arg(va2, _QWORD);
  v22 = va_arg(va2, _QWORD);
  v23 = va_arg(va2, _QWORD);
  v24 = va_arg(va2, _QWORD);
  v25 = va_arg(va2, _QWORD);
  v9 = 2LL;
  va_copy(v4, va);
  v13 = 2LL;
  va_copy(v6, va1);
  v5 = 8LL;
  v7 = 8LL;
  v8 = v11;
  v10 = v23;
  v11[1] = 0;
  v11[0] = (unsigned __int16)(2 * v22);
  v12 = v15;
  v14 = v25;
  v15[1] = 0;
  v15[0] = (unsigned __int16)(2 * v24);
  va_copy(v16, va2);
  v17 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)v3);
}
