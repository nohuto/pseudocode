/*
 * XREFs of NtfsCommonVolumeOpen
 * Callers:
 *     NtfsFsdCreate
 *     NtfsFspDispatch
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0pd_EtwWriteTransfer
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     McTemplateU0ppwwddd_EtwWriteTransfer
 *     McTemplateU0ppwwdddd_EtwWriteTransfer
 *     memset
 *     NtfsAccessCheck
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedVcb
 *     NtfsCanAdministerVolume
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupTransaction
 *     NtfsEffectiveMode
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFlushVolume
 *     NtfsFspCloseInternal
 *     NtfsOpenAttribute
 *     NtfsPingVolume
 *     NtfsPrivilegeCheck
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbWithPaging
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateDeleteNotificationVolumeSetting
 *     NtfsWakeAndWaitForRepairThreadToTerminate
 *     SetFlagInterlocked
 *     TxfGetTransactionFromFileObject
 *     TxfParkRequest
 */

__int64 __fastcall NtfsCommonVolumeOpen(__int64 a1, __int64 a2)
{
  __int64 v3; // r15
  PFILE_OBJECT v4; // r12
  int v5; // r9d
  int v6; // ebx
  char v7; // si
  unsigned int v8; // r8d
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  _DWORD *v12; // r13
  __int64 v13; // rdx
  unsigned int v14; // eax
  unsigned __int16 v15; // cx
  __int64 *v16; // rdi
  int v17; // ecx
  int v18; // ebx
  __int64 v19; // rcx
  __int64 v20; // rax
  FILE_OBJECT *v21; // rdi
  __int64 v22; // rdx
  unsigned int v23; // eax
  unsigned __int16 v24; // cx
  unsigned int v25; // r8d
  int v26; // eax
  int v27; // edx
  int v28; // r8d
  bool v29; // cl
  __int64 v30; // rdx
  __int64 v31; // rdx
  unsigned int v32; // eax
  unsigned __int16 v33; // cx
  int v34; // eax
  int v35; // edx
  int v36; // r8d
  __int64 v37; // rdx
  unsigned int v38; // eax
  unsigned __int16 v39; // cx
  PWCH Buffer; // rbx
  unsigned int v41; // eax
  unsigned int *v42; // r12
  __int64 v43; // rcx
  __int64 v44; // rdi
  KPROCESSOR_MODE v45; // al
  __int64 v46; // rcx
  BOOL v47; // eax
  _IRP *v48; // rcx
  char v50; // [rsp+80h] [rbp-1D8h]
  char v51; // [rsp+82h] [rbp-1D6h]
  NTSTATUS LogFileInformation; // [rsp+84h] [rbp-1D4h]
  char v53; // [rsp+88h] [rbp-1D0h]
  char v54; // [rsp+89h] [rbp-1CFh]
  __int64 v55; // [rsp+90h] [rbp-1C8h]
  bool v56; // [rsp+98h] [rbp-1C0h]
  char v57; // [rsp+99h] [rbp-1BFh]
  char v58; // [rsp+9Ah] [rbp-1BEh]
  BOOLEAN MemoryAllocated; // [rsp+9Bh] [rbp-1BDh] BYREF
  char v60; // [rsp+9Ch] [rbp-1BCh]
  PFILE_OBJECT FileObject; // [rsp+A0h] [rbp-1B8h]
  __int64 v62; // [rsp+B0h] [rbp-1A8h] BYREF
  int v63; // [rsp+B8h] [rbp-1A0h]
  __int64 *v64; // [rsp+C0h] [rbp-198h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+C8h] [rbp-190h] BYREF
  unsigned int *v66; // [rsp+D0h] [rbp-188h] BYREF
  int v67; // [rsp+D8h] [rbp-180h]
  ULONG pcbInfoBuffer; // [rsp+DCh] [rbp-17Ch] BYREF
  int v69; // [rsp+E0h] [rbp-178h]
  __int64 *v70; // [rsp+E8h] [rbp-170h]
  __int64 v71; // [rsp+F0h] [rbp-168h]
  int v72; // [rsp+F8h] [rbp-160h]
  _IRP *v73; // [rsp+100h] [rbp-158h]
  __int128 v74; // [rsp+110h] [rbp-148h]
  __int128 v75; // [rsp+120h] [rbp-138h]
  __int128 v76; // [rsp+130h] [rbp-128h]
  __int128 v77; // [rsp+140h] [rbp-118h]
  PFILE_OBJECT v78; // [rsp+150h] [rbp-108h]
  __int128 v79; // [rsp+160h] [rbp-F8h]
  __int128 v80; // [rsp+170h] [rbp-E8h]
  __int128 v81; // [rsp+180h] [rbp-D8h]
  __int128 v82; // [rsp+190h] [rbp-C8h]
  CLFS_INFORMATION pinfoBuffer; // [rsp+1A0h] [rbp-B8h] BYREF

  v73 = (_IRP *)a2;
  v71 = a1;
  v55 = 0LL;
  v64 = 0LL;
  v62 = 0LL;
  v50 = 0;
  v51 = 0;
  v53 = 0;
  v60 = 0;
  v54 = 0;
  v56 = 0;
  v58 = 0;
  v57 = 0;
  v3 = *(_QWORD *)(a2 + 184);
  v4 = *(PFILE_OBJECT *)(v3 + 48);
  FileObject = v4;
  v78 = v4;
  *(_DWORD *)(a1 + 496) = 26;
  v5 = *(unsigned __int8 *)(v3 + 19);
  if ( ((v5 - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( !_bittest((const signed __int32 *)(a1 + 16), 0x14u)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(a1, &create_c5631, (__int64)KeGetCurrentThread(), v5);
    }
    v6 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA1607u);
    }
    v7 = 1;
LABEL_8:
    LogFileInformation = STATUS_ACCESS_DENIED;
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
  if ( TxfGetTransactionFromFileObject(*(_FILE_OBJECT **)(v3 + 48), 0LL) )
  {
    v6 = -1072103334;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_13;
    }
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
      }
    }
  }
  v55 = *(_QWORD *)(a1 + 96);
  SecurityDescriptor = (PSECURITY_DESCRIPTOR)v55;
  if ( (*(_BYTE *)(v3 + 26) & 6) != 0 )
  {
    NtfsAcquireSharedVcb(a1, v55, 1);
  }
  else
  {
    KeWaitForSingleObject((PVOID)(v9 + 6712), Executive, 0, 0, 0LL);
    FsRtlNotifyVolumeEvent(FileObject, 3u);
    v54 = 1;
    NtfsFspCloseInternal(0LL, v9, 1, 0, 0);
    if ( (*(_DWORD *)(v9 + 6516) & 2) != 0 )
    {
      v11 = *(_QWORD *)(v9 + 6328);
      if ( v11 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v11 + 24) + 912LL), 1u);
        v53 = 1;
      }
    }
    NtfsAcquireExclusiveVcb(a1, v55, 1);
    *(_BYTE *)(v55 + 5601) = 1;
    v57 = 1;
  }
  v50 = 1;
  v12 = (_DWORD *)(v55 + 4);
  v66 = (unsigned int *)(v55 + 4);
  if ( (*(_DWORD *)(v55 + 4) & 0x802) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v13 = *(_QWORD *)(v55 + 248);
      v14 = *(unsigned __int16 *)(v13 + 6);
      if ( v14 > 0x40 || (v14 & 1) != 0 )
      {
        v15 = 0;
        v67 = 0;
      }
      else
      {
        v15 = *(_WORD *)(v13 + 6);
        v67 = v15;
      }
      *(_QWORD *)&v74 = v15;
      *((_QWORD *)&v74 + 1) = v13 + 32;
      v79 = v74;
      McTemplateU0ppwwd_EtwWriteTransfer((unsigned __int16)v67 >> 1, &create_c5749, KeGetCurrentThread());
    }
    v6 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA1680u);
    }
    goto LABEL_8;
  }
  if ( !NtfsPingVolume((_LIST_ENTRY *)a1, v55, 0LL) || (*v12 & 1) == 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x200000u;
    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 661151LL);
  }
  v16 = (__int64 *)(v55 + 192);
  v70 = (__int64 *)(v55 + 192);
  v64 = *(__int64 **)(*(_QWORD *)(v55 + 192) + 176LL);
  NtfsAcquireExclusiveFcb(a1, (__int64)v64, 0LL, 0);
  NtfsAccessCheck(
    (_LIST_ENTRY *)a1,
    0LL,
    v64,
    0LL,
    (__int64)v73,
    *(_DWORD *)(v73->Tail.Overlay.CurrentStackLocation->Parameters.WMI.ProviderId + 16),
    0,
    0,
    0);
  NtfsReleaseFcbEx(a1, (__int64)v64, 0);
  v51 = 0;
  v17 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL) + 20LL);
  if ( (*(_BYTE *)(v3 + 26) & 6) != 0 )
  {
    if ( (v17 & 7) != 0 )
    {
      v56 = (*v12 & 0x2000000) == 0;
    }
    goto LABEL_128;
  }
  if ( (v17 & 6) != 0 )
  {
    v58 = 1;
    if ( FsRtlAreVolumeStartupApplicationsComplete() )
    {
      *(_WORD *)(v3 + 26) &= ~1u;
    }
  }
  if ( (*(_BYTE *)(v3 + 26) & 1) == 0 )
  {
    v18 = 0;
    v63 = 0;
    v19 = *(_QWORD *)(v55 + 168);
    if ( v19 )
    {
      v18 = *(_DWORD *)(v19 + 200);
      v63 = v18;
    }
    if ( v53
      && (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v55 + 6328) + 132LL), 4, 4) == 2
       || _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v55 + 6328) + 132LL), 4, 4) == 1) )
    {
      v20 = *(_QWORD *)(v55 + 6328);
      if ( *(_QWORD *)(v20 + 72) )
      {
        v63 = ++v18;
      }
      v21 = *(FILE_OBJECT **)(v20 + 496);
      if ( v21 )
      {
        memset(&pinfoBuffer, 0, sizeof(pinfoBuffer));
        pcbInfoBuffer = 120;
        LogFileInformation = ClfsGetLogFileInformation(v21, &pinfoBuffer, &pcbInfoBuffer);
        if ( LogFileInformation < 0 )
        {
          v6 = LogFileInformation;
          if ( NtfsStatusDebugFlags
            && (unsigned int)LogFileInformation < 0xFFFFFFED
            && LogFileInformation != STATUS_MORE_PROCESSING_REQUIRED
            && (unsigned int)(LogFileInformation + 2147483643) > 1
            && LogFileInformation != STATUS_END_OF_FILE
            && LogFileInformation != STATUS_CANT_WAIT )
          {
            NtfsStatusTraceAndDebugInternal(0LL, LogFileInformation, 0xA170Au);
          }
          goto LABEL_60;
        }
        v18 += pinfoBuffer.TotalContainers + 1;
        v63 = v18;
      }
    }
    if ( *(_DWORD *)(v55 + 256) != v18 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000) != 0 )
      {
        v22 = *(_QWORD *)(v55 + 248);
        v23 = *(unsigned __int16 *)(v22 + 6);
        if ( v23 > 0x40 || (v23 & 1) != 0 )
        {
          v24 = 0;
          v69 = 0;
        }
        else
        {
          v24 = *(_WORD *)(v22 + 6);
          v69 = v24;
        }
        *(_QWORD *)&v75 = v24;
        *((_QWORD *)&v75 + 1) = v22 + 32;
        v80 = v75;
        McTemplateU0ppwwddd_EtwWriteTransfer((unsigned __int16)v69 >> 1, &create_c5913, KeGetCurrentThread());
      }
      v6 = -1073741757;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_73;
      }
      v25 = 661286;
