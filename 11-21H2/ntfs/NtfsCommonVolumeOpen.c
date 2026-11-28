/*
 * XREFs of NtfsCommonVolumeOpen @ 0x1C015022C
 * Callers:
 *     NtfsFspDispatch @ 0x1C0025D70 (NtfsFspDispatch.c)
 *     NtfsFsdCreate @ 0x1C00F5C60 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0013C40 (NtfsReleaseFcbWithPaging.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsCleanupTransaction @ 0x1C001F490 (NtfsCleanupTransaction.c)
 *     NtfsWakeAndWaitForRepairThreadToTerminate @ 0x1C002C45C (NtfsWakeAndWaitForRepairThreadToTerminate.c)
 *     NtfsPrivilegeCheck @ 0x1C0030C88 (NtfsPrivilegeCheck.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C0037A84 (McTemplateU0pd_EtwWriteTransfer.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C00494C4 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwddd_EtwWriteTransfer @ 0x1C0049690 (McTemplateU0ppwwddd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwdddd_EtwWriteTransfer @ 0x1C0049794 (McTemplateU0ppwwdddd_EtwWriteTransfer.c)
 *     NtfsAccessCheck @ 0x1C00DB0D0 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00DCDD0 (NtfsOpenAttribute.c)
 *     NtfsEffectiveMode @ 0x1C00E6870 (NtfsEffectiveMode.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     TxfGetTransactionFromFileObject @ 0x1C0151364 (TxfGetTransactionFromFileObject.c)
 *     NtfsPingVolume @ 0x1C01513A8 (NtfsPingVolume.c)
 *     NtfsCanAdministerVolume @ 0x1C01513F8 (NtfsCanAdministerVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 *     TxfParkRequest @ 0x1C01A82E8 (TxfParkRequest.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C02466C0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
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
  __int64 *v16; // rdi
  __int64 v17; // r9
  int v18; // ecx
  int v19; // ebx
  __int64 v20; // rcx
  __int64 v21; // rax
  FILE_OBJECT *v22; // rdi
  __int64 v23; // r10
  ULONG v24; // eax
  unsigned int v25; // r8d
  int v26; // eax
  int v27; // edx
  int v28; // eax
  bool v29; // cl
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rdx
  ULONG v35; // eax
  int v36; // eax
  int v37; // eax
  int v38; // edx
  __int64 v39; // rdi
  unsigned int v40; // eax
  void *v41; // rbx
  unsigned int *v42; // r12
  __int64 v43; // rdi
  KPROCESSOR_MODE v44; // al
  __int64 v45; // r15
  __int64 v46; // r9
  BOOL v47; // eax
  char v49; // [rsp+80h] [rbp-1C8h]
  char v50; // [rsp+82h] [rbp-1C6h]
  NTSTATUS LogFileInformation; // [rsp+84h] [rbp-1C4h]
  char v52; // [rsp+88h] [rbp-1C0h]
  char v53; // [rsp+89h] [rbp-1BFh]
  __int64 v54; // [rsp+90h] [rbp-1B8h]
  bool v55; // [rsp+98h] [rbp-1B0h]
  char v56; // [rsp+99h] [rbp-1AFh]
  char v57; // [rsp+9Ah] [rbp-1AEh]
  BOOLEAN MemoryAllocated; // [rsp+9Bh] [rbp-1ADh] BYREF
  char v59; // [rsp+9Ch] [rbp-1ACh]
  __int64 v60; // [rsp+A0h] [rbp-1A8h]
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp-1A0h]
  __int64 v62; // [rsp+B0h] [rbp-198h] BYREF
  int v63; // [rsp+B8h] [rbp-190h]
  __int64 v64; // [rsp+C0h] [rbp-188h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+C8h] [rbp-180h] BYREF
  int v66; // [rsp+D0h] [rbp-178h]
  ULONG pcbInfoBuffer[3]; // [rsp+D4h] [rbp-174h] BYREF
  __int64 *v68; // [rsp+E0h] [rbp-168h]
  _QWORD v69[3]; // [rsp+E8h] [rbp-160h] BYREF
  __int128 v70; // [rsp+100h] [rbp-148h]
  __int128 v71; // [rsp+110h] [rbp-138h]
  __int128 v72; // [rsp+120h] [rbp-128h]
  __int128 v73; // [rsp+130h] [rbp-118h]
  PFILE_OBJECT v74; // [rsp+140h] [rbp-108h]
  __int128 v75; // [rsp+150h] [rbp-F8h]
  __int128 v76; // [rsp+160h] [rbp-E8h]
  __int128 v77; // [rsp+170h] [rbp-D8h]
  __int128 v78; // [rsp+180h] [rbp-C8h]
  CLFS_INFORMATION pinfoBuffer; // [rsp+190h] [rbp-B8h] BYREF

  v60 = a2;
  v69[1] = a1;
  v54 = 0LL;
  v64 = 0LL;
  v62 = 0LL;
  v49 = 0;
  v50 = 0;
  v52 = 0;
  v59 = 0;
  v53 = 0;
  v55 = 0;
  v57 = 0;
  v56 = 0;
  v3 = *(_QWORD *)(a2 + 184);
  v4 = *(PFILE_OBJECT *)(v3 + 48);
  FileObject = v4;
  v74 = v4;
  *(_DWORD *)(a1 + 488) = 26;
  v5 = *(unsigned __int8 *)(v3 + 19);
  if ( ((v5 - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(a1, &create_c5745, (__int64)KeGetCurrentThread(), v5);
    }
    v6 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA1679u);
    v7 = 1;
LABEL_8:
    LogFileInformation = -1073741790;
LABEL_147:
    v4 = FileObject;
    goto LABEL_148;
  }
  v7 = 1;
  if ( (*(_DWORD *)(v3 + 16) & 1) != 0 )
  {
    v6 = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_13:
      LogFileInformation = v6;
LABEL_148:
      v45 = v60;
      goto LABEL_149;
    }
    v8 = 661123;
LABEL_12:
    NtfsStatusTraceAndDebugInternal(0LL, v6, v8);
    goto LABEL_13;
  }
  if ( TxfGetTransactionFromFileObject(*(_QWORD *)(v3 + 48), 0LL) )
  {
    v6 = -1072103334;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_13;
    v8 = 661140;
    goto LABEL_12;
  }
  v9 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(v9 + 6500) & 2) != 0 )
  {
    v10 = *(_QWORD *)(v9 + 6312);
    if ( v10 )
    {
      if ( (*(_DWORD *)(v10 + 136) & 0x4000) != 0 && (*(_DWORD *)(a1 + 420) & 0x100000) == 0 )
        TxfParkRequest(a1, *(_QWORD *)(v10 + 24) + 1280LL, 0LL);
    }
  }
  v54 = *(_QWORD *)(a1 + 96);
  SecurityDescriptor = (PSECURITY_DESCRIPTOR)v54;
  if ( (*(_BYTE *)(v3 + 26) & 6) != 0 )
  {
    NtfsAcquireSharedVcb(a1, v54, 1);
  }
  else
  {
    KeWaitForSingleObject((PVOID)(v9 + 6696), Executive, 0, 0, 0LL);
    FsRtlNotifyVolumeEvent(FileObject, 3u);
    v53 = 1;
    if ( (*(_DWORD *)(v9 + 6500) & 2) != 0 )
    {
      v12 = *(_QWORD *)(v9 + 6312);
      if ( v12 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v12 + 24) + 912LL), 1u);
        v52 = 1;
      }
    }
    LOBYTE(v11) = 1;
    NtfsAcquireExclusiveVcb(a1, v54, v11);
    *(_BYTE *)(v54 + 5585) = 1;
    v56 = 1;
  }
  v49 = 1;
  v13 = (_DWORD *)(v54 + 4);
  v69[0] = v54 + 4;
  if ( (*(_DWORD *)(v54 + 4) & 0x802) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      v14 = *(_QWORD *)(v54 + 248);
      v15 = *(unsigned __int16 *)(v14 + 6);
      if ( v15 > 0x40 || (v15 & 1) != 0 )
      {
        LOWORD(v15) = 0;
        v66 = 0;
      }
      else
      {
        v66 = *(unsigned __int16 *)(v14 + 6);
      }
      *(_QWORD *)&v70 = (unsigned __int16)v15;
      *((_QWORD *)&v70 + 1) = v14 + 32;
      v75 = v70;
      McTemplateU0ppwwd_EtwWriteTransfer(*(unsigned __int16 *)(v54 + 7936) >> 1, &create_c5861, KeGetCurrentThread());
    }
    v6 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA16F0u);
    goto LABEL_8;
  }
  if ( !(unsigned __int8)NtfsPingVolume(a1, v54, 0LL) || (*v13 & 1) == 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x200000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 661263LL);
  }
  v16 = (__int64 *)(v54 + 192);
  v68 = (__int64 *)(v54 + 192);
  v64 = *(_QWORD *)(*(_QWORD *)(v54 + 192) + 176LL);
  NtfsAcquireExclusiveFcb(a1, v64, 0LL, 0);
  NtfsAccessCheck(a1, 0LL, v64, 0LL, v60, *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v60 + 184) + 8LL) + 16LL), 0, 0, 0);
  NtfsReleaseFcbEx(a1, v64, 0);
  v50 = 0;
  v18 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL) + 20LL);
  if ( (*(_BYTE *)(v3 + 26) & 6) != 0 )
  {
    if ( (v18 & 7) != 0 )
      v55 = (*v13 & 0x2000000) == 0;
    goto LABEL_124;
  }
  if ( (v18 & 6) != 0 )
  {
    v57 = 1;
    if ( FsRtlAreVolumeStartupApplicationsComplete() )
      *(_WORD *)(v3 + 26) &= ~1u;
  }
  if ( (*(_BYTE *)(v3 + 26) & 1) == 0 )
  {
    v19 = 0;
    v63 = 0;
    v20 = *(_QWORD *)(v54 + 168);
    if ( v20 )
    {
      v19 = *(_DWORD *)(v20 + 200);
      v63 = v19;
    }
    if ( v52
      && (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v54 + 6312) + 132LL), 4, 4) == 2
       || _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v54 + 6312) + 132LL), 4, 4) == 1) )
    {
      v21 = *(_QWORD *)(v54 + 6312);
      if ( *(_QWORD *)(v21 + 72) )
        v63 = ++v19;
      v22 = *(FILE_OBJECT **)(v21 + 496);
      if ( v22 )
      {
        memset(&pinfoBuffer, 0, sizeof(pinfoBuffer));
        pcbInfoBuffer[0] = 120;
        LogFileInformation = ClfsGetLogFileInformation(v22, &pinfoBuffer, pcbInfoBuffer);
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
            NtfsStatusTraceAndDebugInternal(0LL, LogFileInformation, 0xA177Au);
          }
          goto LABEL_147;
        }
        v19 += pinfoBuffer.TotalContainers + 1;
        v63 = v19;
      }
    }
    if ( *(_DWORD *)(v54 + 256) != v19 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000) != 0 )
      {
        v23 = *(_QWORD *)(v54 + 248);
        v24 = *(unsigned __int16 *)(v23 + 6);
        if ( v24 > 0x40 || (v24 & 1) != 0 )
          v24 = 0;
        pcbInfoBuffer[1] = v24;
        *(_QWORD *)&v71 = (unsigned __int16)v24;
        *((_QWORD *)&v71 + 1) = v23 + 32;
        v76 = v71;
        McTemplateU0ppwwddd_EtwWriteTransfer(
          *(unsigned __int16 *)(v54 + 7936) >> 1,
          &create_c6025,
          KeGetCurrentThread());
      }
      v6 = -1073741757;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_71;
      v25 = 661398;
LABEL_70:
      NtfsStatusTraceAndDebugInternal(0LL, v6, v25);
LABEL_71:
      LogFileInformation = v6;
      goto LABEL_147;
    }
  }
  v26 = NtfsFlushVolume(a1, v54, 7LL, v17);
  v6 = v26;
  LogFileInformation = v26;
  if ( v26 == -1073741797 || v26 == -1073741774 || v26 == -1073741566 )
  {
    v6 = 0;
    LogFileInformation = 0;
  }
  v27 = *((_DWORD *)SecurityDescriptor + 65);
  v28 = *((_DWORD *)SecurityDescriptor + 67);
  if ( (*(_WORD *)(v3 + 26) & 1) != 0 )
    v29 = *(_DWORD *)(v54 + 264) != v27 - v28;
  else
    v29 = v27 != v28;
  if ( v29 )
  {
    if ( v6 < 0 )
      goto LABEL_101;
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( 1 )
    {
      v31 = *(_QWORD *)(a1 + 144);
      if ( v31 == a1 + 144 )
        break;
      NtfsReleaseFcbWithPaging(a1, v31 - 80);
    }
    NtfsReleaseVcb(v30, v54);
    CcWaitForCurrentLazyWriterActivity();
    LOBYTE(v32) = 1;
    NtfsAcquireExclusiveVcb(a1, v54, v32);
    v49 = 1;
    if ( (*(_DWORD *)(v54 + 4) & 0x802) != 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v34 = *(_QWORD *)(v54 + 248);
        v35 = *(unsigned __int16 *)(v34 + 6);
        if ( v35 > 0x40 || (v35 & 1) != 0 )
          v35 = 0;
        pcbInfoBuffer[2] = v35;
        *(_QWORD *)&v72 = (unsigned __int16)v35;
        *((_QWORD *)&v72 + 1) = v34 + 32;
        v77 = v72;
        McTemplateU0ppwwd_EtwWriteTransfer(*(unsigned __int16 *)(v54 + 7936) >> 1, &create_c6131, KeGetCurrentThread());
      }
      v6 = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_71;
      v25 = 661502;
      goto LABEL_70;
    }
    v36 = NtfsFlushVolume(a1, v54, 7LL, v33);
    v6 = v36;
    LogFileInformation = v36;
    if ( v36 == -1073741797 || v36 == -1073741774 || v36 == -1073741566 )
    {
      v6 = 0;
      LogFileInformation = 0;
    }
    NtfsWakeAndWaitForRepairThreadToTerminate(v54);
    v29 = 0;
    v37 = *((_DWORD *)SecurityDescriptor + 65);
    v38 = *((_DWORD *)SecurityDescriptor + 67);
    if ( (*(_WORD *)(v3 + 26) & 1) != 0 )
    {
      if ( *(_DWORD *)(v54 + 264) != v37 - v38 )
      {
        v29 = 1;
        if ( NtfsTrackVolumeOpenSharingViolation )
LABEL_100:
          __int2c();
      }
    }
    else if ( v37 != v38 )
    {
      v29 = 1;
      if ( NtfsTrackVolumeOpenSharingViolation )
        goto LABEL_100;
    }
LABEL_101:
    if ( v29 )
    {
      if ( v6 < 0 )
        goto LABEL_147;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000) != 0 )
      {
        v39 = *(_QWORD *)(v54 + 248);
        v40 = *(unsigned __int16 *)(v39 + 6);
        if ( v40 > 0x40 || (v40 & 1) != 0 )
          v40 = 0;
        LODWORD(v68) = v40;
        *(_QWORD *)&v73 = (unsigned __int16)v40;
        *((_QWORD *)&v73 + 1) = v39 + 32;
        v78 = v73;
        McTemplateU0ppwwdddd_EtwWriteTransfer(*(unsigned int *)(v54 + 268), &create_c6220, KeGetCurrentThread());
      }
      v6 = -1073741757;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_71;
      v25 = 661595;
      goto LABEL_70;
    }
  }
  if ( v6 < 0 && v6 != -1073741797 && v6 != -1073741774 && v6 != -1073741566 )
    goto LABEL_147;
  v16 = v68;
  if ( v57 )
    v59 = 1;
LABEL_124:
  v4 = FileObject;
  v41 = (void *)*((_QWORD *)FileObject + 12);
  *((_QWORD *)FileObject + 12) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 0x4346744Eu);
  if ( v41 )
    ExFreePoolWithTag(v41, 0);
  *(_OWORD *)*((_QWORD *)v4 + 12) = *(_OWORD *)L"\\$Volume";
  *((_DWORD *)v4 + 22) = 1048592;
  *((_DWORD *)v4 + 20) &= ~0x40u;
  *((_DWORD *)v4 + 20) |= 8u;
  NtfsAcquireExclusiveFcb(a1, v64, 0LL, 0);
  v50 = 1;
  v6 = NtfsOpenAttribute(
         a1,
         v3,
         v54,
         0LL,
         v64,
         2,
         (__int64)&NtfsEmptyString,
         128,
         *(_DWORD *)(v64 + 20) == 0 ? 2 : 0,
         4,
         0,
         2,
         0LL,
         v16,
         0LL,
         &v62);
  LogFileInformation = v6;
  if ( v6 < 0 )
    goto LABEL_148;
  v42 = (unsigned int *)v69[0];
  if ( (*(_BYTE *)(v3 + 26) & 7) == 1
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL) + 20LL) & 1) != 0
    && (*(_DWORD *)v69[0] & 0x2000000) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v54 + 272), 1u);
    SetFlagInterlocked((unsigned int *)(v62 + 8), 0x80000u);
  }
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL) + 20LL) & 3) == 3
    || (v43 = v60, (unsigned __int8)NtfsCanAdministerVolume(a1, v60, v64, 0LL, 0LL))
    || (v44 = NtfsEffectiveMode(v60),
        NtfsPrivilegeCheck(28, (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL) + 32LL), v44)) )
  {
    *(_WORD *)(v62 + 104) |= 0x200u;
  }
  else
  {
    MemoryAllocated = 0;
    SecurityDescriptor = 0LL;
    LODWORD(v69[0]) = 3;
    if ( !ObGetObjectSecurity(*(PVOID *)(*(_QWORD *)(v54 + 248) + 16LL), &SecurityDescriptor, &MemoryAllocated)
      && SecurityDescriptor )
    {
      v45 = v43;
      if ( (unsigned __int8)NtfsCanAdministerVolume(a1, v43, v64, SecurityDescriptor, v69) )
        *(_WORD *)(v62 + 104) |= 0x200u;
      ObReleaseObjectSecurity(SecurityDescriptor, MemoryAllocated);
      goto LABEL_141;
    }
  }
  v45 = v60;
LABEL_141:
  if ( v55 )
    SetFlagInterlocked((unsigned int *)(v62 + 4), 0x200u);
  SetFlagInterlocked((unsigned int *)(v62 + 8), 0x800u);
  if ( v59 )
  {
    SetFlagInterlocked(v42, 2u);
    v4 = FileObject;
    *(_QWORD *)(v54 + 1472) = FileObject;
    v53 = 0;
  }
  else
  {
    v4 = FileObject;
  }
  *(_QWORD *)(v45 + 56) = 1LL;
LABEL_149:
  NtfsCleanupTransaction(a1, v6, 0);
  if ( !v6 )
  {
    *((_QWORD *)v4 + 12) = 0LL;
    *((_DWORD *)v4 + 22) = 0;
    SetFlagInterlocked((unsigned int *)(v62 + 4), 0x4000u);
  }
  if ( v50 )
    NtfsReleaseFcbEx(a1, v64, 0);
  if ( v56 && v6 < 0 )
  {
    if ( !v49 )
      v49 = NtfsAcquireExclusiveVcb(a1, v54, 0LL);
    NtfsUpdateDeleteNotificationVolumeSetting(a1, v54, 0LL);
  }
  if ( v49 )
    NtfsReleaseVcb(0LL, v54);
  if ( v52 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v54 + 6312) + 24LL) + 912LL));
  if ( v53 )
  {
    NtfsPurgeFileRecordCache(a1);
    if ( (*(_DWORD *)(v54 + 4) & 1) != 0 )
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
      NtfsStatusTraceAndDebugInternal(a1, LogFileInformation, 0xA19C3u);
    }
    v47 = LogFileInformation >= 0;
    v45 = 0LL;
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
      NtfsStatusTraceAndDebugInternal(a1, LogFileInformation, 0xA19C5u);
    }
    v47 = LogFileInformation >= 0;
    v7 = v45 != 0;
  }
  LOBYTE(v46) = v7;
  NtfsExtendedCompleteRequestInternal(a1, v45, v6, v46, v47);
  return (unsigned int)LogFileInformation;
}
