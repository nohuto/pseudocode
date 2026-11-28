/*
 * XREFs of NtfsCommonVolumeOpen @ 0x1C0161E4C
 * Callers:
 *     NtfsFspDispatch @ 0x1C00269F0 (NtfsFspDispatch.c)
 *     NtfsFsdCreate @ 0x1C00D9EB0 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsCleanupTransaction @ 0x1C000F748 (NtfsCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001B590 (NtfsReleaseFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsWakeAndWaitForRepairThreadToTerminate @ 0x1C002BDAC (NtfsWakeAndWaitForRepairThreadToTerminate.c)
 *     NtfsPrivilegeCheck @ 0x1C002EF38 (NtfsPrivilegeCheck.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C004ABCC (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C004C1B8 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwddd_EtwWriteTransfer @ 0x1C004C384 (McTemplateU0ppwwddd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwdddd_EtwWriteTransfer @ 0x1C004C488 (McTemplateU0ppwwdddd_EtwWriteTransfer.c)
 *     NtfsAccessCheck @ 0x1C0109C00 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C010B940 (NtfsOpenAttribute.c)
 *     NtfsEffectiveMode @ 0x1C0113FA0 (NtfsEffectiveMode.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFspCloseInternal @ 0x1C0131FC0 (NtfsFspCloseInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     TxfGetTransactionFromFileObject @ 0x1C0162FDC (TxfGetTransactionFromFileObject.c)
 *     NtfsPingVolume @ 0x1C0163020 (NtfsPingVolume.c)
 *     NtfsCanAdministerVolume @ 0x1C0163070 (NtfsCanAdministerVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E35C (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C0177120 (NtfsFlushVolume.c)
 *     TxfParkRequest @ 0x1C019D7F4 (TxfParkRequest.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C024F8D0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsCommonVolumeOpen(__int64 a1, __int64 a2)
{
  __int64 v3; // r15
  PFILE_OBJECT v4; // r12
  int v5; // r9d
  int v6; // ebx
  bool v7; // si
  unsigned int v8; // r8d
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  _DWORD *v13; // r13
  __int64 v14; // rdx
  unsigned int v15; // eax
  unsigned __int16 v16; // cx
  __int64 *v17; // rdi
  int v18; // ecx
  int v19; // ebx
  __int64 v20; // rcx
  __int64 v21; // rax
  FILE_OBJECT *v22; // rdi
  __int64 v23; // rdx
  unsigned int v24; // eax
  unsigned __int16 v25; // cx
  unsigned int v26; // r8d
  int v27; // eax
  int v28; // edx
  int v29; // r8d
  bool v30; // cl
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rdx
  unsigned int v34; // eax
  unsigned __int16 v35; // cx
  int v36; // eax
  int v37; // edx
  int v38; // r8d
  __int64 v39; // rdx
  unsigned int v40; // eax
  unsigned __int16 v41; // cx
  void *v42; // rbx
  unsigned int v43; // eax
  unsigned int *v44; // r12
  __int64 v45; // rcx
  __int64 v46; // rdi
  KPROCESSOR_MODE v47; // al
  __int64 v48; // rcx
  __int64 v49; // r9
  BOOL v50; // eax
  _IRP *v51; // rcx
  char v53; // [rsp+80h] [rbp-1D8h]
  char v54; // [rsp+82h] [rbp-1D6h]
  NTSTATUS LogFileInformation; // [rsp+84h] [rbp-1D4h]
  char v56; // [rsp+88h] [rbp-1D0h]
  char v57; // [rsp+89h] [rbp-1CFh]
  __int64 v58; // [rsp+90h] [rbp-1C8h]
  bool v59; // [rsp+98h] [rbp-1C0h]
  char v60; // [rsp+99h] [rbp-1BFh]
  char v61; // [rsp+9Ah] [rbp-1BEh]
  BOOLEAN MemoryAllocated; // [rsp+9Bh] [rbp-1BDh] BYREF
  char v63; // [rsp+9Ch] [rbp-1BCh]
  PFILE_OBJECT FileObject; // [rsp+A0h] [rbp-1B8h]
  __int64 v65; // [rsp+B0h] [rbp-1A8h] BYREF
  int v66; // [rsp+B8h] [rbp-1A0h]
  _QWORD *v67; // [rsp+C0h] [rbp-198h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+C8h] [rbp-190h] BYREF
  unsigned int *v69; // [rsp+D0h] [rbp-188h] BYREF
  int v70; // [rsp+D8h] [rbp-180h]
  ULONG pcbInfoBuffer; // [rsp+DCh] [rbp-17Ch] BYREF
  int v72; // [rsp+E0h] [rbp-178h]
  __int64 *v73; // [rsp+E8h] [rbp-170h]
  __int64 v74; // [rsp+F0h] [rbp-168h]
  int v75; // [rsp+F8h] [rbp-160h]
  _IRP *v76; // [rsp+100h] [rbp-158h]
  __int128 v77; // [rsp+110h] [rbp-148h]
  __int128 v78; // [rsp+120h] [rbp-138h]
  __int128 v79; // [rsp+130h] [rbp-128h]
  __int128 v80; // [rsp+140h] [rbp-118h]
  PFILE_OBJECT v81; // [rsp+150h] [rbp-108h]
  __int128 v82; // [rsp+160h] [rbp-F8h]
  __int128 v83; // [rsp+170h] [rbp-E8h]
  __int128 v84; // [rsp+180h] [rbp-D8h]
  __int128 v85; // [rsp+190h] [rbp-C8h]
  CLFS_INFORMATION pinfoBuffer; // [rsp+1A0h] [rbp-B8h] BYREF

  v76 = (_IRP *)a2;
  v74 = a1;
  v58 = 0LL;
  v67 = 0LL;
  v65 = 0LL;
  v53 = 0;
  v54 = 0;
  v56 = 0;
  v63 = 0;
  v57 = 0;
  v59 = 0;
  v61 = 0;
  v60 = 0;
  v3 = *(_QWORD *)(a2 + 184);
  v4 = *(PFILE_OBJECT *)(v3 + 48);
  FileObject = v4;
  v81 = v4;
  *(_DWORD *)(a1 + 496) = 26;
  v5 = *(unsigned __int8 *)(v3 + 19);
  if ( ((v5 - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( !_bittest((const signed __int32 *)(a1 + 16), 0x14u)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(a1, &create_c5631, (__int64)KeGetCurrentThread(), v5);
    }
    v6 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA1607u);
    v7 = 1;
LABEL_8:
    LogFileInformation = -1073741790;
LABEL_151:
    v4 = FileObject;
    goto LABEL_152;
  }
  v7 = 1;
  if ( (*(_DWORD *)(v3 + 16) & 1) != 0 )
  {
    v6 = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_13:
      LogFileInformation = v6;
      goto LABEL_152;
    }
    v8 = 661009;
LABEL_12:
    NtfsStatusTraceAndDebugInternal(0LL, v6, v8);
    goto LABEL_13;
  }
  if ( TxfGetTransactionFromFileObject(*(_QWORD *)(v3 + 48), 0LL) )
  {
    v6 = -1072103334;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_13;
    v8 = 661026;
    goto LABEL_12;
  }
  v9 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(v9 + 6516) & 2) != 0 )
  {
    v10 = *(_QWORD *)(v9 + 6328);
    if ( v10 )
    {
      if ( (*(_DWORD *)(v10 + 136) & 0x4000) != 0 && (*(_DWORD *)(a1 + 428) & 0x100000) == 0 )
      {
        TxfParkRequest(a1, *(_QWORD *)(v10 + 24) + 1280LL, 0LL);
        __debugbreak();
        JUMPOUT(0x1C0162FD3LL);
      }
    }
  }
  v58 = *(_QWORD *)(a1 + 96);
  SecurityDescriptor = (PSECURITY_DESCRIPTOR)v58;
  if ( (*(_BYTE *)(v3 + 26) & 6) != 0 )
  {
    NtfsAcquireSharedVcb(a1, v58, 1);
  }
  else
  {
    KeWaitForSingleObject((PVOID)(v9 + 6712), Executive, 0, 0, 0LL);
    FsRtlNotifyVolumeEvent(FileObject, 3u);
    v57 = 1;
    NtfsFspCloseInternal(0LL, v9, 1, 0, 0);
    if ( (*(_DWORD *)(v9 + 6516) & 2) != 0 )
    {
      v12 = *(_QWORD *)(v9 + 6328);
      if ( v12 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v12 + 24) + 912LL), 1u);
        v56 = 1;
      }
    }
    LOBYTE(v11) = 1;
    NtfsAcquireExclusiveVcb(a1, v58, v11);
    *(_BYTE *)(v58 + 5601) = 1;
    v60 = 1;
  }
  v53 = 1;
  v13 = (_DWORD *)(v58 + 4);
  v69 = (unsigned int *)(v58 + 4);
  if ( (*(_DWORD *)(v58 + 4) & 0x802) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      v14 = *(_QWORD *)(v58 + 248);
      v15 = *(unsigned __int16 *)(v14 + 6);
      if ( v15 > 0x40 || (v15 & 1) != 0 )
      {
        v16 = 0;
        v70 = 0;
      }
      else
      {
        v16 = *(_WORD *)(v14 + 6);
        v70 = v16;
      }
      *(_QWORD *)&v77 = v16;
      *((_QWORD *)&v77 + 1) = v14 + 32;
      v82 = v77;
      McTemplateU0ppwwd_EtwWriteTransfer((unsigned __int16)v70 >> 1, &create_c5749, KeGetCurrentThread());
    }
    v6 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA1680u);
    goto LABEL_8;
  }
  if ( !(unsigned __int8)NtfsPingVolume(a1, v58, 0LL) || (*v13 & 1) == 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x200000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 661151LL);
  }
  v17 = (__int64 *)(v58 + 192);
  v73 = (__int64 *)(v58 + 192);
  v67 = *(_QWORD **)(*(_QWORD *)(v58 + 192) + 176LL);
  NtfsAcquireExclusiveFcb(a1, (__int64)v67, 0LL, 0);
  NtfsAccessCheck(
    a1,
    0LL,
    v67,
    0LL,
    (__int64)v76,
    *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v76 + 23) + 8LL) + 16LL),
    0,
    0,
    0);
  NtfsReleaseFcbEx(a1, (__int64)v67, 0);
  v54 = 0;
  v18 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL) + 20LL);
  if ( (*(_BYTE *)(v3 + 26) & 6) != 0 )
  {
    if ( (v18 & 7) != 0 )
      v59 = (*v13 & 0x2000000) == 0;
    goto LABEL_128;
  }
  if ( (v18 & 6) != 0 )
  {
    v61 = 1;
    if ( FsRtlAreVolumeStartupApplicationsComplete() )
      *(_WORD *)(v3 + 26) &= ~1u;
  }
  if ( (*(_BYTE *)(v3 + 26) & 1) == 0 )
  {
    v19 = 0;
    v66 = 0;
    v20 = *(_QWORD *)(v58 + 168);
    if ( v20 )
    {
      v19 = *(_DWORD *)(v20 + 200);
      v66 = v19;
    }
    if ( v56
      && (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v58 + 6328) + 132LL), 4, 4) == 2
       || _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v58 + 6328) + 132LL), 4, 4) == 1) )
    {
      v21 = *(_QWORD *)(v58 + 6328);
      if ( *(_QWORD *)(v21 + 72) )
        v66 = ++v19;
      v22 = *(FILE_OBJECT **)(v21 + 496);
      if ( v22 )
      {
        memset(&pinfoBuffer, 0, sizeof(pinfoBuffer));
        pcbInfoBuffer = 120;
        LogFileInformation = ClfsGetLogFileInformation(v22, &pinfoBuffer, &pcbInfoBuffer);
        if ( LogFileInformation < 0 )
        {
          v6 = LogFileInformation;
          if ( NtfsStatusDebugFlags
            && (unsigned int)LogFileInformation < 0xFFFFFFED
            && LogFileInformation != -1073741802
            && (unsigned int)(LogFileInformation + 2147483643) > 1
            && LogFileInformation != -1073741807
            && LogFileInformation != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, LogFileInformation, 0xA170Au);
          }
          goto LABEL_60;
        }
        v19 += pinfoBuffer.TotalContainers + 1;
        v66 = v19;
      }
    }
    if ( *(_DWORD *)(v58 + 256) != v19 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000) != 0 )
      {
        v23 = *(_QWORD *)(v58 + 248);
        v24 = *(unsigned __int16 *)(v23 + 6);
        if ( v24 > 0x40 || (v24 & 1) != 0 )
        {
          v25 = 0;
          v72 = 0;
        }
        else
        {
          v25 = *(_WORD *)(v23 + 6);
          v72 = v25;
        }
        *(_QWORD *)&v78 = v25;
        *((_QWORD *)&v78 + 1) = v23 + 32;
        v83 = v78;
        McTemplateU0ppwwddd_EtwWriteTransfer((unsigned __int16)v72 >> 1, &create_c5913, KeGetCurrentThread());
      }
      v6 = -1073741757;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_73;
      v26 = 661286;
LABEL_72:
      NtfsStatusTraceAndDebugInternal(0LL, v6, v26);
LABEL_73:
      LogFileInformation = v6;
LABEL_60:
      v4 = FileObject;
      goto LABEL_152;
    }
  }
  v27 = NtfsFlushVolume(a1, v58, 7LL);
  v6 = v27;
  LogFileInformation = v27;
  if ( v27 == -1073741797 || v27 == -1073741774 || v27 == -1073741566 )
  {
    v6 = 0;
    LogFileInformation = 0;
  }
  v28 = *((_DWORD *)SecurityDescriptor + 65);
  v29 = *((_DWORD *)SecurityDescriptor + 67);
  if ( (*(_BYTE *)(v3 + 26) & 1) != 0 )
    v30 = *(_DWORD *)(v58 + 264) != v28 - v29;
  else
    v30 = v28 != v29;
  if ( v30 )
  {
    if ( v6 < 0 )
      goto LABEL_104;
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( 1 )
    {
      v31 = *(_QWORD *)(a1 + 144);
      if ( v31 == a1 + 144 )
        break;
      NtfsReleaseFcbWithPaging(a1, v31 - 80);
    }
    NtfsReleaseVcb(a1, v58);
    CcWaitForCurrentLazyWriterActivity();
    LOBYTE(v32) = 1;
    NtfsAcquireExclusiveVcb(a1, v58, v32);
    v53 = 1;
    if ( (*v69 & 0x802) != 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
      {
        v33 = *(_QWORD *)(v58 + 248);
        v34 = *(unsigned __int16 *)(v33 + 6);
        if ( v34 > 0x40 || (v34 & 1) != 0 )
        {
          v35 = 0;
          v75 = 0;
        }
        else
        {
          v35 = *(_WORD *)(v33 + 6);
          v75 = v35;
        }
        *(_QWORD *)&v79 = v35;
        *((_QWORD *)&v79 + 1) = v33 + 32;
        v84 = v79;
        McTemplateU0ppwwd_EtwWriteTransfer((unsigned __int16)v75 >> 1, &create_c6019, KeGetCurrentThread());
      }
      v6 = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_73;
      v26 = 661390;
      goto LABEL_72;
    }
    v36 = NtfsFlushVolume(a1, v58, 7LL);
    v6 = v36;
    LogFileInformation = v36;
    if ( v36 == -1073741797 || v36 == -1073741774 || v36 == -1073741566 )
    {
      v6 = 0;
      LogFileInformation = 0;
    }
    NtfsWakeAndWaitForRepairThreadToTerminate(v58);
    v30 = 0;
    v37 = *((_DWORD *)SecurityDescriptor + 65);
    v38 = *((_DWORD *)SecurityDescriptor + 67);
    if ( (*(_BYTE *)(v3 + 26) & 1) != 0 )
    {
      if ( *(_DWORD *)(v58 + 264) != v37 - v38 )
      {
        v30 = 1;
        if ( NtfsTrackVolumeOpenSharingViolation )
LABEL_103:
          __int2c();
      }
    }
    else if ( v37 != v38 )
    {
      v30 = 1;
      if ( NtfsTrackVolumeOpenSharingViolation )
        goto LABEL_103;
    }
LABEL_104:
    if ( v30 )
    {
      if ( v6 < 0 )
        goto LABEL_151;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000) != 0 )
      {
        v39 = *(_QWORD *)(v58 + 248);
        v40 = *(unsigned __int16 *)(v39 + 6);
        if ( v40 > 0x40 || (v40 & 1) != 0 )
        {
          v41 = 0;
          LODWORD(v73) = 0;
        }
        else
        {
          v41 = *(_WORD *)(v39 + 6);
          LODWORD(v73) = v41;
        }
        *(_QWORD *)&v80 = v41;
        *((_QWORD *)&v80 + 1) = v39 + 32;
        v85 = v80;
        McTemplateU0ppwwdddd_EtwWriteTransfer(*(unsigned int *)(v58 + 260), &create_c6108, KeGetCurrentThread());
      }
      v6 = -1073741757;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_73;
      v26 = 661483;
      goto LABEL_72;
    }
  }
  if ( v6 < 0 && v6 != -1073741797 && v6 != -1073741774 && v6 != -1073741566 )
    goto LABEL_151;
  v17 = v73;
  if ( v61 )
    v63 = 1;
LABEL_128:
  v4 = FileObject;
  v42 = (void *)*((_QWORD *)FileObject + 12);
  *((_QWORD *)FileObject + 12) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 0x4346744Eu);
  if ( v42 )
    ExFreePoolWithTag(v42, 0);
  *(_OWORD *)*((_QWORD *)v4 + 12) = *(_OWORD *)L"\\$Volume";
  *((_DWORD *)v4 + 22) = 1048592;
  v43 = *((_DWORD *)v4 + 20) & 0xFFFFFFBF;
  *((_DWORD *)v4 + 20) = v43;
  *((_DWORD *)v4 + 20) = v43 | 8;
  NtfsAcquireExclusiveFcb(a1, (__int64)v67, 0LL, 0);
  v54 = 1;
  v6 = NtfsOpenAttribute(
         a1,
         v3,
         v58,
         0LL,
         (__int64)v67,
         2,
         (__int64)&NtfsEmptyString,
         128,
         *((_DWORD *)v67 + 5) == 0 ? 2 : 0,
         4,
         0,
         2,
         0LL,
         v17,
         0LL,
         &v65);
  LogFileInformation = v6;
  if ( v6 >= 0 )
  {
    v44 = v69;
    if ( (*(_BYTE *)(v3 + 26) & 7) == 1
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL) + 20LL) & 1) != 0
      && (*v69 & 0x2000000) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v58 + 272), 1u);
      SetFlagInterlocked((unsigned int *)(v65 + 8), 0x80000u);
    }
    v45 = *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL);
    v46 = (__int64)v76;
    if ( (*(_BYTE *)(v45 + 20) & 3) == 3 || (unsigned __int8)NtfsCanAdministerVolume(v45, v76, v67, 0LL, 0LL) )
    {
      *(_WORD *)(v65 + 104) |= 0x200u;
    }
    else
    {
      v47 = NtfsEffectiveMode(v46);
      if ( NtfsPrivilegeCheck(
             28,
             (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL) + 32LL),
             v47) )
      {
        *(_WORD *)(v65 + 104) |= 0x200u;
      }
      else
      {
        MemoryAllocated = 0;
        SecurityDescriptor = 0LL;
        LODWORD(v69) = 3;
        if ( !ObGetObjectSecurity(*(PVOID *)(*(_QWORD *)(v58 + 248) + 16LL), &SecurityDescriptor, &MemoryAllocated)
          && SecurityDescriptor )
        {
          if ( (unsigned __int8)NtfsCanAdministerVolume(v48, v46, v67, SecurityDescriptor, &v69) )
            *(_WORD *)(v65 + 104) |= 0x200u;
          ObReleaseObjectSecurity(SecurityDescriptor, MemoryAllocated);
        }
      }
    }
    if ( v59 )
      SetFlagInterlocked((unsigned int *)(v65 + 4), 0x200u);
    SetFlagInterlocked((unsigned int *)(v65 + 8), 0x800u);
    if ( v63 )
    {
      SetFlagInterlocked(v44, 2u);
      v4 = FileObject;
      *(_QWORD *)(v58 + 1472) = FileObject;
      v57 = 0;
    }
    else
    {
      v4 = FileObject;
    }
    *(_QWORD *)(v46 + 56) = 1LL;
  }
LABEL_152:
  NtfsCleanupTransaction(a1, v6, 0);
  if ( !v6 )
  {
    *((_QWORD *)v4 + 12) = 0LL;
    *((_DWORD *)v4 + 22) = 0;
    SetFlagInterlocked((unsigned int *)(v65 + 4), 0x4000u);
  }
  if ( v54 )
    NtfsReleaseFcbEx(a1, (__int64)v67, 0);
  if ( v60 && v6 < 0 )
  {
    if ( !v53 )
      v53 = NtfsAcquireExclusiveVcb(a1, v58, 0LL);
    NtfsUpdateDeleteNotificationVolumeSetting(a1, v58, 0LL);
  }
  if ( v53 )
    NtfsReleaseVcb(a1, v58);
  if ( v56 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v58 + 6328) + 24LL) + 912LL));
  if ( v57 )
  {
    NtfsPurgeFileRecordCache(a1);
    if ( (*(_DWORD *)(v58 + 4) & 1) != 0 )
      FsRtlNotifyVolumeEvent(v4, 4u);
  }
  if ( (*(_DWORD *)(a1 + 12) & 2) != 0 )
  {
    if ( NtfsStatusDebugFlags
      && LogFileInformation
      && LogFileInformation != 294
      && (unsigned int)(LogFileInformation - 298) > 1
      && (unsigned int)LogFileInformation < 0xFFFFFFED
      && LogFileInformation != -1073741802
      && (unsigned int)(LogFileInformation + 2147483643) > 1
      && LogFileInformation != -1073741807
      && LogFileInformation != 259
      && LogFileInformation != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, LogFileInformation, 0xA1926u);
    }
    v50 = LogFileInformation >= 0;
    v51 = 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags
      && LogFileInformation
      && LogFileInformation != 294
      && (unsigned int)(LogFileInformation - 298) > 1
      && (unsigned int)LogFileInformation < 0xFFFFFFED
      && LogFileInformation != -1073741802
      && (unsigned int)(LogFileInformation + 2147483643) > 1
      && LogFileInformation != -1073741807
      && LogFileInformation != 259
      && LogFileInformation != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, LogFileInformation, 0xA1928u);
    }
    v50 = LogFileInformation >= 0;
    v51 = v76;
    v7 = v76 != 0LL;
  }
  LOBYTE(v49) = v7;
  NtfsExtendedCompleteRequestInternal(a1, v51, v6, v49, v50);
  return (unsigned int)LogFileInformation;
}