LABEL_72:
      NtfsStatusTraceAndDebugInternal(0LL, v6, v25);
LABEL_73:
      LogFileInformation = v6;
LABEL_60:
      v4 = FileObject;
      goto LABEL_152;
    }
  }
  v26 = NtfsFlushVolume(a1, v55, 7u);
  v6 = v26;
  LogFileInformation = v26;
  if ( v26 == -1073741797 || v26 == -1073741774 || v26 == -1073741566 )
  {
    v6 = 0;
    LogFileInformation = 0;
  }
  v27 = *((_DWORD *)SecurityDescriptor + 65);
  v28 = *((_DWORD *)SecurityDescriptor + 67);
  if ( (*(_BYTE *)(v3 + 26) & 1) != 0 )
  {
    v29 = *(_DWORD *)(v55 + 264) != v27 - v28;
  }
  else
  {
    v29 = v27 != v28;
  }
  if ( v29 )
  {
    if ( v6 < 0 )
    {
      goto LABEL_104;
    }
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( 1 )
    {
      v30 = *(_QWORD *)(a1 + 144);
      if ( v30 == a1 + 144 )
      {
        break;
      }
      NtfsReleaseFcbWithPaging(a1, v30 - 80);
    }
    NtfsReleaseVcb(a1, v55);
    CcWaitForCurrentLazyWriterActivity();
    NtfsAcquireExclusiveVcb(a1, v55, 1);
    v50 = 1;
    if ( (*v66 & 0x802) != 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        v31 = *(_QWORD *)(v55 + 248);
        v32 = *(unsigned __int16 *)(v31 + 6);
        if ( v32 > 0x40 || (v32 & 1) != 0 )
        {
          v33 = 0;
          v72 = 0;
        }
        else
        {
          v33 = *(_WORD *)(v31 + 6);
          v72 = v33;
        }
        *(_QWORD *)&v76 = v33;
        *((_QWORD *)&v76 + 1) = v31 + 32;
        v81 = v76;
        McTemplateU0ppwwd_EtwWriteTransfer((unsigned __int16)v72 >> 1, &create_c6019, KeGetCurrentThread());
      }
      v6 = -1073741790;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_73;
      }
      v25 = 661390;
      goto LABEL_72;
    }
    v34 = NtfsFlushVolume(a1, v55, 7u);
    v6 = v34;
    LogFileInformation = v34;
    if ( v34 == -1073741797 || v34 == -1073741774 || v34 == -1073741566 )
    {
      v6 = 0;
      LogFileInformation = 0;
    }
    NtfsWakeAndWaitForRepairThreadToTerminate(v55);
    v29 = 0;
    v35 = *((_DWORD *)SecurityDescriptor + 65);
    v36 = *((_DWORD *)SecurityDescriptor + 67);
    if ( (*(_BYTE *)(v3 + 26) & 1) != 0 )
    {
      if ( *(_DWORD *)(v55 + 264) != v35 - v36 )
      {
        v29 = 1;
        if ( NtfsTrackVolumeOpenSharingViolation )
        {
LABEL_103:
          __int2c();
        }
      }
    }
    else if ( v35 != v36 )
    {
      v29 = 1;
      if ( NtfsTrackVolumeOpenSharingViolation )
      {
        goto LABEL_103;
      }
    }
