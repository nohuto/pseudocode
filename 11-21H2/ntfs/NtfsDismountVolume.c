/*
 * XREFs of NtfsDismountVolume @ 0x1C016FB20
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C00118C8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsTelemetryGuard @ 0x1C0011BB8 (NtfsTelemetryGuard.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     McTemplateK0_EtwWriteTransfer @ 0x1C002C4F8 (McTemplateK0_EtwWriteTransfer.c)
 *     NtfsAreClustersDangling @ 0x1C002C540 (NtfsAreClustersDangling.c)
 *     NtfsSetDirectWritesAllowed @ 0x1C002C590 (NtfsSetDirectWritesAllowed.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0035428 (NtfsAcquireCheckpointSynchronization.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     _local_unwind_0 @ 0x1C0038272 (_local_unwind_0.c)
 *     McTemplateU0ppww_EtwWriteTransfer @ 0x1C003C40E (McTemplateU0ppww_EtwWriteTransfer.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C00494C4 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwdddd_EtwWriteTransfer @ 0x1C0049794 (McTemplateU0ppwwdddd_EtwWriteTransfer.c)
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pd_EtwWriteTransfer @ 0x1C0050D7C (McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pd_EtwWriteTransfer.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158264 (NtfsPerformDismountOnVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C015BE1C (NtfsRepairGetVolumeId.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C015EE44 (NtfsFillVcbVolumeGuid.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 *     TxfShutdownVolume @ 0x1C016F2E4 (TxfShutdownVolume.c)
 *     NtfsTelemetryDismountBegin @ 0x1C016F9F8 (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1C0170450 (NtfsTelemetryDismountEnd.c)
 *     NtfsSendBeginDismountEvent @ 0x1C0170F2C (NtfsSendBeginDismountEvent.c)
 *     NtfsIsDismountProtectedStateSepVolume @ 0x1C0228EA4 (NtfsIsDismountProtectedStateSepVolume.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C02466C0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsDismountVolume(__int64 a1, __int64 a2)
{
  _FILE_OBJECT *v4; // r12
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r9
  __int128 *ActivityIdThread; // rax
  __int64 v9; // rbx
  int v10; // esi
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // eax
  int v15; // ebx
  __int64 v16; // r13
  int v17; // r10d
  __int64 v18; // rdx
  unsigned int v19; // eax
  __int64 v20; // rcx
  unsigned int v21; // r8d
  int v22; // esi
  int v23; // r11d
  int v24; // r14d
  unsigned int v25; // r8d
  __int64 v26; // rdx
  unsigned int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // r9
  int v32; // ecx
  unsigned int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rdi
  __int64 v38; // r9
  ULONGLONG v39; // rsi
  int v40; // ebx
  char v42; // al
  __int64 v43; // rax
  unsigned __int16 v44; // dx
  __int64 v45; // r8
  __int64 v46; // rcx
  unsigned __int16 v47; // r12
  __int64 v48; // rax
  unsigned __int16 v49; // r12
  char v50; // di
  __int64 v51; // rcx
  __int64 v52; // rdx
  int v53; // r10d
  __int64 v54; // rdx
  unsigned __int16 v55; // ax
  __int64 v56; // rcx
  __int64 v57; // [rsp+D8h] [rbp-1E8h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+F8h] [rbp-1C8h]
  __int64 v59; // [rsp+100h] [rbp-1C0h]
  __int64 v60; // [rsp+108h] [rbp-1B8h]
  __int64 v61; // [rsp+110h] [rbp-1B0h]
  int v62; // [rsp+118h] [rbp-1A8h]
  __int64 v63; // [rsp+120h] [rbp-1A0h]
  __int64 v64; // [rsp+128h] [rbp-198h]
  int v65; // [rsp+130h] [rbp-190h]
  char v66; // [rsp+198h] [rbp-128h] BYREF
  char v67; // [rsp+199h] [rbp-127h]
  char v68; // [rsp+19Ah] [rbp-126h]
  unsigned int v69; // [rsp+19Ch] [rbp-124h]
  char v70; // [rsp+1A0h] [rbp-120h]
  char v71; // [rsp+1A1h] [rbp-11Fh]
  __int64 v72; // [rsp+1A8h] [rbp-118h] BYREF
  __int64 v73; // [rsp+1B0h] [rbp-110h] BYREF
  int v74[2]; // [rsp+1B8h] [rbp-108h]
  PVOID P[2]; // [rsp+1C0h] [rbp-100h] BYREF
  ULONGLONG UnbiasedInterruptTime; // [rsp+1D0h] [rbp-F0h]
  __int64 v77; // [rsp+1D8h] [rbp-E8h] BYREF
  __int64 v78; // [rsp+1E0h] [rbp-E0h] BYREF
  PFILE_OBJECT FileObject; // [rsp+1E8h] [rbp-D8h]
  __int128 v80; // [rsp+1F8h] [rbp-C8h]
  __int128 v81; // [rsp+208h] [rbp-B8h]
  __int64 v82; // [rsp+218h] [rbp-A8h]
  __int64 v83; // [rsp+220h] [rbp-A0h]
  __int64 *v84; // [rsp+228h] [rbp-98h]
  __int128 v85; // [rsp+238h] [rbp-88h]
  __int128 v86; // [rsp+248h] [rbp-78h]
  const GUID *v87; // [rsp+258h] [rbp-68h] BYREF
  __int128 v88; // [rsp+260h] [rbp-60h] BYREF
  __int128 v89; // [rsp+270h] [rbp-50h] BYREF
  __int128 v90; // [rsp+280h] [rbp-40h] BYREF

  v84 = &v57;
  *(_QWORD *)v74 = a1;
  v83 = a2;
  v82 = a2;
  v69 = -1073741823;
  v67 = 0;
  v70 = 0;
  v72 = 0LL;
  v77 = 0LL;
  v73 = 0LL;
  v88 = 0LL;
  v68 = 0;
  v66 = 1;
  UnbiasedInterruptTime = 0LL;
  v71 = 0;
  v4 = *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL);
  FileObject = v4;
  NtfsDecodeFileObject(a1, (__int64)v4, (__int64)&v72, P, (__int64)&v77, (__int64)&v73, 1);
  if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
    || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v6, v5)) != 0LL )
  {
    v88 = *ActivityIdThread;
    v87 = (const GUID *)&v88;
  }
  else
  {
    v87 = 0LL;
  }
  v9 = v72;
  v90 = *(_OWORD *)(v72 + 8576);
  v78 = *(_QWORD *)(v72 + 8592);
  v10 = *(_DWORD *)(v72 + 8600);
  LODWORD(v77) = v10;
  if ( (*(_DWORD *)(v72 + 24) & 4) != 0 )
    v89 = *(_OWORD *)(v72 + 7888);
  else
    v89 = 0LL;
  v11 = *(_DWORD *)(a1 + 12);
  if ( (v11 & 0x40000) == 0 )
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryDismountBegin(
        (__int128 **)&v87,
        (__int64)&v89,
        (__int64)&v90,
        (__int64)&v78,
        v10,
        (*(_BYTE *)(a1 + 12) & 1) == 0);
    v71 = 1;
    v11 = *(_DWORD *)(a1 + 12);
  }
  if ( (v11 & 0x40000) == 0 )
  {
    if ( dword_1C00A30A4 )
    {
      if ( (unsigned __int8)(byte_1C00A30A8 - 1) <= 2u
        || (qword_1C00A3090 & 0x8000000) == 0
        || (v42 = 1, (qword_1C00A3098 & 0x8000000) != qword_1C00A3098) )
      {
        v42 = 0;
      }
      if ( v42 && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
      {
        v43 = *(_QWORD *)(v9 + 248);
        v44 = *(_WORD *)(v43 + 6);
        if ( v44 > 0x40u || (v44 & 1) != 0 )
          v44 = 0;
        DWORD1(v80) = 0;
        v45 = 0LL;
        if ( v44 )
          v45 = v43 + 32;
        if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x4000000) != 0 )
        {
          v46 = *(unsigned __int16 *)(v9 + 7920) >> 1;
          v61 = *(_QWORD *)(v9 + 7928);
          LODWORD(v60) = v46;
          LODWORD(Timeout) = v44 >> 1;
          McTemplateU0ppww_EtwWriteTransfer(v46, &fsctrl_c4139, a1, v9, Timeout, v45, v60, v61);
        }
      }
    }
    NtfsSendBeginDismountEvent(a1);
  }
  if ( v73 && (*(_WORD *)(v73 + 104) & 0x200) != 0 )
  {
    if ( !_bittest((const signed __int32 *)(a1 + 12), 0x12u) )
    {
      KeWaitForSingleObject((PVOID)(v9 + 6696), Executive, 0, 0, 0LL);
      if ( _bittest(&dword_1C00A41D0, 0x1Au) && (Microsoft_Windows_NtfsEnableBits & 0x400) != 0 )
        McTemplateK0_EtwWriteTransfer(v12, &DISMOUNT_NOTIFICATION_SENT, v87);
      FsRtlNotifyVolumeEvent(v4, 1u);
      if ( _bittest(&dword_1C00A41D0, 0x1Au) && (Microsoft_Windows_NtfsEnableBits & 0x400) != 0 )
        McTemplateK0_EtwWriteTransfer(v13, &DISMOUNT_NOTIFICATION_COMPLETE, v87);
    }
    while ( 1 )
    {
      NtfsPurgeFileRecordCache(a1);
      NtfsAcquireCheckpointSynchronization(a1, v9, 16);
      v68 = 1;
      NtfsAcquireExclusiveVcb(a1, v9, 1);
      v67 = 1;
      *(_BYTE *)(v9 + 5585) = 1;
      if ( *(_DWORD *)(v9 + 280) )
        break;
      v70 = 1;
      v14 = *(_DWORD *)(v9 + 4);
      if ( (v14 & 1) == 0 )
      {
        if ( (v14 & 0x800000) == 0 )
        {
LABEL_26:
          v69 = 0;
          goto LABEL_27;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1210CEu);
        v69 = -1073741202;
        goto LABEL_27;
      }
      if ( (unsigned __int8)NtfsIsDismountProtectedStateSepVolume(a1, *(_QWORD *)(v9 + 224)) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v25 = 1183964;
LABEL_45:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00004BD, v25);
        }
        goto LABEL_46;
      }
      if ( !v66 )
      {
        v32 = *(_DWORD *)(a1 + 12);
        if ( (v32 & 0x40000) == 0 && (*(_DWORD *)(v9 + 4) & 0x2000000) == 0 )
        {
          *(_DWORD *)(a1 + 376) = 8;
          *(_DWORD *)(a1 + 12) = v32 | 0x40000;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x121110u);
          NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1184016LL);
        }
        if ( (*(_DWORD *)(v9 + 24) & 0x40000) != 0 )
        {
          KeClearEvent(*(PRKEVENT *)(v9 + 10496));
          v33 = NtfsFlushVolume((_DWORD *)a1, v9, 0x447u);
          v69 = v33;
          if ( ((*(_DWORD *)(v9 + 24) & 0x40000) == 0
             || (v34 = *(_QWORD *)(v9 + 64)) != 0 && (*(_DWORD *)(v34 + 192) & 0x20000) == 0)
            && (v33 == -1073741797 || NtfsAreClustersDangling(a1, v9)) )
          {
            NtfsFlushVolume((_DWORD *)a1, v9, 0x80u);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000049C, 0x121155u);
            v69 = -1073740644;
            local_unwind_0();
          }
          else
          {
            NtfsFlushVolume((_DWORD *)a1, v9, 0x8Fu);
          }
          KeSetEvent(*(PRKEVENT *)(v9 + 10496), 0, 0);
        }
        else
        {
          NtfsFlushVolume((_DWORD *)a1, v9, 0xFu);
        }
        NtfsPerformDismountOnVcb(a1, v9, 0, 0, 0, 0LL);
        SetFlagInterlocked((unsigned int *)(v9 + 4), 2u);
        *(_QWORD *)(v9 + 1472) = (char *)v4 + 1;
        NtfsSetDirectWritesAllowed(*(_QWORD *)(v9 + 248));
        goto LABEL_26;
      }
      NtfsReleaseVcb(v29, v9);
      v67 = 0;
      NtfsReleaseCheckpointSynchronization(v30, v9, 16);
      v68 = 0;
      TxfShutdownVolume(a1, v9, 0, v31, 0LL);
      v66 = 0;
    }
    v17 = *(_DWORD *)(v9 + 4);
    if ( (v17 & 2) == 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v18 = *(_QWORD *)(v9 + 248);
        v19 = *(unsigned __int16 *)(v18 + 6);
        if ( v19 > 0x40 || (v19 & 1) != 0 )
          v19 = 0;
        LODWORD(P[0]) = v19;
        *(_QWORD *)&v81 = (unsigned __int16)v19;
        *((_QWORD *)&v81 + 1) = v18 + 32;
        v85 = v81;
        v20 = *(unsigned __int16 *)(v72 + 7936) >> 1;
        v62 = v17;
        v61 = v18 + 32;
        LODWORD(v60) = (unsigned __int16)v19 >> 1;
        v59 = *(_QWORD *)(v72 + 7944);
        LODWORD(Timeout) = v20;
        McTemplateU0ppwwd_EtwWriteTransfer(v20, &fsctrl_c4234, KeGetCurrentThread());
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_41;
      v21 = 1183893;
LABEL_40:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v21);
LABEL_41:
      v69 = -1073741790;
      goto LABEL_27;
    }
    v22 = *(_DWORD *)(v9 + 260);
    v23 = *(_DWORD *)(v9 + 268);
    v24 = *(_DWORD *)(v9 + 264);
    if ( v24 != v22 - v23 - 1 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v26 = *(_QWORD *)(v9 + 248);
        v27 = *(unsigned __int16 *)(v26 + 6);
        if ( v27 > 0x40 || (v27 & 1) != 0 )
          v27 = 0;
        LODWORD(v73) = v27;
        *(_QWORD *)&v80 = (unsigned __int16)v27;
        *((_QWORD *)&v80 + 1) = v26 + 32;
        v86 = v80;
        v28 = *(unsigned __int16 *)(v72 + 7936) >> 1;
        v65 = v23;
        LODWORD(v64) = v22;
        LODWORD(v63) = v24;
        v62 = v17;
        v61 = v26 + 32;
        LODWORD(v60) = (unsigned __int16)v27 >> 1;
        v59 = *(_QWORD *)(v72 + 7944);
        LODWORD(Timeout) = v28;
        McTemplateU0ppwwdddd_EtwWriteTransfer(v28, &fsctrl_c4262, KeGetCurrentThread());
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_41;
      v21 = 1183924;
      goto LABEL_40;
    }
    if ( NtfsStatusDebugFlags )
    {
      v25 = 1183902;
      goto LABEL_45;
    }
LABEL_46:
    v69 = -1073740611;
LABEL_27:
    v15 = v69;
    if ( v69 || !v70 )
    {
      v16 = v72;
    }
    else
    {
      v16 = v72;
      SetFlagInterlocked((unsigned int *)(v72 + 4), 0x800000u);
    }
    FsRtlDismountComplete(*(_QWORD *)(v16 + 224), (unsigned int)v15);
    NtfsReleaseCheckpointSynchronization(v35, v16, 16);
    v37 = *(_QWORD *)v74;
    if ( v15 < 0 )
      NtfsUpdateDeleteNotificationVolumeSetting(*(_QWORD *)v74, v16, 0LL);
    NtfsReleaseVcb(v36, v16);
    if ( (int)(v15 + 0x80000000) >= 0 && v15 != -1073741202 )
    {
      *(_OWORD *)P = 0LL;
      v72 = 0LL;
      v47 = 0;
      v66 = 0;
      v48 = *(_QWORD *)(v16 + 248);
      if ( v48 )
      {
        v49 = *(_WORD *)(v48 + 6);
        if ( v49 > 0x40u || (v49 & 1) != 0 )
          v49 = 0;
        v47 = v49 >> 1;
        v72 = v48 + 32;
      }
      NtfsFillVcbVolumeGuid(v37);
      NtfsRepairGetVolumeId(v37, *(_QWORD *)(v37 + 96), 1, (__int64)P, &v66);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x1000000) != 0 )
      {
        v50 = 0;
        if ( (unsigned int)(*(_DWORD *)(v16 + 6724) - 1) <= 0x12 )
          v50 = *(_DWORD *)(v16 + 6724);
        v51 = *(unsigned __int16 *)(v16 + 6792) >> 1;
        v52 = *(unsigned __int16 *)(v16 + 6776) >> 1;
        McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pd_EtwWriteTransfer(
          v51,
          v52,
          v87,
          v16 + 7888,
          LOWORD(P[0]) >> 1,
          (__int64)P[1],
          v47,
          v72,
          *(_WORD *)(v16 + 7920) >> 1,
          *(_QWORD *)(v16 + 7928),
          v16 + 7872,
          *(unsigned __int16 *)(v16 + 6728) >> 1,
          *(_QWORD *)(v16 + 6736),
          *(unsigned __int16 *)(v16 + 6744) >> 1,
          *(_QWORD *)(v16 + 6752),
          *(unsigned __int16 *)(v16 + 6760) >> 1,
          *(_QWORD *)(v16 + 6768),
          v52,
          *(_QWORD *)(v16 + 6784),
          v50,
          v51,
          *(_QWORD *)(v16 + 6800),
          v16,
          v69);
        v15 = v69;
        v37 = *(_QWORD *)v74;
      }
      if ( v66 )
        ExFreePoolWithTag(P[1], 0);
      FsRtlNotifyVolumeEvent(FileObject, 2u);
    }
    if ( v71 )
    {
      v39 = KeQueryUnbiasedInterruptTime();
      if ( NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryDismountEnd(
          (unsigned int)&v87,
          (unsigned int)&v89,
          (unsigned int)&v90,
          (unsigned int)&v78,
          v77,
          v15,
          v39 - UnbiasedInterruptTime);
    }
    v40 = v69;
    if ( NtfsStatusDebugFlags
      && v69
      && v69 != 294
      && v69 - 298 > 1
      && v69 < 0xFFFFFFED
      && v69 != -1073741608
      && v69 != -1073741802
      && v69 != -1073741807
      && v69 + 2147483643 > 1
      && v69 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(v37, v69, 0x12121Cu);
    }
    LOBYTE(v38) = v82 != 0;
    NtfsExtendedCompleteRequestInternal(v37, v83, v40, v38, v40 >= 0);
    return (unsigned int)v40;
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      if ( v73 )
        v53 = *(unsigned __int16 *)(v73 + 104);
      else
        v53 = 0;
      v54 = *(_QWORD *)(v9 + 248);
      v55 = *(_WORD *)(v54 + 6);
      if ( v55 > 0x40u || (v55 & 1) != 0 )
        v55 = 0;
      v56 = *(unsigned __int16 *)(v72 + 7936) >> 1;
      v62 = v53;
      v61 = v54 + 32;
      LODWORD(v60) = v55 >> 1;
      v59 = *(_QWORD *)(v72 + 7944);
      LODWORD(Timeout) = v56;
      McTemplateU0ppwwd_EtwWriteTransfer(v56, &fsctrl_c4154, KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x121045u);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x121046u);
    return 3221225506LL;
  }
}
