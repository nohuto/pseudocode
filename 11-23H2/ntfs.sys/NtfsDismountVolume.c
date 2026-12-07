/*
 * XREFs of NtfsDismountVolume
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     _local_unwind_0
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pd_EtwWriteTransfer
 *     McTemplateU0ppww_EtwWriteTransfer
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     McTemplateU0ppwwdddd_EtwWriteTransfer
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveVcb
 *     NtfsAreClustersDangling
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFillVcbVolumeGuid
 *     NtfsFlushVolume
 *     NtfsIsDismountProtectedStateSepVolume
 *     NtfsPerformDismountOnVcb
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseVcb
 *     NtfsRepairGetVolumeId
 *     NtfsSendBeginDismountEvent
 *     NtfsSetDirectWritesAllowed
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryDismountBegin
 *     NtfsTelemetryDismountEnd
 *     NtfsTelemetryGuard
 *     NtfsUpdateDeleteNotificationVolumeSetting
 *     SetFlagInterlocked
 *     TxfShutdownVolume
 */

__int64 __fastcall NtfsDismountVolume(PVOID Context1, _IRP *a2)
{
  _FILE_OBJECT *v4; // r12
  __int64 v5; // r8
  LPCGUID ActivityIdThread; // rax
  unsigned __int16 *v7; // rbx
  int v8; // r14d
  __int64 v9; // rax
  unsigned __int16 v10; // dx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // r10d
  __int64 v15; // rdx
  unsigned int v16; // eax
  unsigned __int16 v17; // cx
  int v18; // edx
  unsigned int v19; // r8d
  int v20; // r11d
  int v21; // esi
  int v22; // r14d
  unsigned int v23; // r8d
  __int64 v24; // rdx
  unsigned int v25; // eax
  unsigned __int16 v26; // cx
  int v27; // edx
  int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // r9
  int v31; // ecx
  NTSTATUS v32; // eax
  __int64 v33; // rcx
  int v34; // ebx
  unsigned __int16 *v35; // r13
  __int64 v36; // rcx
  __int64 v37; // r12
  __int64 v38; // rax
  int v39; // ebx
  int v40; // esi
  __int64 v41; // rcx
  __int64 v42; // rdx
  ULONGLONG v43; // rdi
  NTSTATUS v44; // ebx
  int v46; // r10d
  __int64 v47; // rax
  unsigned __int16 v48; // cx
  __int64 v49; // rcx
  int v50; // edx
  __int64 v51; // [rsp+D8h] [rbp-1E8h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+F8h] [rbp-1C8h]
  __int64 v53; // [rsp+100h] [rbp-1C0h]
  __int64 v54; // [rsp+108h] [rbp-1B8h]
  __int64 v55; // [rsp+110h] [rbp-1B0h]
  int v56; // [rsp+118h] [rbp-1A8h]
  __int64 v57; // [rsp+120h] [rbp-1A0h]
  __int64 v58; // [rsp+128h] [rbp-198h]
  int v59; // [rsp+130h] [rbp-190h]
  int v60; // [rsp+188h] [rbp-138h]
  char v61; // [rsp+198h] [rbp-128h] BYREF
  char v62; // [rsp+199h] [rbp-127h]
  char v63; // [rsp+19Ah] [rbp-126h]
  NTSTATUS DismountStatus; // [rsp+19Ch] [rbp-124h]
  char v65; // [rsp+1A0h] [rbp-120h]
  char v66; // [rsp+1A1h] [rbp-11Fh]
  __int64 v67; // [rsp+1A8h] [rbp-118h] BYREF
  int v68[2]; // [rsp+1B0h] [rbp-110h]
  PVOID P[2]; // [rsp+1B8h] [rbp-108h] BYREF
  __int64 v70; // [rsp+1C8h] [rbp-F8h] BYREF
  __int128 v71; // [rsp+1D8h] [rbp-E8h]
  __int64 v72; // [rsp+1E8h] [rbp-D8h] BYREF
  ULONGLONG UnbiasedInterruptTime; // [rsp+1F0h] [rbp-D0h]
  __int64 v74; // [rsp+1F8h] [rbp-C8h] BYREF
  PFILE_OBJECT FileObject; // [rsp+200h] [rbp-C0h]
  __int128 v76; // [rsp+208h] [rbp-B8h]
  _IRP *v77; // [rsp+218h] [rbp-A8h]
  _IRP *v78; // [rsp+220h] [rbp-A0h]
  __int64 *v79; // [rsp+228h] [rbp-98h]
  __int128 v80; // [rsp+238h] [rbp-88h]
  __int128 v81; // [rsp+248h] [rbp-78h]
  const GUID *v82; // [rsp+258h] [rbp-68h] BYREF
  GUID v83; // [rsp+260h] [rbp-60h] BYREF
  __int128 v84; // [rsp+270h] [rbp-50h] BYREF
  __int128 v85; // [rsp+280h] [rbp-40h] BYREF

  v79 = &v51;
  *(_QWORD *)v68 = Context1;
  v78 = a2;
  v77 = a2;
  DismountStatus = STATUS_UNSUCCESSFUL;
  v62 = 0;
  v65 = 0;
  P[0] = 0LL;
  v72 = 0LL;
  v67 = 0LL;
  v83 = 0LL;
  v63 = 0;
  v61 = 1;
  v85 = 0LL;
  v84 = 0LL;
  UnbiasedInterruptTime = 0LL;
  v66 = 0;
  v4 = a2->Tail.Overlay.CurrentStackLocation->FileObject;
  FileObject = v4;
  NtfsDecodeFileObject((__int64)Context1, (__int64)v4, (__int64)P, &v70, (__int64)&v72, (__int64)&v67, 1);
  if ( Context1 && (ActivityIdThread = (LPCGUID)*((_QWORD *)Context1 + 14)) != 0LL
    || (ActivityIdThread = IoGetActivityIdThread()) != 0LL )
  {
    v83 = *ActivityIdThread;
    v82 = &v83;
  }
  else
  {
    v82 = 0LL;
  }
  v7 = (unsigned __int16 *)P[0];
  v84 = *((_OWORD *)P[0] + 537);
  v74 = *((_QWORD *)P[0] + 1076);
  v8 = *((_DWORD *)P[0] + 2154);
  LODWORD(v72) = v8;
  if ( (*((_DWORD *)P[0] + 6) & 4) != 0 )
  {
    v85 = *((_OWORD *)P[0] + 494);
  }
  if ( (*((_DWORD *)Context1 + 3) & 0x40000) == 0 )
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
    {
      NtfsTelemetryDismountBegin(
        (__int128 **)&v82,
        (__int64)&v85,
        (__int64)&v84,
        (__int64)&v74,
        v8,
        (*((_BYTE *)Context1 + 12) & 1) == 0);
    }
    v66 = 1;
  }
  if ( !_bittest((const signed __int32 *)Context1 + 3, 0x12u) )
  {
    if ( dword_1C00A7094
      && (unsigned __int8)(byte_1C00A7098 - 1) > 2u
      && (qword_1C00A7080 & 0x8000000) != 0
      && (qword_1C00A7088 & 0x8000000) == qword_1C00A7088
      && (*((_DWORD *)Context1 + 4) & 0x100000) == 0 )
    {
      v9 = *((_QWORD *)v7 + 31);
      v10 = *(_WORD *)(v9 + 6);
      if ( v10 > 0x40u || (v10 & 1) != 0 )
      {
        v10 = 0;
      }
      DWORD1(v71) = 0;
      v5 = 0LL;
      if ( v10 )
      {
        v5 = v9 + 32;
      }
      if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x4000000) != 0 )
      {
        v11 = v7[3968] >> 1;
        v55 = *((_QWORD *)v7 + 993);
        LODWORD(v54) = v11;
        LODWORD(Timeout) = v10 >> 1;
        McTemplateU0ppww_EtwWriteTransfer(v11, &fsctrl_c4054, Context1, v7, Timeout, v5, v54, v55);
      }
    }
    NtfsSendBeginDismountEvent((__int64)Context1, (__int64)v7, v5, 0);
  }
  if ( !v67 || (*(_WORD *)(v67 + 104) & 0x200) == 0 )
  {
    if ( (*((_DWORD *)Context1 + 4) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      if ( v67 )
      {
        v46 = *(unsigned __int16 *)(v67 + 104);
      }
      else
      {
        v46 = 0;
      }
      v47 = *((_QWORD *)v7 + 31);
      v48 = *(_WORD *)(v47 + 6);
      if ( v48 > 0x40u || (v48 & 1) != 0 )
      {
        v48 = 0;
      }
      *((_QWORD *)&v71 + 1) = v47 + 32;
      v49 = v48 >> 1;
      v50 = *((unsigned __int16 *)P[0] + 3976) >> 1;
      v56 = v46;
      v55 = v47 + 32;
      LODWORD(v54) = v49;
      v53 = *((_QWORD *)P[0] + 995);
      LODWORD(Timeout) = v50;
      McTemplateU0ppwwd_EtwWriteTransfer(v49, &fsctrl_c4069, KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context1, 0xC0000022, 0x120FF0u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x120FF1u);
    }
    return 3221225506LL;
  }
  if ( !_bittest((const signed __int32 *)Context1 + 3, 0x12u) )
  {
    KeWaitForSingleObject(v7 + 3356, Executive, 0, 0, 0LL);
    if ( _bittest(&dword_1C00A81B8, 0x1Au) && (Microsoft_Windows_NtfsEnableBits & 0x400) != 0 )
    {
      McTemplateK0_EtwWriteTransfer(v12, &DISMOUNT_NOTIFICATION_SENT, v82);
    }
    FsRtlNotifyVolumeEvent(v4, 1u);
    if ( _bittest(&dword_1C00A81B8, 0x1Au) && (Microsoft_Windows_NtfsEnableBits & 0x400) != 0 )
    {
      McTemplateK0_EtwWriteTransfer(v13, &DISMOUNT_NOTIFICATION_COMPLETE, v82);
    }
  }
  while ( 1 )
  {
    NtfsPurgeFileRecordCache((__int64)Context1);
    NtfsAcquireCheckpointSynchronization((_LIST_ENTRY *)Context1, (__int64)v7, 80);
    v63 = 1;
    NtfsAcquireExclusiveVcb((__int64)Context1, (__int64)v7, 1);
    v62 = 1;
    *((_BYTE *)v7 + 5601) = 1;
    if ( *((_DWORD *)v7 + 70) )
    {
      v14 = *((_DWORD *)v7 + 1);
      if ( (v14 & 2) != 0 )
      {
        v20 = *((_DWORD *)v7 + 65);
        v21 = *((_DWORD *)v7 + 67);
        v22 = *((_DWORD *)v7 + 66);
        if ( v22 == v20 - v21 - 1 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v23 = 1183817;
            goto LABEL_52;
          }
          goto LABEL_53;
        }
        if ( (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
        {
          v24 = *((_QWORD *)v7 + 31);
          v25 = *(unsigned __int16 *)(v24 + 6);
          if ( v25 > 0x40 || (v25 & 1) != 0 )
          {
            v26 = 0;
            LODWORD(v67) = 0;
          }
          else
          {
            v26 = *(_WORD *)(v24 + 6);
            LODWORD(v67) = v26;
          }
          *(_QWORD *)&v71 = v26;
          *((_QWORD *)&v71 + 1) = v24 + 32;
          v81 = v71;
          v27 = *((unsigned __int16 *)P[0] + 3976) >> 1;
          v59 = v21;
          LODWORD(v58) = v20;
          LODWORD(v57) = v22;
          v56 = v14;
          v55 = *((_QWORD *)&v71 + 1);
          LODWORD(v54) = (unsigned __int16)v67 >> 1;
          v53 = *((_QWORD *)P[0] + 995);
          LODWORD(Timeout) = v27;
          McTemplateU0ppwwdddd_EtwWriteTransfer((unsigned int)v54, &fsctrl_c4177, KeGetCurrentThread());
        }
        if ( !NtfsStatusDebugFlags )
        {
LABEL_48:
          DismountStatus = STATUS_ACCESS_DENIED;
          goto LABEL_89;
        }
        v19 = 1183839;
      }
      else
      {
        if ( (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
        {
          v15 = *((_QWORD *)v7 + 31);
          v16 = *(unsigned __int16 *)(v15 + 6);
          if ( v16 > 0x40 || (v16 & 1) != 0 )
          {
            v17 = 0;
            LODWORD(v70) = 0;
          }
          else
          {
            v17 = *(_WORD *)(v15 + 6);
            LODWORD(v70) = v17;
          }
          *(_QWORD *)&v76 = v17;
          *((_QWORD *)&v76 + 1) = v15 + 32;
          v80 = v76;
          v18 = *((unsigned __int16 *)P[0] + 3976) >> 1;
          v56 = v14;
          v55 = *((_QWORD *)&v76 + 1);
          LODWORD(v54) = (unsigned __int16)v70 >> 1;
          v53 = *((_QWORD *)P[0] + 995);
          LODWORD(Timeout) = v18;
          McTemplateU0ppwwd_EtwWriteTransfer((unsigned int)v54, &fsctrl_c4149, KeGetCurrentThread());
        }
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_48;
        }
        v19 = 1183808;
      }
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v19);
      goto LABEL_48;
    }
    v65 = 1;
    v28 = *((_DWORD *)v7 + 1);
    if ( (v28 & 1) == 0 )
    {
      if ( (v28 & 0x800000) == 0 )
      {
        goto LABEL_88;
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x121079u);
      }
      DismountStatus = STATUS_VOLUME_DISMOUNTED;
      goto LABEL_89;
    }
    if ( NtfsIsDismountProtectedStateSepVolume((__int64)Context1, *((_DEVICE_OBJECT **)v7 + 28)) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v23 = 1183879;
LABEL_52:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004BD, v23);
      }
LABEL_53:
      DismountStatus = STATUS_HAS_SYSTEM_CRITICAL_FILES;
      goto LABEL_89;
    }
    if ( !v61 )
    {
      break;
    }
    NtfsReleaseVcb((__int64)Context1, (__int64)v7);
    v62 = 0;
    NtfsReleaseCheckpointSynchronization(v29, (__int64)v7, 16);
    v63 = 0;
    TxfShutdownVolume((__int64)Context1, (__int64)v7, 0, v30, 0LL);
    v61 = 0;
  }
  v31 = *((_DWORD *)Context1 + 3);
  if ( (v31 & 0x40000) == 0 && (*((_DWORD *)v7 + 1) & 0x2000000) == 0 )
  {
    *((_DWORD *)Context1 + 96) = 8;
    *((_DWORD *)Context1 + 3) = v31 | 0x40000;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context1, 0xC0000188, 0x1210BBu);
    }
    NtfsRaiseStatusInternal((__int64)Context1, 0xC0000188, 0LL, 0LL, 1183931LL);
  }
  if ( (*((_DWORD *)v7 + 6) & 0x40000) != 0 )
  {
    KeClearEvent(*((PRKEVENT *)v7 + 1344));
    v32 = NtfsFlushVolume((__int64)Context1, (__int64)v7, 0x447u);
    DismountStatus = v32;
    if ( (*((_DWORD *)v7 + 6) & 0x40000) != 0
      && ((v33 = *((_QWORD *)v7 + 8)) == 0 || (*(_DWORD *)(v33 + 192) & 0x20000) != 0)
      || v32 != STATUS_UNABLE_TO_DELETE_SECTION && !NtfsAreClustersDangling((__int64)Context1, (__int64)v7) )
    {
      NtfsFlushVolume((__int64)Context1, (__int64)v7, 0x8Fu);
      KeSetEvent(*((PRKEVENT *)v7 + 1344), 0, 0);
      goto LABEL_87;
    }
    NtfsFlushVolume((__int64)Context1, (__int64)v7, 0x80u);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000049C, 0x121100u);
    }
    DismountStatus = STATUS_DAX_MAPPING_EXISTS;
    local_unwind_0((__int64)v79, (__int64)&loc_1C017A715);
  }
  NtfsFlushVolume((__int64)Context1, (__int64)v7, 0xFu);