LABEL_104:
    if ( v29 )
    {
      if ( v6 < 0 )
      {
        goto LABEL_151;
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000) != 0 )
      {
        v37 = *(_QWORD *)(v55 + 248);
        v38 = *(unsigned __int16 *)(v37 + 6);
        if ( v38 > 0x40 || (v38 & 1) != 0 )
        {
          v39 = 0;
          LODWORD(v70) = 0;
        }
        else
        {
          v39 = *(_WORD *)(v37 + 6);
          LODWORD(v70) = v39;
        }
        *(_QWORD *)&v77 = v39;
        *((_QWORD *)&v77 + 1) = v37 + 32;
        v82 = v77;
        McTemplateU0ppwwdddd_EtwWriteTransfer(*(unsigned int *)(v55 + 260), &create_c6108, KeGetCurrentThread());
      }
      v6 = -1073741757;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_73;
      }
      v25 = 661483;
      goto LABEL_72;
    }
  }
  if ( v6 < 0 && v6 != -1073741797 && v6 != -1073741774 && v6 != -1073741566 )
  {
    goto LABEL_151;
  }
  v16 = v70;
  if ( v58 )
  {
    v60 = 1;
  }
LABEL_128:
  v4 = FileObject;
  Buffer = FileObject->FileName.Buffer;
  FileObject->FileName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 'CFtN');
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 0);
  }
  *(_OWORD *)v4->FileName.Buffer = *(_OWORD *)L"\\$Volume";
  *(_DWORD *)&v4->FileName.Length = 1048592;
  v41 = v4->Flags & 0xFFFFFFBF;
  v4->Flags = v41;
  v4->Flags = v41 | 8;
  NtfsAcquireExclusiveFcb(a1, (__int64)v64, 0LL, 0);
  v51 = 1;
  v6 = NtfsOpenAttribute(
         a1,
         v3,
         v55,
         0LL,
         (__int64)v64,
         2,
         &NtfsEmptyString,
         128,
         *((_DWORD *)v64 + 5) == 0 ? 2 : 0,
         4,
         0,
         2,
         0LL,
         v16,
         0LL,
         &v62);
  LogFileInformation = v6;
  if ( v6 >= 0 )
  {
    v42 = v66;
    if ( (*(_BYTE *)(v3 + 26) & 7) == 1
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL) + 20LL) & 1) != 0
      && (*v66 & 0x2000000) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v55 + 272), 1u);
      SetFlagInterlocked((unsigned int *)(v62 + 8), 0x80000u);
    }
    v43 = *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL);
    v44 = (__int64)v73;
    if ( (*(_BYTE *)(v43 + 20) & 3) == 3 || NtfsCanAdministerVolume(v43, (__int64)v73, (__int64)v64, 0LL, 0LL) )
    {
      *(_WORD *)(v62 + 104) |= 0x200u;
    }
    else
    {
      v45 = NtfsEffectiveMode(v44);
      if ( NtfsPrivilegeCheck(28, (_SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL) + 32LL), v45) )
      {
        *(_WORD *)(v62 + 104) |= 0x200u;
      }
      else
      {
        MemoryAllocated = 0;
        SecurityDescriptor = 0LL;
        LODWORD(v66) = 3;
        if ( !ObGetObjectSecurity(*(PVOID *)(*(_QWORD *)(v55 + 248) + 16LL), &SecurityDescriptor, &MemoryAllocated)
          && SecurityDescriptor )
        {
          if ( NtfsCanAdministerVolume(v46, v44, (__int64)v64, SecurityDescriptor, (ACCESS_MASK *)&v66) )
          {
            *(_WORD *)(v62 + 104) |= 0x200u;
          }
          ObReleaseObjectSecurity(SecurityDescriptor, MemoryAllocated);
        }
      }
    }
    if ( v56 )
    {
      SetFlagInterlocked((unsigned int *)(v62 + 4), 0x200u);
    }
    SetFlagInterlocked((unsigned int *)(v62 + 8), 0x800u);
    if ( v60 )
    {
      SetFlagInterlocked(v42, 2u);
      v4 = FileObject;
      *(_QWORD *)(v55 + 1472) = FileObject;
      v54 = 0;
    }
    else
    {
      v4 = FileObject;
    }
    *(_QWORD *)(v44 + 56) = 1LL;
  }
