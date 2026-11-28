/*
 * XREFs of NtfsSendBeginDismountEvent @ 0x1C017BE10
 * Callers:
 *     NtfsUnlockVolumeInternal @ 0x1C002B850 (NtfsUnlockVolumeInternal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C006B7E8 (NtfsVerifyVolumeRequest.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     NtfsDismountVolume @ 0x1C0179E34 (NtfsDismountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C017AF94 (NtfsLockVolumeInternal.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C0250CD4 (NtfsPerformSurpriseRemoval.c)
 * Callees:
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pqss_EtwWriteTransfer @ 0x1C002BAD8 (McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pqss_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     NtfsRepairGetVolumeId @ 0x1C016BFB8 (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C016E8E0 (NtfsFillVcbVolumeGuid.c)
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
  int v14; // [rsp+B0h] [rbp-B8h]
  _BYTE v15[8]; // [rsp+D0h] [rbp-98h] BYREF
  PEPROCESS Process; // [rsp+D8h] [rbp-90h] BYREF
  const char *ProcessImageFileName; // [rsp+E0h] [rbp-88h]
  __int64 v18; // [rsp+E8h] [rbp-80h]
  __int128 v19; // [rsp+F0h] [rbp-78h] BYREF
  const GUID **v20; // [rsp+100h] [rbp-68h]
  const GUID *v21[3]; // [rsp+110h] [rbp-58h] BYREF

  v4 = a4;
  v19 = 0LL;
  memset(v21, 0, sizeof(v21));
  v18 = 0LL;
  v7 = 0;
  v15[0] = 0;
  Process = 0LL;
  ProcessImageFileName = byte_1C0075610;
  if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
    goto LABEL_20;
  v8 = *(_QWORD *)(a2 + 248);
  if ( v8 )
  {
    v9 = *(_WORD *)(v8 + 6);
    if ( v9 > 0x40u || (v9 & 1) != 0 )
      v9 = 0;
    v7 = v9 >> 1;
    v18 = v8 + 32;
  }
  v20 = v21;
  if ( a1 && (v10 = *(__int128 **)(a1 + 112)) != 0LL )
  {
    v12 = *v10;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1);
    if ( !ActivityIdThread )
    {
      v21[0] = 0LL;
      goto LABEL_11;
    }
    v12 = *ActivityIdThread;
  }
  *(_OWORD *)&v21[1] = v12;
  v21[0] = (const GUID *)&v21[1];
LABEL_11:
  NtfsFillVcbVolumeGuid(a1);
  NtfsRepairGetVolumeId(a1, *(_QWORD *)(a1 + 96), 1, (__int64)&v19, v15);
  if ( PsLookupProcessByProcessId(*(HANDLE *)(a1 + 504), &Process) >= 0 )
    ProcessImageFileName = (const char *)PsGetProcessImageFileName(Process);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x400) != 0 )
  {
    v13 = *(_DWORD *)(a2 + 6740);
    if ( (unsigned int)(v13 - 1) > 0x12 )
      LOBYTE(v13) = 0;
    McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pqss_EtwWriteTransfer(
      *(unsigned __int16 *)(a2 + 6792) >> 1,
      &DISMOUNT_BEGIN,
      v21[0],
      a2 + 7904,
      (unsigned __int16)v19 >> 1,
      *((__int64 *)&v19 + 1),
      v7,
      v18,
      *(_WORD *)(a2 + 7936) >> 1,
      *(_QWORD *)(a2 + 7944),
      a2 + 7888,
      *(unsigned __int16 *)(a2 + 6744) >> 1,
      *(_QWORD *)(a2 + 6752),
      *(unsigned __int16 *)(a2 + 6760) >> 1,
      *(_QWORD *)(a2 + 6768),
      *(unsigned __int16 *)(a2 + 6776) >> 1,
      *(_QWORD *)(a2 + 6784),
      *(unsigned __int16 *)(a2 + 6792) >> 1,
      *(_QWORD *)(a2 + 6800),
      v13,
      *(unsigned __int16 *)(a2 + 6808) >> 1,
      *(_QWORD *)(a2 + 6816),
      v14,
      *(_DWORD *)(a1 + 504),
      ProcessImageFileName,
      NtfsDismountReasonMapping[v4]);
  }
LABEL_20:
  if ( v15[0] )
    ExFreePoolWithTag(*((PVOID *)&v19 + 1), 0);
  if ( Process )
    ObfDereferenceObject(Process);
}
