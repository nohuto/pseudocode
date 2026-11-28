/*
 * XREFs of NtfsSendBeginDismountEvent @ 0x1C0170F2C
 * Callers:
 *     NtfsUnlockVolumeInternal @ 0x1C002C5D4 (NtfsUnlockVolumeInternal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C0068588 (NtfsVerifyVolumeRequest.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsDismountVolume @ 0x1C016FB20 (NtfsDismountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C01705A0 (NtfsLockVolumeInternal.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C024786C (NtfsPerformSurpriseRemoval.c)
 * Callees:
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pqss_EtwWriteTransfer @ 0x1C002C6A0 (McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pqss_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtfsRepairGetVolumeId @ 0x1C015BE1C (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C015EE44 (NtfsFillVcbVolumeGuid.c)
 */

void __fastcall NtfsSendBeginDismountEvent(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rsi
  unsigned __int16 v7; // r12
  __int64 v8; // rax
  unsigned __int16 v9; // r12
  __int128 *v10; // rax
  __int128 *ActivityIdThread; // rax
  __int128 v12; // xmm0
  int v13; // r15d
  _BYTE v14[8]; // [rsp+D0h] [rbp-98h] BYREF
  PEPROCESS Process; // [rsp+D8h] [rbp-90h] BYREF
  const char *ProcessImageFileName; // [rsp+E0h] [rbp-88h]
  __int64 v17; // [rsp+E8h] [rbp-80h]
  __int128 v18; // [rsp+F0h] [rbp-78h] BYREF
  const GUID **v19; // [rsp+100h] [rbp-68h]
  const GUID *v20[3]; // [rsp+110h] [rbp-58h] BYREF

  v4 = a4;
  v18 = 0LL;
  memset(v20, 0, sizeof(v20));
  v17 = 0LL;
  v7 = 0;
  v14[0] = 0;
  Process = 0LL;
  ProcessImageFileName = byte_1C0072BD8;
  if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
    goto LABEL_20;
  v8 = *(_QWORD *)(a2 + 248);
  if ( v8 )
  {
    v9 = *(_WORD *)(v8 + 6);
    if ( v9 > 0x40u || (v9 & 1) != 0 )
      v9 = 0;
    v7 = v9 >> 1;
    v17 = v8 + 32;
  }
  v19 = v20;
  if ( a1 && (v10 = *(__int128 **)(a1 + 112)) != 0LL )
  {
    v12 = *v10;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1, a2);
    if ( !ActivityIdThread )
    {
      v20[0] = 0LL;
      goto LABEL_11;
    }
    v12 = *ActivityIdThread;
  }
  *(_OWORD *)&v20[1] = v12;
  v20[0] = (const GUID *)&v20[1];
LABEL_11:
  NtfsFillVcbVolumeGuid(a1);
  NtfsRepairGetVolumeId(a1, *(_QWORD *)(a1 + 96), 1, (__int64)&v18, v14);
  if ( PsLookupProcessByProcessId(*(HANDLE *)(a1 + 496), &Process) >= 0 )
    ProcessImageFileName = (const char *)PsGetProcessImageFileName(Process);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x400) != 0 )
  {
    v13 = *(_DWORD *)(a2 + 6724);
    if ( (unsigned int)(v13 - 1) > 0x12 )
      LOBYTE(v13) = 0;
    McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pqss_EtwWriteTransfer(
      *(unsigned __int16 *)(a2 + 6776) >> 1,
      &DISMOUNT_BEGIN,
      v20[0],
      a2 + 7888,
      (unsigned __int16)v18 >> 1,
      *((__int64 *)&v18 + 1),
      v7,
      v17,
      *(_WORD *)(a2 + 7920) >> 1,
      *(_QWORD *)(a2 + 7928),
      a2 + 7872,
      *(unsigned __int16 *)(a2 + 6728) >> 1,
      *(_QWORD *)(a2 + 6736),
      *(unsigned __int16 *)(a2 + 6744) >> 1,
      *(_QWORD *)(a2 + 6752),
      *(unsigned __int16 *)(a2 + 6760) >> 1,
      *(_QWORD *)(a2 + 6768),
      *(unsigned __int16 *)(a2 + 6776) >> 1,
      *(_QWORD *)(a2 + 6784),
      v13,
      *(unsigned __int16 *)(a2 + 6792) >> 1,
      *(_QWORD *)(a2 + 6800),
      a2,
      *(_DWORD *)(a1 + 496),
      ProcessImageFileName,
      NtfsDismountReasonMapping[v4]);
  }
LABEL_20:
  if ( v14[0] )
    ExFreePoolWithTag(*((PVOID *)&v18 + 1), 0);
  if ( Process )
    ObfDereferenceObject(Process);
}