LABEL_152:
  NtfsCleanupTransaction(a1, v6, 0);
  if ( !v6 )
  {
    v4->FileName.Buffer = 0LL;
    *(_DWORD *)&v4->FileName.Length = 0;
    SetFlagInterlocked((unsigned int *)(v62 + 4), 0x4000u);
  }
  if ( v51 )
  {
    NtfsReleaseFcbEx(a1, (__int64)v64, 0);
  }
  if ( v57 && v6 < 0 )
  {
    if ( !v50 )
    {
      v50 = NtfsAcquireExclusiveVcb(a1, v55, 0);
    }
    NtfsUpdateDeleteNotificationVolumeSetting(a1, v55, 0LL);
  }
  if ( v50 )
  {
    NtfsReleaseVcb(a1, v55);
  }
  if ( v53 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v55 + 6328) + 24LL) + 912LL));
  }
  if ( v54 )
  {
    NtfsPurgeFileRecordCache(a1);
    if ( (*(_DWORD *)(v55 + 4) & 1) != 0 )
    {
      FsRtlNotifyVolumeEvent(v4, 4u);
    }
  }
  if ( (*(_DWORD *)(a1 + 12) & 2) != 0 )
  {
    if ( NtfsStatusDebugFlags
      && LogFileInformation
      && LogFileInformation != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
      && (unsigned int)(LogFileInformation - 298) > 1
      && (unsigned int)LogFileInformation < 0xFFFFFFED
      && LogFileInformation != STATUS_MORE_PROCESSING_REQUIRED
      && (unsigned int)(LogFileInformation + 2147483643) > 1
      && LogFileInformation != STATUS_END_OF_FILE
      && LogFileInformation != STATUS_PENDING
      && LogFileInformation != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, LogFileInformation, 0xA1926u);
    }
    v47 = LogFileInformation >= 0;
    v48 = 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags
      && LogFileInformation
      && LogFileInformation != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
      && (unsigned int)(LogFileInformation - 298) > 1
      && (unsigned int)LogFileInformation < 0xFFFFFFED
      && LogFileInformation != STATUS_MORE_PROCESSING_REQUIRED
      && (unsigned int)(LogFileInformation + 2147483643) > 1
      && LogFileInformation != STATUS_END_OF_FILE
      && LogFileInformation != STATUS_PENDING
      && LogFileInformation != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, LogFileInformation, 0xA1928u);
    }
    v47 = LogFileInformation >= 0;
    v48 = v73;
    v7 = v73 != 0LL;
  }
  NtfsExtendedCompleteRequestInternal(a1, v48, v6, v7, v47);
  return (unsigned int)LogFileInformation;
}
