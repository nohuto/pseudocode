/*
 * XREFs of NtfsChangeVolumeSize
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     LfsFlushToLsn
 *     McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxx_EtwWriteTransfer
 *     McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxxhqd_EtwWriteTransfer
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireAllFiles
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireSharedVcb
 *     NtfsAddAllocation
 *     NtfsAddAttributeAllocation
 *     NtfsAddNtfsMcbEntry
 *     NtfsAddSparseAllocation
 *     NtfsAllocateDiskFullContext
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsDecodeFileObject
 *     NtfsDeleteAllocation
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFreeRecentlyDeallocated
 *     NtfsGetDiskGeometry
 *     NtfsIsBootSectorNtfs
 *     NtfsLookupInFileRecord
 *     NtfsMarkUnusedContextPreTrimProcessing
 *     NtfsModifyBitsInBitmap
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPreloadAllocationInternal
 *     NtfsPurgeCacheSection
 *     NtfsRaiseStatusInternal
 *     NtfsReadBootSector
 *     NtfsReleaseAllFiles
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsRemoveCachedRun
 *     NtfsRepairGetVolumeId
 *     NtfsRunIsClearOrSet
 *     NtfsScanEntireBitmap
 *     NtfsSetCcFileSizes
 *     NtfsSetTPMap
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryFillVcbVolumeState
 *     NtfsTelemetryGuard
 *     NtfsTelemetryVolumeSizeChange
 *     NtfsUnloadNtfsMcbRange
 *     NtfsUpdateTieringInfo
 *     NtfsWaitForDeallocatedClustersToDrain
 *     NtfsWriteBootSector
 *     NtfsWriteBytes
 *     NtfsWriteFileSizes
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsChangeVolumeSize(__int64 a1, PIRP Irp, char a3)
{
  char v3; // r15
  __int64 v5; // rdi
  __int64 v6; // rsi
  _IRP *MasterIrp; // r14
  NTSTATUS ActivityIdIrp; // eax
  _BYTE *v9; // rcx
  LPCGUID ActivityIdThread; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned int Options; // eax
  unsigned int v13; // r8d
  __int64 v14; // r12
  unsigned int v15; // ebx
  unsigned int v16; // r8d
  int v17; // ebx
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  unsigned int IsClearOrSet; // ebx
  __int64 v21; // rcx
  __int64 v22; // rcx
  _IO_STACK_LOCATION *v23; // rcx
  _CC_FILE_SIZES *v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // r14
  __int64 QuadPart; // r9
  ULONG LowPart; // eax
  LARGE_INTEGER ValidDataLength; // rcx
  ULONG v30; // edx
  signed __int64 v31; // r8
  signed __int64 v32; // r9
  __int64 v33; // rbx
  __int64 v34; // rbx
  __int64 v35; // r14
  __int64 v36; // r15
  __int64 v37; // rax
  signed __int64 v38; // r15
  signed __int64 v39; // r14
  char v40; // cl
  __int64 v41; // r13
  __int64 v42; // rax
  __int64 v43; // r13
  int v44; // eax
  __int64 *v45; // r12
  __int64 v46; // r9
  int *v47; // r10
  int v48; // edx
  signed __int64 *v49; // r8
  signed __int64 v50; // r9
  signed __int64 v51; // r13
  signed __int64 *v52; // r11
  signed __int64 *v53; // r8
  int v54; // ecx
  signed __int64 v55; // r9
  bool v56; // zf
  signed __int64 v57; // rcx
  signed __int64 v58; // rdx
  _CC_FILE_SIZES *v59; // r15
  __int64 v60; // r9
  __int64 v61; // r8
  PVOID PoolWithTag; // rbx
  _IRP *v63; // r13
  unsigned __int64 v64; // rax
  unsigned __int64 v65; // rcx
  SIZE_T v66; // rbx
  __int64 v67; // r8
  PVOID v68; // rbx
  RTL_BITMAP *v69; // r15
  unsigned int v70; // r13d
  unsigned int v71; // ebx
  ULONG v72; // r14d
  __int64 v73; // rdx
  __int64 v74; // r8
  ULONG v75; // ebx
  ULONG v76; // r13d
  __int64 v77; // rax
  __int64 v78; // rax
  __int64 v79; // rdx
  unsigned __int64 v80; // rax
  unsigned __int64 v81; // r8
  ULONG v82; // esi
  unsigned __int64 v83; // rax
  __int64 v84; // r10
  __int64 v85; // r10
  __int64 v86; // rdx
  __int64 v87; // rax
  int v88; // ecx
  __int64 v89; // rdx
  int v90; // r8d
  signed __int64 v91; // rcx
  __int64 v92; // rax
  int v93; // edx
  signed __int64 v94; // r9
  bool v95; // zf
  signed __int64 v96; // r8
  __int64 v97; // rax
  int v98; // edx
  signed __int64 v99; // r8
  signed __int64 v100; // rcx
  bool v101; // zf
  __int64 v102; // rcx
  unsigned __int64 v103; // rax
  __int64 v104; // r9
  _IRP *v105; // rsi
  ULONGLONG v106; // rbx
  char v107; // al
  ULONGLONG v108; // r14
  int v109; // r13d
  __int128 v110; // rax
  int v111; // r13d
  int v112; // r12d
  __int128 v113; // rax
  __int64 v114; // rcx
  __int64 v115; // rcx
  __int64 v117; // rax
  unsigned __int16 v118; // cx
  int v119; // [rsp+130h] [rbp-2F0h]
  int v120; // [rsp+198h] [rbp-288h]
  char v121; // [rsp+1F8h] [rbp-228h]
  char v122[3]; // [rsp+1F9h] [rbp-227h] BYREF
  unsigned int v123; // [rsp+1FCh] [rbp-224h]
  char v124; // [rsp+200h] [rbp-220h]
  char v125; // [rsp+201h] [rbp-21Fh]
  int v126[2]; // [rsp+208h] [rbp-218h] BYREF
  char v127; // [rsp+211h] [rbp-20Fh]
  char v128; // [rsp+212h] [rbp-20Eh]
  int Type; // [rsp+214h] [rbp-20Ch]
  char v130; // [rsp+218h] [rbp-208h]
  unsigned __int16 v131; // [rsp+21Ch] [rbp-204h]
  _IRP *v132; // [rsp+220h] [rbp-200h]
  ULONG StartingIndex; // [rsp+228h] [rbp-1F8h]
  _CC_FILE_SIZES *v134; // [rsp+230h] [rbp-1F0h] BYREF
  RTL_BITMAP BitMapHeader; // [rsp+238h] [rbp-1E8h] BYREF
  unsigned __int64 v136; // [rsp+248h] [rbp-1D8h]
  int v137[2]; // [rsp+250h] [rbp-1D0h]
  signed __int64 v138; // [rsp+258h] [rbp-1C8h] BYREF
  unsigned __int64 v139; // [rsp+260h] [rbp-1C0h] BYREF
  ULONGLONG UnbiasedInterruptTime; // [rsp+268h] [rbp-1B8h]
  signed __int64 v141; // [rsp+270h] [rbp-1B0h]
  __int64 v142; // [rsp+278h] [rbp-1A8h]
  __int64 v143; // [rsp+280h] [rbp-1A0h]
  int v144[2]; // [rsp+288h] [rbp-198h]
  __int64 v145; // [rsp+290h] [rbp-190h]
  unsigned __int64 v146; // [rsp+298h] [rbp-188h]
  __int64 v147; // [rsp+2A0h] [rbp-180h]
  __int64 v148; // [rsp+2A8h] [rbp-178h]
  PVOID P[2]; // [rsp+2B0h] [rbp-170h] BYREF
  __int64 v150; // [rsp+2C0h] [rbp-160h]
  PULONG BitMapBuffer; // [rsp+2C8h] [rbp-158h]
  int v152[2]; // [rsp+2D0h] [rbp-150h]
  _IO_STACK_LOCATION *v153; // [rsp+2D8h] [rbp-148h]
  PVOID VirtualAddress; // [rsp+2E0h] [rbp-140h]
  ULONG v155; // [rsp+2E8h] [rbp-138h]
  __int64 v156; // [rsp+2F0h] [rbp-130h]
  __int64 v157; // [rsp+2F8h] [rbp-128h]
  __int64 v158; // [rsp+300h] [rbp-120h] BYREF
  __int64 *v159; // [rsp+308h] [rbp-118h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+310h] [rbp-110h] BYREF
  _QWORD v161[11]; // [rsp+328h] [rbp-F8h] BYREF
  _BYTE Guid[24]; // [rsp+388h] [rbp-98h] BYREF
  _FILE_FS_SECTOR_SIZE_INFORMATION v163; // [rsp+3A0h] [rbp-80h] BYREF
  ULONGLONG v164; // [rsp+3C0h] [rbp-60h] BYREF
  ULONGLONG v165; // [rsp+3C8h] [rbp-58h]
  ULONGLONG v166; // [rsp+3D0h] [rbp-50h]
  ULONGLONG v167; // [rsp+3D8h] [rbp-48h]

  v3 = a3;
  v148 = (__int64)Irp;
  v5 = a1;
  v147 = a1;
  v143 = a1;
  v6 = 0LL;
  v123 = 0;
  *(_QWORD *)v126 = 0LL;
  v134 = 0LL;
  *(_QWORD *)v137 = 0LL;
  v139 = 0LL;
  v150 = 0LL;
  v145 = 0LL;
  *(_QWORD *)v144 = 0LL;
  IoStatus = 0LL;
  memset(&v163, 0, sizeof(v163));
  v138 = 0LL;
  VirtualAddress = 0LL;
  v130 = 0;
  v125 = 0;
  v127 = 0;
  v121 = 0;
  v128 = 0;
  MasterIrp = 0LL;
  v132 = 0LL;
  BitMapBuffer = 0LL;
  StartingIndex = 0;
  *(_OWORD *)P = 0LL;
  v122[0] = 0;
  memset(Guid, 0, sizeof(Guid));
  LOWORD(Type) = 0;
  v165 = 0LL;
  v166 = 0LL;
  v167 = 0LL;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v164 = UnbiasedInterruptTime;
  v131 = 1;
  if ( Irp )
  {
    ActivityIdIrp = IoGetActivityIdIrp(Irp, (LPGUID)&Guid[8]);
    v9 = &Guid[8];
    if ( ActivityIdIrp < 0 )
    {
      v9 = 0LL;
    }
    *(_QWORD *)Guid = v9;
  }
  else
  {
    ActivityIdThread = IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      *(GUID *)&Guid[8] = *ActivityIdThread;
      *(_QWORD *)Guid = &Guid[8];
    }
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v153 = CurrentStackLocation;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( v3 )
  {
    if ( Options < 0x18 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000000D, 0x125A68u);
      }
      NtfsExtendedCompleteRequestInternal(v5, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v13 = 1202793;
LABEL_401:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v13);
      return 3221225485LL;
    }
    MasterIrp = Irp->AssociatedIrp.MasterIrp;
    v132 = MasterIrp;
    v142 = *(_QWORD *)&MasterIrp->Flags;
    LOWORD(Type) = MasterIrp->Type;
  }
  else
  {
    if ( Options < 8 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000000D, 0x125A79u);
      }
      NtfsExtendedCompleteRequestInternal(v5, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v13 = 1202810;
      goto LABEL_401;
    }
    v142 = *(_QWORD *)Irp->AssociatedIrp.MasterIrp;
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       v5,
                       (__int64)CurrentStackLocation->FileObject,
                       (__int64)v126,
                       &v158,
                       (__int64)&v134,
                       (__int64)&v139,
                       1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000000D, 0x125A8Eu);
    }
    NtfsExtendedCompleteRequestInternal(v5, Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v13 = 1202831;
    goto LABEL_401;
  }
  if ( !v139 || !_bittest16((const signed __int16 *)(v139 + 104), 9u) )
  {
    if ( (!v5 || !_bittest((const signed __int32 *)(v5 + 16), 0x14u))
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v117 = *(_QWORD *)(*(_QWORD *)v126 + 248LL);
      v118 = *(_WORD *)(v117 + 6);
      if ( v118 > 0x40u || (v118 & 1) != 0 )
      {
        v118 = 0;
      }
      P[1] = (PVOID)(v117 + 32);
      McTemplateU0ppwwd_EtwWriteTransfer(v118 >> 1, &fsctrl_c23194, KeGetCurrentThread());
    }
    v15 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000022, 0x125AA5u);
    }
    NtfsExtendedCompleteRequestInternal(v5, Irp, -1073741790, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v15;
    }
    v16 = 1202854;
    goto LABEL_414;
  }
  v14 = *(_QWORD *)v126;
  if ( (*(_DWORD *)(*(_QWORD *)v126 + 4LL) & 0x2000000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(*(_QWORD *)v126 + 6712LL), Executive, 0, 0, 0LL);
    if ( !v3 )
    {
      goto LABEL_45;
    }
    if ( MasterIrp->MdlAddress )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000000D, 0x125AC7u);
      }
      NtfsExtendedCompleteRequestInternal(v5, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v13 = 1202888;
      goto LABEL_401;
    }
    if ( *(_DWORD *)&MasterIrp->Type == 1 )
    {
LABEL_45:
      if ( v142 <= 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000000D, 0x125AD9u);
        }
        NtfsExtendedCompleteRequestInternal(v5, Irp, -1073741811, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return 3221225485LL;
        }
        v13 = 1202906;
        goto LABEL_401;
      }
      v150 = (v142 - 1) * *(unsigned int *)(v14 + 364);
      v6 = v150 >> *(_BYTE *)(v14 + 488);
      *(_QWORD *)&BitMapHeader.SizeOfBitMap = v6;
      if ( v150 < v142 || v6 > 4294967294LL )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000000D, 0x125AEBu);
        }
        NtfsExtendedCompleteRequestInternal(v5, Irp, -1073741811, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return 3221225485LL;
        }
        v13 = 1202924;
        goto LABEL_401;
      }
    }
    else
    {
      if ( v142 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000000D, 0x125AF3u);
        }
        NtfsExtendedCompleteRequestInternal(v5, Irp, -1073741811, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return 3221225485LL;
        }
        v13 = 1202932;
        goto LABEL_401;
      }
      *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
    }
    v17 = *(_DWORD *)(v5 + 12) | 1;
    *(_DWORD *)(v5 + 12) = v17;
    memset(v161, 0, sizeof(v161));
    if ( (v17 & 0x100) != 0 )
    {
      NtfsAcquireExclusiveVcb(v5, v14, 1);
    }
    else
    {
      NtfsAcquireSharedVcb(v5, v14, 1);
    }
    v124 = 1;
    v134 = *(_CC_FILE_SIZES **)(v14 + 88);
    v146 = *(_QWORD *)(v14 + 424);
    v139 = v146;
    v158 = *(_QWORD *)(v14 + 432);
    v165 = KeQueryUnbiasedInterruptTime();
    v131 = 2;
    if ( (*(_DWORD *)(v14 + 4) & 1) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_59:
        v123 = -1073741202;
LABEL_319:
        v14 = *(_QWORD *)v126;
        goto LABEL_320;
      }
      v18 = 1202985;
LABEL_58:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v18);
      goto LABEL_59;
    }
    if ( v3 )
    {
      NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(*(_QWORD *)(v14 + 72) + 176LL), 0LL, 9);
      if ( *(_DWORD *)&MasterIrp->Type == 1 )
      {
        v23 = v153;
        if ( *(_QWORD *)(v14 + 5448) != 0x7FFFFFFFFFFFFFFFLL && v153->FileObject != *(PFILE_OBJECT *)(v14 + 1480) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0x80000011, 0x125B5Cu);
          }
          v123 = -2147483631;
          goto LABEL_319;
        }
        if ( *(_QWORD *)(v14 + 296) > v6 )
        {
          *(_QWORD *)(v14 + 5448) = v6;
          *(_QWORD *)(v14 + 5456) = v142;
          *(_QWORD *)(v14 + 1480) = v23->FileObject;
          NtfsRemoveCachedRun(
            (_LIST_ENTRY *)v5,
            v14,
            *(_QWORD *)(v14 + 5448),
            *(_QWORD *)(v14 + 296) - *(_QWORD *)(v14 + 5448));
          if ( *(_QWORD *)(v14 + 4960) >= *(_QWORD *)(v14 + 5448) )
          {
            *(_QWORD *)(v14 + 4960) = 0LL;
          }
          goto LABEL_320;
        }
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_318;
        }
        v19 = 1203057;
        goto LABEL_317;
      }
      if ( *(_DWORD *)&MasterIrp->Type != 2 )
      {
        if ( *(_DWORD *)&MasterIrp->Type != 3 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v19 = 1203204;
LABEL_317:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v19);
            goto LABEL_318;
          }
          goto LABEL_318;
        }
        if ( v153->FileObject != *(PFILE_OBJECT *)(v14 + 1480) )
        {
          if ( NtfsStatusDebugFlags )
          {
            v19 = 1203165;
            goto LABEL_317;
          }
LABEL_318:
          v123 = -1073741811;
          goto LABEL_319;
        }
        *(_QWORD *)(v14 + 5448) = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(v14 + 5456) = 0LL;
        *(_QWORD *)(v14 + 1480) = 0LL;
        NtfsScanEntireBitmap(v5, v14, 10, 5);
LABEL_320:
        v105 = v132;
        goto LABEL_321;
      }
      if ( v153->FileObject != *(PFILE_OBJECT *)(v14 + 1480) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v19 = 1203125;
          goto LABEL_317;
        }
        goto LABEL_318;
      }
      v6 = *(_QWORD *)(v14 + 5448);
      *(_QWORD *)&BitMapHeader.SizeOfBitMap = v6;
      v142 = *(_QWORD *)(v14 + 5456);
      v150 = (v142 - 1) * *(unsigned int *)(v14 + 364);
      IsClearOrSet = NtfsRunIsClearOrSet(v5, v14, v6, *(_QWORD *)(v14 + 296) - v6, 0, 0LL);
      v123 = IsClearOrSet;
      NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v14 + 72) + 176LL), 0);
      if ( IsClearOrSet == -1073741791 || IsClearOrSet == -1073741267 )
      {
        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v14 + 2160)) )
        {
          NtfsReleaseVcb(v5, v14);
          NtfsAcquireExclusiveVcb(v5, v14, 1);
          v124 = 1;
        }
        if ( (*(_DWORD *)(v14 + 4) & 1) == 0 )
        {
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_59;
          }
          v18 = 1203251;
          goto LABEL_58;
        }
        NtfsAcquireAllFiles(v5, v14, 6);
        v125 = 1;
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v5 + 96) + 232LL), NtfsLargeMax);
        if ( !_bittest((const signed __int32 *)(v5 + 16), 0x14u)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v21, &fsctrl_c23627, v14);
        }
        NtfsFreeRecentlyDeallocated((int *)v5, *(_QWORD *)(v5 + 96), &NtfsLargeMax, 1u);
        if ( !_bittest((const signed __int32 *)(v5 + 16), 0x14u)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v22, &fsctrl_c23636, v14);
        }
        NtfsReleaseAllFiles(v5, v14, 6);
        v125 = 0;
        NtfsMarkUnusedContextPreTrimProcessing(v5);
        NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(v5 + 96), 1u);
        NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(*(_QWORD *)(v14 + 72) + 176LL), 0LL, 9);
        v123 = NtfsRunIsClearOrSet(v5, v14, v6, *(_QWORD *)(v14 + 296) - v6, 0, 0LL);
        NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v14 + 72) + 176LL), 0);
      }
      v124 = 1;
      if ( (v123 & 0x80000000) != 0 )
      {
        v124 = 1;
        goto LABEL_320;
      }
    }
    NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(*(_QWORD *)(v14 + 192) + 176LL), 0LL, 1);
    v24 = v134;
    if ( v3 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)v5, (__int64)v134, 0);
      v121 = 1;
      v25 = v5;
      if ( (unsigned __int64)(v6 << *(_BYTE *)(v14 + 488)) < v24[1].AllocationSize.QuadPart )
      {
        NtfsDeleteAllocation((_QWORD *)v5, 0LL, v24, v6, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
        goto LABEL_133;
      }
      goto LABEL_132;
    }
    v26 = v6 << *(_BYTE *)(v14 + 488);
    NtfsAcquireExclusiveScbEx((_QWORD *)v5, (__int64)v134, 0);
    v121 = 1;
    QuadPart = v24[1].AllocationSize.QuadPart;
    v25 = v5;
    if ( v26 <= QuadPart )
    {
LABEL_132:
      NtfsReleaseFcbEx(v25, v134[7].FileSize.QuadPart, 0);
      v121 = 0;
LABEL_133:
      NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(*(_QWORD *)(v14 + 48) + 176LL), 0LL, 1);
      v128 = 1;
      v166 = KeQueryUnbiasedInterruptTime();
      v131 = 3;
      v34 = *(_QWORD *)(v14 + 72);
      *(_QWORD *)v137 = v34;
      NtfsAcquirePagingResourceExclusive(v5, v34, 1u);
      v127 = 1;
      v159 = (__int64 *)(v34 + 176);
      NtfsAcquireExclusiveFcb(v5, *(_QWORD *)(v34 + 176), 0LL, 9);
      if ( v3 )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v14 + 720));
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v14 + 6456));
        v35 = *(_QWORD *)(v14 + 296) - v6;
        v36 = *(_QWORD *)(v14 + 328) + *(_QWORD *)(v14 + 6448) + (*(__int64 *)(v14 + 328) >> 8);
        if ( v35 > *(_QWORD *)(v14 + 304) )
        {
          NtfsAllocateDiskFullContext(v5, v35 << *(_BYTE *)(v14 + 488));
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x125D12u);
          }
          v123 = -1073741697;
          v34 = *(_QWORD *)v137;
          v6 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
          v14 = *(_QWORD *)v126;
        }
        if ( v36 >= *(_QWORD *)(v14 + 304) - v35 )
        {
          NtfsAllocateDiskFullContext(v5, v35 << *(_BYTE *)(v14 + 488));
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x125D19u);
          }
          v123 = -1073741697;
          v34 = *(_QWORD *)v137;
          v6 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
          v14 = *(_QWORD *)v126;
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v14 + 6456));
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v14 + 720));
        v3 = a3;
        if ( (v123 & 0x80000000) != 0 )
        {
          goto LABEL_320;
        }
      }
      else
      {
        if ( *(_QWORD *)(v14 + 296) > v6 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v19 = 1203500;
            goto LABEL_317;
          }
          goto LABEL_318;
        }
        if ( *(_QWORD *)(v14 + 296) == v6 )
        {
          v123 = 0;
          goto LABEL_320;
        }
      }
      NtfsGetDiskGeometry((_LIST_ENTRY *)v5, *(_DEVICE_OBJECT **)(v14 + 224), &v163, &v138);
      v37 = *(unsigned int *)(v14 + 364);
      if ( (_DWORD)v37 != v163.LogicalBytesPerSector || v150 + v37 > v138 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v19 = 1203524;
          goto LABEL_317;
        }
        goto LABEL_318;
      }
      v138 = v34 + 280;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v34 + 280) + 16LL), 0LL, 0, &IoStatus);
      NtfsNormalizeAndCleanupTransaction(v5, (NTSTATUS *)&IoStatus.0);
      if ( !NtfsPurgeCacheSection(v5, (__int64 *)v34, 0LL, 0, 0) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000001B, 0x125D5Au);
        }
        NtfsRaiseStatusInternal(v5, 0xC000001B, 0LL, 0LL, 1203546LL);
      }
      NtfsSnapshotScb((_QWORD *)v5, v34);
      *(_QWORD *)(*(_QWORD *)(v34 + 480) + 64LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v34 + 480) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
      v38 = (((v6 + 7) >> 3) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      v39 = v38;
      v141 = v38;
      v157 = v38;
      v40 = *(_BYTE *)(v14 + 488);
      v41 = (v38 + *(unsigned int *)(v14 + 480)) >> v40 << v40;
      v136 = v34 + 24;
      v42 = *(_QWORD *)(v34 + 24);
      *(_QWORD *)v152 = v42;
      if ( v41 <= v42 )
      {
        *(_QWORD *)(v14 + 296) = 8 * v38;
        if ( v41 < *(__int64 *)v152 )
        {
          NtfsDeleteAllocation(
            (_QWORD *)v5,
            0LL,
            (_CC_FILE_SIZES *)v34,
            v41 >> *(_BYTE *)(v14 + 488),
            0x7FFFFFFFFFFFFFFFLL,
            1u,
            0);
        }
      }
      else
      {
        v43 = v41 - v42;
        v156 = v43;
        v145 = v43 >> v40;
        *(_QWORD *)v144 = *(_QWORD *)(v14 + 336) + 1LL;
        if ( *(_QWORD *)v144 + (v43 >> v40) > v6 )
        {
          --*(_QWORD *)v144;
        }
        v156 = *(_QWORD *)v152;
        NtfsPreloadAllocationInternal(v5, v34, 0, 0LL, *(__int64 *)v152 >> v40, 0LL);
        if ( (*(_DWORD *)(v5 + 12) & 0x20000) != 0 )
        {
          if ( *(_QWORD *)(v14 + 8224) )
          {
            NtfsSetTPMap(v5, *(__int64 *)v144, v145, 3);
            v123 = v44;
            if ( v44 < 0 )
            {
              if ( NtfsStatusDebugFlags
                && v123 < 0xFFFFFFED
                && v123 != -1073741802
                && v123 + 2147483643 > 1
                && v123 != -1073741807
                && v123 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, v123, 0x125DD6u);
              }
              NtfsRaiseStatusInternal(v5, v123, 0LL, 0LL, 1203670LL);
            }
          }
          if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                   v34 + 384,
                                   *(__int64 *)v152 >> *(_BYTE *)(v14 + 488),
                                   *(LONGLONG *)v144,
                                   v145,
                                   0,
                                   1u) )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC000009A, 0x125DE1u);
            }
            NtfsRaiseStatusInternal(v5, 0xC000009A, 0LL, 0LL, 1203681LL);
          }
          v130 = 1;
          NtfsWriteBytes(v5, v14, v34, *(LARGE_INTEGER *)v152, 0LL, v43, ((unsigned int)dword_1C00A81B8 >> 19) & 4);
          *(_QWORD *)(v14 + 296) = 8 * v38;
          v45 = v159;
          if ( !NtfsLookupInFileRecord(
                  (_LIST_ENTRY *)v5,
                  *v159,
                  (int *)(*v159 + 8),
                  *(unsigned int *)(v34 + 248),
                  (PCUNICODE_STRING)(v34 + 256),
                  0LL,
                  0,
                  0LL,
                  0,
                  (unsigned __int64)v161)
            && (*(_DWORD *)(v34 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(v5, 2, 0xA900125E03LL, v46, (_DWORD *)(*v45 + 8), *v45, 0);
            NtfsAttachRepairInfoPriv(v5, 512, 0LL, (_LIST_ENTRY *)0xA900125E03LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000102, 0x125E03u);
            }
            NtfsRaiseStatusInternal(v5, 0xC0000102, (__int64 *)(*v45 + 8), *v45, 1203715LL);
          }
          NtfsAddAttributeAllocation(v5, v34, (__int64)v161, 0LL, 0LL, 0);
          v130 = 0;
        }
        else
        {
          NtfsAddAllocation(v5, 0LL, v34, v156 >> *(_BYTE *)(v14 + 488), v145, 0, 0LL);
          *(_QWORD *)(v14 + 296) = 8 * v38;
          v145 = 0LL;
        }
        NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v34 + 272), v34, (_CC_FILE_SIZES *)v136);
      }
      v47 = (int *)(v34 + 192);
      if ( _bittest((const signed __int32 *)(v34 + 192), 9u) )
      {
        v34 = *(_QWORD *)v137;
        v6 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
        v39 = v141;
      }
      v48 = *v47;
      if ( (*v47 & 0x20000) != 0 )
      {
        v49 = (signed __int64 *)(v34 + 448);
        v50 = *(_QWORD *)(v34 + 448);
        if ( v50 >= v39 )
        {
          if ( *(_QWORD *)(v34 + 40) > v39 )
          {
            v51 = v138;
            if ( *(_QWORD *)(*(_QWORD *)v138 + 16LL) )
            {
              v57 = (v39 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v57 < v50 )
              {
                if ( (v48 & 0x200) != 0 )
                {
                  v34 = *(_QWORD *)v137;
                  v6 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
                  v39 = v141;
                }
                *v49 = v57;
              }
            }
            else
            {
              if ( (v48 & 0x200) != 0 && v50 != v39 )
              {
                v34 = *(_QWORD *)v137;
                v6 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
                v39 = v141;
              }
              *v49 = v39;
            }
LABEL_172:
            v52 = (signed __int64 *)(v34 + 40);
            *(_QWORD *)(v34 + 40) = v39;
            if ( (*v47 & 0x20000) == 0 || *(_QWORD *)(v34 + 32) >= v39 )
            {
              goto LABEL_207;
            }
            v53 = (signed __int64 *)(v34 + 448);
            if ( v157 >= *(_QWORD *)(v34 + 448) )
            {
              v38 = *(_QWORD *)(v34 + 448);
            }
            if ( v38 <= v39 )
            {
LABEL_207:
              *(_QWORD *)(v34 + 32) = v39;
              v59 = (_CC_FILE_SIZES *)v136;
              *(_QWORD *)(v34 + 456) = *(_QWORD *)v136;
              NtfsWriteFileSizes(v5, v34, 0LL, 1, 1, 1);
              NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v34 + 272), v34, v59);
              v3 = a3;
              v14 = *(_QWORD *)v126;
              if ( !a3 )
              {
                v60 = 8LL * *(_QWORD *)v152;
                if ( *(_QWORD *)(*(_QWORD *)v126 + 296LL) < 8LL * *(_QWORD *)v152 )
                {
                  v60 = *(_QWORD *)(*(_QWORD *)v126 + 296LL);
                }
                v61 = *(_QWORD *)(*(_QWORD *)v126 + 336LL);
                if ( v60 != v61 )
                {
                  NtfsModifyBitsInBitmap(v5, *(__int64 *)v126, v61, v60, 22, 21);
                }
                if ( v145 )
                {
                  NtfsModifyBitsInBitmap(v5, v14, *(__int64 *)v144, *(_QWORD *)v144 + v145, 21, 22);
                }
              }
              if ( 8 * v39 != v6 )
              {
                NtfsModifyBitsInBitmap(v5, v14, v6, 8 * v39, 21, 0);
              }
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *(unsigned int *)(v14 + 364), 'fFtN');
              VirtualAddress = PoolWithTag;
              v63 = (_IRP *)v148;
              NtfsReadBootSector((_LIST_ENTRY *)v5, (_IRP *)v148, v14, PoolWithTag, 3);
              if ( !NtfsIsBootSectorNtfs((__int64)PoolWithTag, v14) )
              {
                v157 = 0xDD00125E8BLL;
                NtfsAttachCorruptionSimple(v5, 1u, 2050, 0xDD00125E8BLL, 0);
                NtfsAttachRepairInfoPriv(v5, 0, 0LL, (_LIST_ENTRY *)0xDD00125E8BLL);
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC0000032, 0x125E8Bu);
                }
                NtfsRaiseStatusInternal(v5, 0xC0000032, 0LL, 0LL, 1203851LL);
              }
              if ( *(_QWORD *)(v14 + 8224) )
              {
                v64 = v6 << *(_BYTE *)(v14 + 488);
                v65 = *(_QWORD *)(v14 + 8256);
                StartingIndex = v64 < v65 ? 1 : (v65 != 0) + 1 + (v64 - v65) / *(_QWORD *)(v14 + 8232);
                if ( StartingIndex != *(_DWORD *)(v14 + 8216) )
                {
                  v66 = (((StartingIndex + 7) >> 3) + 3) & 0xFFFFFFFC;
                  BitMapBuffer = (PULONG)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v66, 'fFtN');
                  memset(BitMapBuffer, 0, (unsigned int)v66);
                }
              }
              *(_QWORD *)(v14 + 296) = v6;
              v67 = v142;
              *(_QWORD *)(v14 + 432) = v142;
              v142 = --v67;
              *(_QWORD *)(v14 + 424) = v67;
              v68 = VirtualAddress;
              *((_QWORD *)VirtualAddress + 5) = v67;
              NtfsWriteBootSector((_LIST_ENTRY *)v5, v63, v14, v68, 3);
              NtfsCheckpointCurrentTransaction(v5);
              if ( !*(_QWORD *)(v14 + 8224) )
              {
LABEL_261:
                NtfsUpdateTieringInfo(v5);
                NtfsScanEntireBitmap(v5, v14, 10, 5);
                LfsFlushToLsn(*(_QWORD *)(v14 + 232), NtfsLargeMax);
                *(_QWORD *)(v14 + 336) = *(_QWORD *)(v14 + 296);
                v86 = *(_QWORD *)(v14 + 296) << *(_BYTE *)(v14 + 488);
                v87 = *(_QWORD *)(v14 + 192);
                v88 = *(_DWORD *)(v87 + 192);
                if ( (v88 & 0x20000) != 0 && *(_QWORD *)(v87 + 24) > v86 && *(_QWORD *)(v87 + 448) > v86 )
                {
                  if ( (v88 & 0x200) != 0 )
                  {
                    v14 = *(_QWORD *)v126;
                  }
                  *(_QWORD *)(*(_QWORD *)(v14 + 192) + 448LL) = v86;
                }
                *(_QWORD *)(*(_QWORD *)(v14 + 192) + 24LL) = v86;
                v89 = *(_QWORD *)(v14 + 192);
                v90 = *(_DWORD *)(v89 + 192);
                if ( (v90 & 0x20000) == 0 )
                {
                  goto LABEL_290;
                }
                v91 = *(_QWORD *)(v89 + 24);
                if ( *(_QWORD *)(v89 + 32) >= v91 )
                {
                  goto LABEL_290;
                }
                if ( v91 >= *(_QWORD *)(v89 + 448) )
                {
                  v91 = *(_QWORD *)(v89 + 448);
                }
                if ( v91 <= *(_QWORD *)(v89 + 40) )
                {
LABEL_290:
                  *(_QWORD *)(*(_QWORD *)(v14 + 192) + 32LL) = *(_QWORD *)(*(_QWORD *)(v14 + 192) + 24LL);
                  if ( (*(_DWORD *)(*(_QWORD *)(v14 + 192) + 192LL) & 0x200) != 0 )
                  {
                    v14 = *(_QWORD *)v126;
                  }
                  v97 = *(_QWORD *)(v14 + 192);
                  v98 = *(_DWORD *)(v97 + 192);
                  if ( (v98 & 0x20000) == 0 )
                  {
                    goto LABEL_312;
                  }
                  v99 = *(_QWORD *)(v97 + 448);
                  v100 = *(_QWORD *)(v97 + 32);
                  if ( v99 < v100 )
                  {
                    v101 = (*(_DWORD *)(v97 + 192) & 0x200) == 0;
                    goto LABEL_309;
                  }
                  if ( *(_QWORD *)(v97 + 40) > v100 )
                  {
                    if ( !*(_QWORD *)(*(_QWORD *)(v97 + 280) + 16LL) )
                    {
                      if ( (v98 & 0x200) == 0 )
                      {
LABEL_311:
                        *(_QWORD *)(*(_QWORD *)(v14 + 192) + 448LL) = *(_QWORD *)(*(_QWORD *)(v14 + 192) + 32LL);
                        goto LABEL_312;
                      }
                      v101 = v99 == v100;
LABEL_309:
                      if ( !v101 )
                      {
                        v14 = *(_QWORD *)v126;
                      }
                      goto LABEL_311;
                    }
                    if ( v100 == 0x7FFFFFFFFFFFFFFFLL )
                    {
                      if ( (v98 & 0x200) != 0 && v99 != 0x7FFFFFFFFFFFFFFFLL )
                      {
                        v14 = *(_QWORD *)v126;
                      }
                      v102 = *(_QWORD *)(v14 + 192);
                      v103 = *(_QWORD *)(v102 + 32);
                      goto LABEL_306;
                    }
                    if ( (__int64)((v100 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v99 )
                    {
                      if ( (v98 & 0x200) != 0 )
                      {
                        v14 = *(_QWORD *)v126;
                      }
                      v102 = *(_QWORD *)(v14 + 192);
                      v103 = (*(_QWORD *)(v102 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_306:
                      *(_QWORD *)(v102 + 448) = v103;
                    }
                  }
LABEL_312:
                  *(_QWORD *)(*(_QWORD *)(v14 + 192) + 40LL) = *(_QWORD *)(*(_QWORD *)(v14 + 192) + 32LL);
                  SetFlagInterlocked((unsigned int *)(v14 + 4), 0x80u);
                  v105 = v132;
                  if ( !v3
                    || (*(_QWORD *)(v14 + 5448) = v104,
                        *(_QWORD *)(v14 + 5456) = 0LL,
                        *(_QWORD *)(v14 + 1480) = 0LL,
                        *(_DWORD *)&v105->Type == 2) )
                  {
                    FsRtlNotifyVolumeEvent(v153->FileObject, 0xDu);
                  }
LABEL_321:
                  v106 = KeQueryUnbiasedInterruptTime();
                  v167 = v106;
                  NtfsTelemetryFillVcbVolumeState(v14);
                  v107 = NtfsTelemetryGuard(0x800u);
                  v108 = UnbiasedInterruptTime;
                  if ( v107 )
                  {
                    NtfsTelemetryVolumeSizeChange(
                      (__int128 **)Guid,
                      v14,
                      v123,
                      Type,
                      v106 - UnbiasedInterruptTime,
                      v119,
                      (__int64)&v164);
                  }
                  NtfsRepairGetVolumeId(v5, v14, 1, (__int64)P, v122);
                  if ( (v123 & 0x80000000) != 0 )
                  {
                    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000000) != 0 )
                    {
                      if ( v167 && v166 )
                      {
                        v136 = 1000 * (v167 - v166) / NtfsPerformanceFrequency.QuadPart;
                      }
                      else
                      {
                        v136 = 0LL;
                      }
                      if ( v166 && v165 )
                      {
                        v139 = 1000 * (v166 - v165) / NtfsPerformanceFrequency.QuadPart;
                      }
                      else
                      {
                        v139 = 0LL;
                      }
                      if ( v165 && v164 )
                      {
                        v138 = 1000 * (v165 - v164) / NtfsPerformanceFrequency.QuadPart;
                      }
                      else
                      {
                        v138 = 0LL;
                      }
                      if ( v106 && v108 )
                      {
                        UnbiasedInterruptTime = 1000 * (v106 - v108) / NtfsPerformanceFrequency.QuadPart;
                      }
                      else
                      {
                        UnbiasedInterruptTime = 0LL;
                      }
                      if ( v3 )
                      {
                        Type = (unsigned __int16)v105->Type;
                      }
                      else
                      {
                        Type = 0;
                      }
                      v111 = *(_DWORD *)(v14 + 6740);
                      v112 = *(unsigned __int16 *)(v14 + 6808) >> 1;
                      if ( (unsigned int)(v111 - 1) > 0x12 )
                      {
                        LOBYTE(v111) = 0;
                      }
                      v113 = (__int64)(v146 * *(unsigned int *)(*(_QWORD *)v126 + 364LL));
                      v120 = v112;
                      v14 = *(_QWORD *)v126;
                      McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxxhqd_EtwWriteTransfer(
                        v131,
                        (__int64)(v113 + (*((_QWORD *)&v113 + 1) & 0xFFFFFLL)) >> 20,
                        LOWORD(P[0]) >> 1,
                        *(_QWORD *)v126 + 7904LL,
                        LOWORD(P[0]) >> 1,
                        (__int64)P[1],
                        (__int64)(v113 + (*((_QWORD *)&v113 + 1) & 0xFFFFFLL)) >> 20,
                        v150 / 0x100000,
                        *(_QWORD *)v126 + 7888LL,
                        *(unsigned __int16 *)(*(_QWORD *)v126 + 6744LL) >> 1,
                        *(_QWORD *)(*(_QWORD *)v126 + 6752LL),
                        *(unsigned __int16 *)(*(_QWORD *)v126 + 6760LL) >> 1,
                        *(_QWORD *)(*(_QWORD *)v126 + 6768LL),
                        *(unsigned __int16 *)(*(_QWORD *)v126 + 6776LL) >> 1,
                        *(_QWORD *)(*(_QWORD *)v126 + 6784LL),
                        *(unsigned __int16 *)(*(_QWORD *)v126 + 6792LL) >> 1,
                        *(_QWORD *)(*(_QWORD *)v126 + 6800LL),
                        v111,
                        v120,
                        *(_QWORD *)(*(_QWORD *)v126 + 6816LL),
                        a3 != 0,
                        Type,
                        UnbiasedInterruptTime,
                        v138,
                        v139,
                        v136,
                        v131,
                        v123,
                        v123);
                      goto LABEL_370;
                    }
                  }
                  else if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
                  {
                    if ( v167 && v166 )
                    {
                      v136 = 1000 * (v167 - v166) / NtfsPerformanceFrequency.QuadPart;
                    }
                    else
                    {
                      v136 = 0LL;
                    }
                    if ( v166 && v165 )
                    {
                      v139 = 1000 * (v166 - v165) / NtfsPerformanceFrequency.QuadPart;
                    }
                    else
                    {
                      v139 = 0LL;
                    }
                    if ( v165 && v164 )
                    {
                      v138 = 1000 * (v165 - v164) / NtfsPerformanceFrequency.QuadPart;
                    }
                    else
                    {
                      v138 = 0LL;
                    }
                    if ( v106 && v108 )
                    {
                      UnbiasedInterruptTime = 1000 * (v106 - v108) / NtfsPerformanceFrequency.QuadPart;
                    }
                    else
                    {
                      UnbiasedInterruptTime = 0LL;
                    }
                    if ( v3 )
                    {
                      Type = (unsigned __int16)v105->Type;
                    }
                    else
                    {
                      Type = 0;
                    }
                    v109 = *(_DWORD *)(v14 + 6740);
                    if ( (unsigned int)(v109 - 1) > 0x12 )
                    {
                      LOBYTE(v109) = 0;
                    }
                    v110 = (__int64)(v146 * *(unsigned int *)(v14 + 364));
                    McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxx_EtwWriteTransfer(
                      *(_QWORD *)(v14 + 6816),
                      (__int64)(v110 + (*((_QWORD *)&v110 + 1) & 0xFFFFFLL)) >> 20,
                      LOWORD(P[0]) >> 1,
                      v14 + 7904,
                      LOWORD(P[0]) >> 1,
                      (__int64)P[1],
                      (__int64)(v110 + (*((_QWORD *)&v110 + 1) & 0xFFFFFLL)) >> 20,
                      v150 / 0x100000,
                      v14 + 7888,
                      *(unsigned __int16 *)(v14 + 6744) >> 1,
                      *(_QWORD *)(v14 + 6752),
                      *(unsigned __int16 *)(v14 + 6760) >> 1,
                      *(_QWORD *)(v14 + 6768),
                      *(unsigned __int16 *)(v14 + 6776) >> 1,
                      *(_QWORD *)(v14 + 6784),
                      *(unsigned __int16 *)(v14 + 6792) >> 1,
                      *(_QWORD *)(v14 + 6800),
                      v109,
                      *(unsigned __int16 *)(v14 + 6808) >> 1,
                      *(_QWORD *)(v14 + 6816),
                      v3 != 0,
                      Type,
                      UnbiasedInterruptTime,
                      v138,
                      v139,
                      v136);
LABEL_370:
                    v5 = v147;
                  }
                  if ( v122[0] )
                  {
                    ExFreePoolWithTag(P[1], 0);
                  }
                  if ( BitMapBuffer )
                  {
                    ExFreePoolWithTag(BitMapBuffer, 0);
                  }
                  if ( VirtualAddress )
                  {
                    ExFreePoolWithTag(VirtualAddress, 0);
                  }
                  if ( v127 )
                  {
                    v114 = *(_QWORD *)(v14 + 72);
                    if ( *(_WORD *)v114 != 1794 )
                    {
                      v114 = *(_QWORD *)(v114 + 176);
                    }
                    ExReleaseResourceLite(*(PERESOURCE *)(v114 + 112));
                  }
                  if ( v121 )
                  {
                    NtfsReleaseFcbEx(v5, v134[7].FileSize.QuadPart, 0);
                  }
                  if ( v128 )
                  {
                    NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v14 + 48) + 176LL), 0);
                    NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v14 + 192) + 176LL), 0);
                  }
                  NtfsReleaseVcb(v5, v14);
                  NtfsCleanupAttributeContext(v115, v161);
                  v15 = v123;
                  if ( NtfsStatusDebugFlags
                    && v123
                    && v123 != 294
                    && v123 - 298 > 1
                    && v123 < 0xFFFFFFED
                    && v123 != -1073741802
                    && v123 + 2147483643 > 1
                    && v123 != -1073741807
                    && v123 != 259
                    && v123 != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, v123, 0x126071u);
                  }
                  NtfsExtendedCompleteRequestInternal(v5, (_IRP *)v148, v15, v148 != 0, (v15 & 0x80000000) == 0);
                  return v15;
                }
                if ( (v90 & 0x200) != 0 )
                {
                  v14 = *(_QWORD *)v126;
                }
                v92 = *(_QWORD *)(v14 + 192);
                v93 = *(_DWORD *)(v92 + 192);
                if ( (v93 & 0x20000) != 0 )
                {
                  v94 = *(_QWORD *)(v92 + 448);
                  if ( v94 < v91 )
                  {
                    v95 = (*(_DWORD *)(v92 + 192) & 0x200) == 0;
                    goto LABEL_286;
                  }
                  if ( *(_QWORD *)(v92 + 40) > v91 )
                  {
                    if ( *(_QWORD *)(*(_QWORD *)(v92 + 280) + 16LL) && v91 != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v96 = (v91 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v96 < v94 )
                      {
                        if ( (v93 & 0x200) != 0 )
                        {
                          v14 = *(_QWORD *)v126;
                        }
                        *(_QWORD *)(*(_QWORD *)(v14 + 192) + 448LL) = v96;
                      }
                      goto LABEL_289;
                    }
                    if ( (v93 & 0x200) == 0 )
                    {
                      goto LABEL_288;
                    }
                    v95 = v94 == v91;
LABEL_286:
                    if ( !v95 )
                    {
                      v14 = *(_QWORD *)v126;
                    }
LABEL_288:
                    *(_QWORD *)(*(_QWORD *)(v14 + 192) + 448LL) = v91;
                  }
                }
LABEL_289:
                *(_QWORD *)(*(_QWORD *)(v14 + 192) + 40LL) = v91;
                goto LABEL_290;
              }
              v69 = (RTL_BITMAP *)(v14 + 8216);
              v70 = *(_DWORD *)(v14 + 8216);
              v71 = 0;
              v72 = 0;
              v155 = 0;
              if ( _bittest64(*(const signed __int64 **)(v14 + 8224), v70 - 1) && v70 > 1 )
              {
                RtlClearBit((PRTL_BITMAP)(v14 + 8216), v70 - 1);
                *(_QWORD *)(v14 + 288) -= (__int64)(*(_QWORD *)(v14 + 8272) + *(unsigned int *)(v14 + 480)) >> *(_BYTE *)(v14 + 488);
                v72 = v69->SizeOfBitMap - 1;
                v155 = v72;
              }
              if ( BitMapBuffer )
              {
                if ( v70 > StartingIndex )
                {
                  *(_QWORD *)(v14 + 288) -= *(_DWORD *)(v14 + 8240)
                                          * RtlNumberOfSetBitsInRange(
                                              (PRTL_BITMAP)(v14 + 8216),
                                              StartingIndex,
                                              v70 - StartingIndex);
                }
                v71 = 0;
              }
              if ( StartingIndex <= 1 )
              {
                *(_QWORD *)(v14 + 8272) = 0LL;
                *(_QWORD *)(v14 + 288) = *(_QWORD *)(v14 + 296);
                *(_QWORD *)(v14 + 8264) = *(_QWORD *)(v14 + 296) << *(_BYTE *)(v14 + 488);
              }
              else
              {
                v73 = *(_QWORD *)(v14 + 8264);
                if ( v73 != *(_QWORD *)(v14 + 8256) )
                {
                  v74 = *(_QWORD *)(v14 + 288) - ((v73 + *(unsigned int *)(v14 + 480)) >> *(_BYTE *)(v14 + 488));
                  *(_QWORD *)(v14 + 288) = v74;
                  *(_QWORD *)(v14 + 288) = v74
                                         + ((__int64)(*(_QWORD *)(v14 + 8256) + *(unsigned int *)(v14 + 480)) >> *(_BYTE *)(v14 + 488));
                  v73 = *(_QWORD *)(v14 + 8256);
                  *(_QWORD *)(v14 + 8264) = v73;
                }
                *(_QWORD *)(v14 + 8272) = (unsigned __int64)((v6 << *(_BYTE *)(v14 + 488)) - v73)
                                        % *(_QWORD *)(v14 + 8232);
              }
              if ( BitMapBuffer )
              {
                *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
                LODWORD(BitMapHeader.Buffer) = 0;
                v75 = StartingIndex;
                RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, StartingIndex);
                if ( v70 < v75 )
                {
                  v75 = v70;
                }
                RtlExtractBitMap((PRTL_BITMAP)(v14 + 8216), &BitMapHeader, 0, v75);
                ExFreePoolWithTag(*(PVOID *)(v14 + 8224), 0);
                *v69 = BitMapHeader;
                v71 = 0;
                BitMapBuffer = 0LL;
              }
              v76 = StartingIndex - 1;
              if ( v72 )
              {
                if ( v72 < v76 )
                {
                  RtlSetBit((PRTL_BITMAP)(v14 + 8216), v72);
                  v77 = *(unsigned int *)(v14 + 8240);
LABEL_243:
                  v78 = *(_QWORD *)(v14 + 288) + v77;
                  goto LABEL_249;
                }
                if ( v72 == v76 )
                {
                  RtlSetBit((PRTL_BITMAP)(v14 + 8216), v72);
                  v77 = (__int64)(*(_QWORD *)(v14 + 8272) + *(unsigned int *)(v14 + 480)) >> *(_BYTE *)(v14 + 488);
                  goto LABEL_243;
                }
              }
              if ( !_bittest64(*(const signed __int64 **)(v14 + 8224), v76) || StartingIndex <= 1 )
              {
                goto LABEL_250;
              }
              v79 = *(_QWORD *)(v14 + 288) - *(unsigned int *)(v14 + 8240);
              *(_QWORD *)(v14 + 288) = v79;
              v78 = v79 + ((__int64)(*(_QWORD *)(v14 + 8272) + *(unsigned int *)(v14 + 480)) >> *(_BYTE *)(v14 + 488));
LABEL_249:
              *(_QWORD *)(v14 + 288) = v78;
LABEL_250:
              if ( v145 )
              {
                v80 = *(_QWORD *)v144 << *(_BYTE *)(v14 + 488);
                v81 = *(_QWORD *)(v14 + 8264);
                if ( v80 < v81 )
                {
                  v82 = 0;
                }
                else
                {
                  v82 = (*(_QWORD *)(v14 + 8264) != 0LL) + (unsigned int)((v80 - v81) / *(_QWORD *)(v14 + 8232));
                }
                v83 = (v145 + *(_QWORD *)v144 - 1LL) << *(_BYTE *)(v14 + 488);
                if ( v83 >= v81 )
                {
                  v71 = (v81 != 0) + (unsigned int)((v83 - v81) / *(_QWORD *)(v14 + 8232));
                }
                v84 = *(_QWORD *)(v14 + 288)
                    + *(_DWORD *)(v14 + 8240)
                    * RtlNumberOfClearBitsInRange((PRTL_BITMAP)(v14 + 8216), v82, v71 - v82 + 1);
                *(_QWORD *)(v14 + 288) = v84;
                if ( v71 == v76 && !_bittest64(*(const signed __int64 **)(v14 + 8224), v71) )
                {
                  v85 = v84 - *(unsigned int *)(v14 + 8240);
                  *(_QWORD *)(v14 + 288) = v85;
                  *(_QWORD *)(v14 + 288) = v85
                                         + *(_QWORD *)(v14 + 8272) / (unsigned __int64)*(unsigned int *)(v14 + 356);
                }
                RtlSetBits((PRTL_BITMAP)(v14 + 8216), v82, v71 - v82 + 1);
              }
              v3 = a3;
              goto LABEL_261;
            }
            if ( (*v47 & 0x200) != 0 )
            {
              v34 = *(_QWORD *)v137;
              v6 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
              v39 = v141;
            }
            v54 = *v47;
            if ( (*v47 & 0x20000) != 0 )
            {
              v55 = *v53;
              if ( *v53 < v38 )
              {
                v56 = (*v47 & 0x200) == 0;
                goto LABEL_203;
              }
              if ( *v52 > v38 )
              {
                if ( *(_QWORD *)(*(_QWORD *)v51 + 16LL) && v38 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v58 = (v38 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v58 < v55 )
                  {
                    if ( (v54 & 0x200) != 0 )
                    {
                      v34 = *(_QWORD *)v137;
                      v6 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
                      v39 = v141;
                    }
                    *v53 = v58;
                  }
                  goto LABEL_206;
                }
                if ( (v54 & 0x200) == 0 )
                {
                  goto LABEL_205;
                }
                v56 = v55 == v38;
LABEL_203:
                if ( !v56 )
                {
                  v34 = *(_QWORD *)v137;
                  v6 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
                  v39 = v141;
                }
LABEL_205:
                *v53 = v38;
              }
            }
LABEL_206:
            *v52 = v38;
            goto LABEL_207;
          }
        }
        else
        {
          if ( (v48 & 0x200) != 0 )
          {
            v34 = *(_QWORD *)v137;
            v6 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
            v39 = v141;
          }
          *v49 = v39;
        }
      }
      v51 = v138;
      goto LABEL_172;
    }
    NtfsAddSparseAllocation(v5, 0LL, (__int64)v24, QuadPart, v26 - QuadPart);
    LowPart = v24[8].AllocationSize.LowPart;
    if ( (LowPart & 0x20000) == 0 || v24[1].FileSize.QuadPart >= v26 )
    {
      goto LABEL_131;
    }
    ValidDataLength = v24[18].ValidDataLength;
    if ( v26 < ValidDataLength.QuadPart )
    {
      ValidDataLength.QuadPart = v26;
    }
    if ( ValidDataLength.QuadPart <= v24[1].ValidDataLength.QuadPart )
    {
LABEL_131:
      v33 = (__int64)v134;
      v134[1].FileSize.QuadPart = v26;
      NtfsWriteFileSizes(v5, v33, 0LL, 0, 1, 1);
      v3 = a3;
      goto LABEL_133;
    }
    if ( (LowPart & 0x200) != 0 )
    {
      v6 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
    }
    v30 = v134[8].AllocationSize.LowPart;
    if ( (v30 & 0x20000) != 0 )
    {
      v31 = v134[18].ValidDataLength.QuadPart;
      if ( v31 < ValidDataLength.QuadPart )
      {
        if ( (v30 & 0x200) == 0 )
        {
LABEL_129:
          v134[18].ValidDataLength = ValidDataLength;
          goto LABEL_130;
        }
LABEL_128:
        v6 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
        goto LABEL_129;
      }
      if ( v134[1].ValidDataLength.QuadPart > ValidDataLength.QuadPart )
      {
        if ( *(_QWORD *)(v134[11].ValidDataLength.QuadPart + 16) )
        {
          if ( ValidDataLength.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v30 & 0x200) != 0 && v31 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v6 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
            }
            v134[18].ValidDataLength.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v32 = (ValidDataLength.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v32 < v31 )
            {
              if ( (v30 & 0x200) != 0 )
              {
                v6 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
              }
              v134[18].ValidDataLength.QuadPart = v32;
            }
          }
          goto LABEL_130;
        }
        if ( (v30 & 0x200) == 0 || v31 == ValidDataLength.QuadPart )
        {
          goto LABEL_129;
        }
        goto LABEL_128;
      }
    }
LABEL_130:
    v134[1].ValidDataLength = ValidDataLength;
    v14 = *(_QWORD *)v126;
    goto LABEL_131;
  }
  v15 = -1073741662;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v5, 0xC00000A2, 0x125AAFu);
  }
  NtfsExtendedCompleteRequestInternal(v5, Irp, -1073741662, Irp != 0LL, 0);
  if ( !NtfsStatusDebugFlags )
  {
    return v15;
  }
  v16 = 1202864;
LABEL_414:
  NtfsStatusTraceAndDebugInternal(0LL, v15, v16);
  return v15;
}
