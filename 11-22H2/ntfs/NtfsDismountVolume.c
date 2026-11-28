/*
 * XREFs of NtfsDismountVolume @ 0x1C0179E34
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C001D444 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsTelemetryGuard @ 0x1C001DB30 (NtfsTelemetryGuard.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0025FBC (NtfsAcquireCheckpointSynchronization.c)
 *     McTemplateK0_EtwWriteTransfer @ 0x1C002B90C (McTemplateK0_EtwWriteTransfer.c)
 *     NtfsSetDirectWritesAllowed @ 0x1C002B954 (NtfsSetDirectWritesAllowed.c)
 *     NtfsAreClustersDangling @ 0x1C002B998 (NtfsAreClustersDangling.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     _local_unwind_0 @ 0x1C00378A2 (_local_unwind_0.c)
 *     McTemplateU0ppww_EtwWriteTransfer @ 0x1C003DCC4 (McTemplateU0ppww_EtwWriteTransfer.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C004C178 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwdddd_EtwWriteTransfer @ 0x1C004C448 (McTemplateU0ppwwdddd_EtwWriteTransfer.c)
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pd_EtwWriteTransfer @ 0x1C00537E8 (McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pd_EtwWriteTransfer.c)
 *     NtfsPerformDismountOnVcb @ 0x1C00E6884 (NtfsPerformDismountOnVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C016BFB8 (NtfsRepairGetVolumeId.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E38C (NtfsAcquireExclusiveVcb.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C016E8E0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsFlushVolume @ 0x1C0177150 (NtfsFlushVolume.c)
 *     NtfsTelemetryDismountBegin @ 0x1C017B890 (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1C017B9B8 (NtfsTelemetryDismountEnd.c)
 *     TxfShutdownVolume @ 0x1C017BB08 (TxfShutdownVolume.c)
 *     NtfsSendBeginDismountEvent @ 0x1C017BE10 (NtfsSendBeginDismountEvent.c)
 *     NtfsIsDismountProtectedStateSepVolume @ 0x1C0231EC4 (NtfsIsDismountProtectedStateSepVolume.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C024FAD0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsDismountVolume(__int64 a1, _IRP *a2)
{
  _FILE_OBJECT *v4; // r12
  __int64 v5; // rcx
  __int64 v6; // r9
  __int128 *ActivityIdThread; // rax
  unsigned __int16 *v8; // rbx
  int v9; // r14d
  __int64 v10; // rax
  unsigned __int16 v11; // dx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // r10d
  __int64 v17; // rdx
  unsigned int v18; // eax
  unsigned __int16 v19; // cx
  int v20; // edx
  unsigned int v21; // r8d
  int v22; // r11d
  int v23; // esi
  int v24; // r14d
  unsigned int v25; // r8d
  __int64 v26; // rdx
  unsigned int v27; // eax
  unsigned __int16 v28; // cx
  int v29; // edx
  int v30; // eax
  __int64 v31; // rcx
  int v32; // r9d
  int v33; // ecx
  unsigned int v34; // eax
  __int64 v35; // rcx
  int v36; // ebx
  _QWORD *v37; // r13
  __int64 v38; // rcx
  __int64 v39; // r12
  __int64 v40; // r9
  __int64 v41; // rax
  int v42; // ebx
  int v43; // esi
  __int64 v44; // rcx
  __int64 v45; // rdx
  ULONGLONG v46; // rdi
  int v47; // ebx
  int v49; // r10d
  __int64 v50; // rax
  unsigned __int16 v51; // cx
  __int64 v52; // rcx
  int v53; // edx
  __int64 v54; // [rsp+D8h] [rbp-1E8h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+F8h] [rbp-1C8h]
  __int64 v56; // [rsp+100h] [rbp-1C0h]
  __int64 v57; // [rsp+108h] [rbp-1B8h]
  __int64 v58; // [rsp+110h] [rbp-1B0h]
  int v59; // [rsp+118h] [rbp-1A8h]
  __int64 v60; // [rsp+120h] [rbp-1A0h]
  __int64 v61; // [rsp+128h] [rbp-198h]
  int v62; // [rsp+130h] [rbp-190h]
  int v63; // [rsp+188h] [rbp-138h]
  char v64; // [rsp+198h] [rbp-128h] BYREF
  char v65; // [rsp+199h] [rbp-127h]
  char v66; // [rsp+19Ah] [rbp-126h]
  unsigned int v67; // [rsp+19Ch] [rbp-124h]
  char v68; // [rsp+1A0h] [rbp-120h]
  char v69; // [rsp+1A1h] [rbp-11Fh]
  __int64 v70; // [rsp+1A8h] [rbp-118h] BYREF
  int v71[2]; // [rsp+1B0h] [rbp-110h]
  PVOID P[2]; // [rsp+1B8h] [rbp-108h] BYREF
  __int64 v73; // [rsp+1C8h] [rbp-F8h] BYREF
  __int128 v74; // [rsp+1D8h] [rbp-E8h]
  __int64 v75; // [rsp+1E8h] [rbp-D8h] BYREF
  ULONGLONG UnbiasedInterruptTime; // [rsp+1F0h] [rbp-D0h]
  __int64 v77; // [rsp+1F8h] [rbp-C8h] BYREF
  PFILE_OBJECT FileObject; // [rsp+200h] [rbp-C0h]
  __int128 v79; // [rsp+208h] [rbp-B8h]
  _IRP *v80; // [rsp+218h] [rbp-A8h]
  _IRP *v81; // [rsp+220h] [rbp-A0h]
  __int64 *v82; // [rsp+228h] [rbp-98h]
  __int128 v83; // [rsp+238h] [rbp-88h]
  __int128 v84; // [rsp+248h] [rbp-78h]
  const GUID *v85; // [rsp+258h] [rbp-68h] BYREF
  __int128 v86; // [rsp+260h] [rbp-60h] BYREF
  __int128 v87; // [rsp+270h] [rbp-50h] BYREF
  __int128 v88; // [rsp+280h] [rbp-40h] BYREF

  v82 = &v54;
  *(_QWORD *)v71 = a1;
  v81 = a2;
  v80 = a2;
  v67 = -1073741823;
  v65 = 0;
  v68 = 0;
  P[0] = 0LL;
  v75 = 0LL;
  v70 = 0LL;
  v86 = 0LL;
  v66 = 0;
  v64 = 1;
  v88 = 0LL;
  v87 = 0LL;
  UnbiasedInterruptTime = 0LL;
  v69 = 0;
  v4 = *(_FILE_OBJECT **)(*((_QWORD *)a2 + 23) + 48LL);
  FileObject = v4;
  NtfsDecodeFileObject(a1, (__int64)v4, (__int64)P, &v73, (__int64)&v75, (__int64)&v70, 1);
  if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
    || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v5)) != 0LL )
  {
    v86 = *ActivityIdThread;
    v85 = (const GUID *)&v86;
  }
  else
  {
    v85 = 0LL;
  }
  v8 = (unsigned __int16 *)P[0];
  v87 = *((_OWORD *)P[0] + 537);
  v77 = *((_QWORD *)P[0] + 1076);
  v9 = *((_DWORD *)P[0] + 2154);
  LODWORD(v75) = v9;
  if ( (*((_DWORD *)P[0] + 6) & 4) != 0 )
    v88 = *((_OWORD *)P[0] + 494);
  if ( (*(_DWORD *)(a1 + 12) & 0x40000) == 0 )
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryDismountBegin(
        (unsigned int)&v85,
        (unsigned int)&v88,
        (unsigned int)&v87,
        (unsigned int)&v77,
        v9,
        (*(_BYTE *)(a1 + 12) & 1) == 0);
    v69 = 1;
  }
  if ( !_bittest((const signed __int32 *)(a1 + 12), 0x12u) )
  {
    if ( dword_1C00A7094
      && (unsigned __int8)(byte_1C00A7098 - 1) > 2u
      && (qword_1C00A7080 & 0x8000000) != 0
      && (qword_1C00A7088 & 0x8000000) == qword_1C00A7088
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      v10 = *((_QWORD *)v8 + 31);
      v11 = *(_WORD *)(v10 + 6);
      if ( v11 > 0x40u || (v11 & 1) != 0 )
        v11 = 0;
      DWORD1(v74) = 0;
      v12 = 0LL;
      if ( v11 )
        v12 = v10 + 32;
      if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x4000000) != 0 )
      {
        v13 = v8[3968] >> 1;
        v58 = *((_QWORD *)v8 + 993);
        LODWORD(v57) = v13;
        LODWORD(Timeout) = v11 >> 1;
        McTemplateU0ppww_EtwWriteTransfer(v13, &fsctrl_c4054, a1, v8, Timeout, v12, v57, v58);
      }
    }
    NtfsSendBeginDismountEvent(a1);
  }
  if ( !v70 || (*(_WORD *)(v70 + 104) & 0x200) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
    {
      if ( v70 )
        v49 = *(unsigned __int16 *)(v70 + 104);
      else
        v49 = 0;
      v50 = *((_QWORD *)v8 + 31);
      v51 = *(_WORD *)(v50 + 6);
      if ( v51 > 0x40u || (v51 & 1) != 0 )
        v51 = 0;
      *((_QWORD *)&v74 + 1) = v50 + 32;
      v52 = v51 >> 1;
      v53 = *((unsigned __int16 *)P[0] + 3976) >> 1;
      v59 = v49;
      v58 = v50 + 32;
      LODWORD(v57) = v52;
      v56 = *((_QWORD *)P[0] + 995);
      LODWORD(Timeout) = v53;
      McTemplateU0ppwwd_EtwWriteTransfer(v52, &fsctrl_c4069, KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x120FF0u);
    LOBYTE(v6) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x120FF1u);
    return 3221225506LL;
  }
  if ( !_bittest((const signed __int32 *)(a1 + 12), 0x12u) )
  {
    KeWaitForSingleObject(v8 + 3356, Executive, 0, 0, 0LL);
    if ( _bittest(&dword_1C00A81B8, 0x1Au) && (Microsoft_Windows_NtfsEnableBits & 0x400) != 0 )
      McTemplateK0_EtwWriteTransfer(v14, &DISMOUNT_NOTIFICATION_SENT, v85);
    FsRtlNotifyVolumeEvent(v4, 1u);
    if ( _bittest(&dword_1C00A81B8, 0x1Au) && (Microsoft_Windows_NtfsEnableBits & 0x400) != 0 )
      McTemplateK0_EtwWriteTransfer(v15, &DISMOUNT_NOTIFICATION_COMPLETE, v85);
  }
  while ( 1 )
  {
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireCheckpointSynchronization(a1, (__int64)v8, 80);
    v66 = 1;
    NtfsAcquireExclusiveVcb(a1, (__int64)v8, 1);
    v65 = 1;
    *((_BYTE *)v8 + 5601) = 1;
    if ( *((_DWORD *)v8 + 70) )
    {
      v16 = *((_DWORD *)v8 + 1);
      if ( (v16 & 2) != 0 )
      {
        v22 = *((_DWORD *)v8 + 65);
        v23 = *((_DWORD *)v8 + 67);
        v24 = *((_DWORD *)v8 + 66);
        if ( v24 == v22 - v23 - 1 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v25 = 1183817;
            goto LABEL_52;
          }
          goto LABEL_53;
        }
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
        {
          v26 = *((_QWORD *)v8 + 31);
          v27 = *(unsigned __int16 *)(v26 + 6);
          if ( v27 > 0x40 || (v27 & 1) != 0 )
          {
            v28 = 0;
            LODWORD(v70) = 0;
          }
          else
          {
            v28 = *(_WORD *)(v26 + 6);
            LODWORD(v70) = v28;
          }
          *(_QWORD *)&v74 = v28;
          *((_QWORD *)&v74 + 1) = v26 + 32;
          v84 = v74;
          v29 = *((unsigned __int16 *)P[0] + 3976) >> 1;
          v62 = v23;
          LODWORD(v61) = v22;
          LODWORD(v60) = v24;
          v59 = v16;
          v58 = *((_QWORD *)&v74 + 1);
          LODWORD(v57) = (unsigned __int16)v70 >> 1;
          v56 = *((_QWORD *)P[0] + 995);
          LODWORD(Timeout) = v29;
          McTemplateU0ppwwdddd_EtwWriteTransfer((unsigned int)v57, &fsctrl_c4177, KeGetCurrentThread());
        }
        if ( !NtfsStatusDebugFlags )
        {
LABEL_48:
          v67 = -1073741790;
          goto LABEL_89;
        }
        v21 = 1183839;
      }
      else
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
        {
          v17 = *((_QWORD *)v8 + 31);
          v18 = *(unsigned __int16 *)(v17 + 6);
          if ( v18 > 0x40 || (v18 & 1) != 0 )
          {
            v19 = 0;
            LODWORD(v73) = 0;
          }
          else
          {
            v19 = *(_WORD *)(v17 + 6);
            LODWORD(v73) = v19;
          }
          *(_QWORD *)&v79 = v19;
          *((_QWORD *)&v79 + 1) = v17 + 32;
          v83 = v79;
          v20 = *((unsigned __int16 *)P[0] + 3976) >> 1;
          v59 = v16;
          v58 = *((_QWORD *)&v79 + 1);
          LODWORD(v57) = (unsigned __int16)v73 >> 1;
          v56 = *((_QWORD *)P[0] + 995);
          LODWORD(Timeout) = v20;
          McTemplateU0ppwwd_EtwWriteTransfer((unsigned int)v57, &fsctrl_c4149, KeGetCurrentThread());
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_48;
        v21 = 1183808;
      }
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v21);
      goto LABEL_48;
    }
    v68 = 1;
    v30 = *((_DWORD *)v8 + 1);
    if ( (v30 & 1) == 0 )
    {
      if ( (v30 & 0x800000) == 0 )
        goto LABEL_88;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x121079u);
      v67 = -1073741202;
      goto LABEL_89;
    }
    if ( (unsigned __int8)NtfsIsDismountProtectedStateSepVolume(a1, *((_QWORD *)v8 + 28)) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v25 = 1183879;
LABEL_52:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004BD, v25);
      }
LABEL_53:
      v67 = -1073740611;
      goto LABEL_89;
    }
    if ( !v64 )
      break;
    NtfsReleaseVcb(a1, (__int64)v8);
    v65 = 0;
    NtfsReleaseCheckpointSynchronization(v31, (__int64)v8, 16);
    v66 = 0;
    TxfShutdownVolume(a1, (_DWORD)v8, 0, v32, 0LL);
    v64 = 0;
  }
  v33 = *(_DWORD *)(a1 + 12);
  if ( (v33 & 0x40000) == 0 && (*((_DWORD *)v8 + 1) & 0x2000000) == 0 )
  {
    *(_DWORD *)(a1 + 384) = 8;
    *(_DWORD *)(a1 + 12) = v33 | 0x40000;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x1210BBu);
    NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1183931LL);
  }
  if ( (*((_DWORD *)v8 + 6) & 0x40000) != 0 )
  {
    KeClearEvent(*((PRKEVENT *)v8 + 1344));
    v34 = NtfsFlushVolume(a1, (__int64)v8, 0x447u);
    v67 = v34;
    if ( (*((_DWORD *)v8 + 6) & 0x40000) != 0
      && ((v35 = *((_QWORD *)v8 + 8)) == 0 || (*(_DWORD *)(v35 + 192) & 0x20000) != 0)
      || v34 != -1073741797 && !NtfsAreClustersDangling(a1, (__int64)v8) )
    {
      NtfsFlushVolume(a1, (__int64)v8, 0x8Fu);
      KeSetEvent(*((PRKEVENT *)v8 + 1344), 0, 0);
      goto LABEL_87;
    }
    NtfsFlushVolume(a1, (__int64)v8, 0x80u);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000049C, 0x121100u);
    v67 = -1073740644;
    local_unwind_0();
  }
  NtfsFlushVolume(a1, (__int64)v8, 0xFu);
LABEL_87:
  NtfsPerformDismountOnVcb(a1, (__int64)v8, 0, 0, 0, 0LL);
  SetFlagInterlocked((unsigned int *)v8 + 1, 2u);
  *((_QWORD *)v8 + 184) = (char *)v4 + 1;
  NtfsSetDirectWritesAllowed(*((_QWORD *)v8 + 31));
LABEL_88:
  v67 = 0;
LABEL_89:
  v36 = v67;
  if ( v67 || !v68 )
  {
    v37 = P[0];
  }
  else
  {
    v37 = P[0];
    SetFlagInterlocked((unsigned int *)P[0] + 1, 0x800000u);
  }
  FsRtlDismountComplete(v37[28], (unsigned int)v36);
  NtfsReleaseCheckpointSynchronization(v38, (__int64)v37, 16);
  v39 = *(_QWORD *)v71;
  if ( v36 < 0 )
    NtfsUpdateDeleteNotificationVolumeSetting(*(_QWORD *)v71, v37, 0LL);
  NtfsReleaseVcb(v39, (__int64)v37);
  if ( (int)(v36 + 0x80000000) >= 0 && v36 != -1073741202 )
  {
    *(_OWORD *)P = 0LL;
    *(_QWORD *)v71 = 0LL;
    LOWORD(v70) = 0;
    v64 = 0;
    v41 = v37[31];
    if ( v41 )
    {
      v42 = *(unsigned __int16 *)(v41 + 6);
      if ( (unsigned __int16)v42 > 0x40u || (v42 & 1) != 0 )
        v42 = 0;
      LOWORD(v42) = (unsigned __int16)v42 >> 1;
      LODWORD(v70) = v42;
      *(_QWORD *)v71 = v41 + 32;
    }
    NtfsFillVcbVolumeGuid(v39);
    NtfsRepairGetVolumeId(v39, *(_QWORD *)(v39 + 96), 1, (__int64)P, &v64);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x1000000) != 0 )
    {
      v43 = *((_DWORD *)v37 + 1685);
      if ( (unsigned int)(v43 - 1) > 0x12 )
        LOBYTE(v43) = 0;
      v44 = *((unsigned __int16 *)v37 + 3396) >> 1;
      v45 = *((unsigned __int16 *)v37 + 3388) >> 1;
      McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pd_EtwWriteTransfer(
        v44,
        v45,
        v85,
        (__int64)(v37 + 988),
        LOWORD(P[0]) >> 1,
        (__int64)P[1],
        v70,
        *(__int64 *)v71,
        *((_WORD *)v37 + 3968) >> 1,
        v37[993],
        (__int64)(v37 + 986),
        *((unsigned __int16 *)v37 + 3372) >> 1,
        v37[844],
        *((unsigned __int16 *)v37 + 3380) >> 1,
        v37[846],
        v45,
        v37[848],
        v44,
        v37[850],
        v43,
        *((unsigned __int16 *)v37 + 3404) >> 1,
        v37[852],
        v63,
        v67);
    }
    if ( v64 )
      ExFreePoolWithTag(P[1], 0);
    FsRtlNotifyVolumeEvent(FileObject, 2u);
    v36 = v67;
  }
  if ( v69 )
  {
    v46 = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryDismountEnd(
        (unsigned int)&v85,
        (unsigned int)&v88,
        (unsigned int)&v87,
        (unsigned int)&v77,
        v75,
        v36,
        v46 - UnbiasedInterruptTime);
  }
  v47 = v67;
  if ( NtfsStatusDebugFlags
    && v67
    && v67 != 294
    && v67 - 298 > 1
    && v67 < 0xFFFFFFED
    && v67 != -1073741802
    && v67 + 2147483643 > 1
    && v67 != -1073741807
    && v67 != 259
    && v67 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(v39, v67, 0x1211C7u);
  }
  LOBYTE(v40) = v80 != 0LL;
  NtfsExtendedCompleteRequestInternal(v39, v81, v47, v40, v47 >= 0);
  return (unsigned int)v47;
}