LABEL_87:
  NtfsPerformDismountOnVcb((char *)Context1, (__int64)v7, 0, 0, 0, 0LL);
  SetFlagInterlocked((unsigned int *)v7 + 1, 2u);
  *((_QWORD *)v7 + 184) = (char *)&v4->Type + 1;
  NtfsSetDirectWritesAllowed(*((_QWORD *)v7 + 31));
LABEL_88:
  DismountStatus = 0;
LABEL_89:
  v34 = DismountStatus;
  if ( DismountStatus || !v65 )
  {
    v35 = (unsigned __int16 *)P[0];
  }
  else
  {
    v35 = (unsigned __int16 *)P[0];
    SetFlagInterlocked((unsigned int *)P[0] + 1, 0x800000u);
  }
  FsRtlDismountComplete(*((PDEVICE_OBJECT *)v35 + 28), v34);
  NtfsReleaseCheckpointSynchronization(v36, (__int64)v35, 16);
  v37 = *(_QWORD *)v68;
  if ( v34 < 0 )
  {
    NtfsUpdateDeleteNotificationVolumeSetting(*(__int64 *)v68, (__int64)v35, 0LL);
  }
  NtfsReleaseVcb(v37, (__int64)v35);
  if ( (int)(v34 + 0x80000000) >= 0 && v34 != -1073741202 )
  {
    *(_OWORD *)P = 0LL;
    *(_QWORD *)v68 = 0LL;
    LOWORD(v67) = 0;
    v61 = 0;
    v38 = *((_QWORD *)v35 + 31);
    if ( v38 )
    {
      v39 = *(unsigned __int16 *)(v38 + 6);
      if ( (unsigned __int16)v39 > 0x40u || (v39 & 1) != 0 )
      {
        v39 = 0;
      }
      LOWORD(v39) = (unsigned __int16)v39 >> 1;
      LODWORD(v67) = v39;
      *(_QWORD *)v68 = v38 + 32;
    }
    NtfsFillVcbVolumeGuid(v37);
    NtfsRepairGetVolumeId(v37, *(_QWORD *)(v37 + 96), 1, (__int64)P, &v61);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x1000000) != 0 )
    {
      v40 = *((_DWORD *)v35 + 1685);
      if ( (unsigned int)(v40 - 1) > 0x12 )
      {
        LOBYTE(v40) = 0;
      }
      v41 = v35[3396] >> 1;
      v42 = v35[3388] >> 1;
      McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pd_EtwWriteTransfer(
        v41,
        v42,
        v82,
        (__int64)(v35 + 3952),
        LOWORD(P[0]) >> 1,
        (__int64)P[1],
        v67,
        *(__int64 *)v68,
        v35[3968] >> 1,
        *((_QWORD *)v35 + 993),
        (__int64)(v35 + 3944),
        v35[3372] >> 1,
        *((_QWORD *)v35 + 844),
        v35[3380] >> 1,
        *((_QWORD *)v35 + 846),
        v42,
        *((_QWORD *)v35 + 848),
        v41,
        *((_QWORD *)v35 + 850),
        v40,
        v35[3404] >> 1,
        *((_QWORD *)v35 + 852),
        v60,
        DismountStatus);
    }
    if ( v61 )
    {
      ExFreePoolWithTag(P[1], 0);
    }
    FsRtlNotifyVolumeEvent(FileObject, 2u);
    v34 = DismountStatus;
  }
  if ( v66 )
  {
    v43 = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
    {
      NtfsTelemetryDismountEnd(
        (__int128 **)&v82,
        (__int64)&v85,
        (__int64)&v84,
        (__int64)&v74,
        v72,
        v34,
        v43 - UnbiasedInterruptTime);
    }
  }
  v44 = DismountStatus;
  if ( NtfsStatusDebugFlags
    && DismountStatus
    && DismountStatus != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
    && (unsigned int)(DismountStatus - 298) > 1
    && (unsigned int)DismountStatus < 0xFFFFFFED
    && DismountStatus != STATUS_MORE_PROCESSING_REQUIRED
    && (unsigned int)(DismountStatus + 2147483643) > 1
    && DismountStatus != STATUS_END_OF_FILE
    && DismountStatus != STATUS_PENDING
    && DismountStatus != STATUS_CANT_WAIT )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v37, DismountStatus, 0x1211C7u);
  }
  NtfsExtendedCompleteRequestInternal(v37, v78, v44, v77 != 0LL, v44 >= 0);
  return (unsigned int)v44;
}
