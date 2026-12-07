/*
 * XREFs of NtfsShuffleFile
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer
 *     McTemplateU0ppwwdpiwd_EtwWriteTransfer
 *     McTemplateU0ppwwpidd_EtwWriteTransfer
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireSharedVcb
 *     NtfsAddAllocation
 *     NtfsAddAttributeAllocation
 *     NtfsAddNtfsMcbEntry
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCacheCoherencyFlush
 *     NtfsCleanupAttributeContext
 *     NtfsCommitCurrentTransaction
 *     NtfsConvertToNonresident
 *     NtfsDecodeFileObject
 *     NtfsDeleteAllocation
 *     NtfsDeleteAllocationInternal
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFixupQuota
 *     NtfsLookupInFileRecord
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsRemoveNtfsMcbEntry
 *     NtfsSetBothCacheSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteFileSizes
 */

__int64 __fastcall NtfsShuffleFile(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rdi
  char v4; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  unsigned __int16 *v6; // rsi
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  _IRP *MasterIrp; // rsi
  __int64 MdlAddress; // rdx
  __int64 v12; // rbx
  __int64 v13; // rcx
  LONGLONG v14; // r8
  __int64 v15; // r15
  __int64 v16; // rcx
  int v17; // edi
  __int64 v18; // rdx
  unsigned int v19; // eax
  unsigned __int16 v20; // cx
  unsigned int v21; // r8d
  __int64 v22; // rdi
  __int64 v23; // rbx
  unsigned int i; // eax
  __int64 v25; // rcx
  __int64 v26; // rbx
  unsigned int j; // eax
  __int64 v28; // rcx
  int v29; // r15d
  __int64 v30; // rdx
  unsigned int v31; // eax
  unsigned __int16 v32; // cx
  __int64 v33; // rbx
  __int64 v34; // rdx
  unsigned int v35; // eax
  unsigned __int16 v36; // cx
  LONGLONG v37; // rax
  __int64 v38; // rdx
  unsigned int v39; // r8d
  ULONG Length; // eax
  unsigned int v41; // eax
  __int64 v42; // r9
  __int64 v43; // rcx
  __int64 v44; // rax
  char v45; // cl
  LONGLONG v46; // rsi
  __int64 v47; // r12
  __int64 v48; // r13
  __int64 v49; // rbx
  __int64 v50; // rdx
  unsigned int v51; // r8d
  __int64 v52; // rbx
  signed __int64 v53; // rcx
  signed __int64 v54; // r11
  int v55; // edx
  signed __int64 v56; // r8
  bool v57; // zf
  signed __int64 v58; // r9
  signed __int64 v59; // rcx
  int v60; // edx
  int v61; // edx
  signed __int64 v62; // r8
  bool v63; // zf
  signed __int64 v64; // r9
  __int64 v65; // rcx
  int v66; // edx
  __int64 v67; // r9
  LONGLONG v68; // rsi
  LONGLONG v69; // rax
  LONGLONG v70; // r8
  __int64 v71; // rbx
  __int64 v72; // rsi
  __int64 v73; // rdx
  signed __int64 v74; // rax
  __int64 v75; // rbx
  signed __int64 v76; // rcx
  int v77; // edx
  int v78; // edx
  signed __int64 v79; // r8
  signed __int64 v80; // r9
  signed __int64 v81; // rcx
  int v82; // edx
  signed __int64 v83; // r9
  bool v84; // zf
  signed __int64 v85; // r8
  __int64 v86; // r9
  unsigned int v87; // eax
  _QWORD *v88; // rcx
  __int64 v89; // rbx
  _QWORD *v90; // rcx
  int v91; // ecx
  char v92; // [rsp+F8h] [rbp-178h]
  char v93; // [rsp+F9h] [rbp-177h]
  char v94; // [rsp+FAh] [rbp-176h]
  __int64 v95; // [rsp+100h] [rbp-170h] BYREF
  signed int v96; // [rsp+108h] [rbp-168h]
  char v97; // [rsp+10Ch] [rbp-164h]
  char v98; // [rsp+10Dh] [rbp-163h]
  __int64 v99; // [rsp+110h] [rbp-160h] BYREF
  __int64 v100; // [rsp+118h] [rbp-158h] BYREF
  LONGLONG v101; // [rsp+120h] [rbp-150h] BYREF
  int v102[2]; // [rsp+128h] [rbp-148h] BYREF
  _FILE_OBJECT *FileObject; // [rsp+130h] [rbp-140h]
  int v104[2]; // [rsp+138h] [rbp-138h] BYREF
  LONGLONG v105; // [rsp+140h] [rbp-130h] BYREF
  LARGE_INTEGER NewFileSize; // [rsp+148h] [rbp-128h] BYREF
  __int128 v107; // [rsp+158h] [rbp-118h]
  unsigned int v108; // [rsp+168h] [rbp-108h]
  unsigned int v109; // [rsp+16Ch] [rbp-104h]
  LONGLONG v110; // [rsp+170h] [rbp-100h]
  __int64 v111; // [rsp+178h] [rbp-F8h] BYREF
  LONGLONG v112; // [rsp+180h] [rbp-F0h] BYREF
  __int128 v113; // [rsp+188h] [rbp-E8h]
  __int128 v114; // [rsp+198h] [rbp-D8h]
  int v115[24]; // [rsp+1A8h] [rbp-C8h] BYREF
  __int128 v116; // [rsp+208h] [rbp-68h]
  __int128 v117; // [rsp+218h] [rbp-58h]
  __int128 v118; // [rsp+228h] [rbp-48h]
  char v120; // [rsp+288h] [rbp+18h]
  unsigned __int16 v121; // [rsp+288h] [rbp+18h]
  signed __int64 v122; // [rsp+288h] [rbp+18h]
  __int64 v123; // [rsp+288h] [rbp+18h]
  int v124; // [rsp+290h] [rbp+20h]

  v2 = a2;
  memset(v115, 0, 0x58uLL);
  v4 = 0;
  v99 = 0LL;
  v100 = 0LL;
  v95 = 0LL;
  v105 = 0LL;
  NewFileSize.QuadPart = 0LL;
  *(_QWORD *)v102 = 0LL;
  v111 = 0LL;
  v101 = 0LL;
  *(_QWORD *)v104 = 0LL;
  v98 = 0;
  v93 = 0;
  v94 = 0;
  v92 = 0;
  v97 = 0;
  *(_DWORD *)(a1 + 12) |= 0x401u;
  CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  v124 = NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v99, &v100, (__int64)&v95, (__int64)&v105, 1);
  if ( v2->RequestorMode )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v6 = (unsigned __int16 *)(v105 + 16);
      if ( !v105 )
      {
        v6 = 0LL;
      }
      *((_QWORD *)&v113 + 1) = *(_QWORD *)(v99 + 248) + 32LL;
      McTemplateU0ppwwdpiwd_EtwWriteTransfer(*v6 >> 1, &fsctrl_c41548, KeGetCurrentThread());
      v2 = a2;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A25Cu);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x12A26Eu);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741790, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A26Fu);
    }
    return 3221225506LL;
  }
  if ( CurrentStackLocation->Parameters.Create.Options < 0x18 )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x12A279u);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741789, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v8;
    }
    v9 = 1221242;
    goto LABEL_19;
  }
  MasterIrp = v2->AssociatedIrp.MasterIrp;
  MdlAddress = (__int64)MasterIrp->MdlAddress;
  *(_QWORD *)&v107 = MdlAddress;
  if ( !MdlAddress )
  {
    NtfsExtendedCompleteRequestInternal(a1, v2, 0, v2 != 0LL, 1);
    return 0LL;
  }
  v12 = v99;
  if ( (*(_DWORD *)(v99 + 4) & 0x2000000) != 0 )
  {
    v8 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x12A28Fu);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741662, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v8;
    }
    v9 = 1221264;
LABEL_19:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( MdlAddress <= 0 )
  {
    MdlAddress = -MdlAddress;
    *(_QWORD *)&v107 = MdlAddress;
  }
  else
  {
    v4 = 1;
  }
  v120 = v4;
  v13 = *(_QWORD *)&MasterIrp->Type;
  v14 = *(_QWORD *)&MasterIrp->Type + MdlAddress;
  v112 = v14;
  if ( v13 < 0
    || (((unsigned int)v13 | (unsigned int)MdlAddress) & *(_DWORD *)(v99 + 480)) != 0
    || v14 < 0
    || v14 <= v13
    || v14 > *(_QWORD *)(v99 + 7856) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12A2A4u);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12A2A5u);
    }
    return 3221225485LL;
  }
  LODWORD(v15) = 0;
  if ( v4 && (MasterIrp->Flags & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x12A2BFu);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741637, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x12A2C0u);
    }
    return 3221225659LL;
  }
  NtfsAcquireSharedVcb(a1, v99, 1);
  v98 = 1;
  v17 = *(_DWORD *)(v12 + 4);
  if ( (v17 & 0x8000823) != 1 )
  {
    if ( (v17 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x12A2CCu);
      }
      v96 = -1073741431;
      goto LABEL_295;
    }
    if ( (v17 & 2) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12A2EAu);
      }
      v96 = -1073741202;
      goto LABEL_295;
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      if ( v105 )
      {
        *(_QWORD *)&v107 = v105 + 16;
      }
      else
      {
        *(_QWORD *)&v107 = 0LL;
      }
      v18 = *(_QWORD *)(v99 + 248);
      v19 = *(unsigned __int16 *)(v18 + 6);
      if ( v19 > 0x40 || (v19 & 1) != 0 )
      {
        v20 = 0;
        v121 = 0;
      }
      else
      {
        v20 = *(_WORD *)(v18 + 6);
        v121 = v20;
      }
      *(_QWORD *)&v114 = v20;
      *((_QWORD *)&v114 + 1) = v18 + 32;
      v116 = v114;
      McTemplateU0pdpwwpiwd_EtwWriteTransfer(
        *(unsigned __int16 *)v107 >> 1,
        &fsctrl_c41682,
        (__int64)KeGetCurrentThread(),
        v124,
        v99,
        *(_WORD *)(v99 + 7952) >> 1,
        *(_QWORD *)(v99 + 7960),
        v121 >> 1,
        v18 + 32,
        *(_QWORD *)(v95 + 176),
        *(_QWORD *)(*(_QWORD *)(v95 + 176) + 8LL),
        *(_WORD *)v107 >> 1,
        *(_QWORD *)(v107 + 8),
        v17);
    }
    if ( !NtfsStatusDebugFlags )
    {
LABEL_62:
      v96 = -1073741790;
      goto LABEL_295;
    }
    v21 = 1221346;
LABEL_61:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v21);
    goto LABEL_62;
  }
  v22 = v95;
  if ( *(_QWORD *)(v95 + 16) )
  {
    v23 = v100;
    if ( NtfsAcquirePagingResourceExclusive(a1, v100, 1u) )
    {
      v108 = 0;
      for ( i = 0; ; ++i )
      {
        v108 = i;
        if ( i >= 2 )
        {
          break;
        }
        v25 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v25 || v25 == v23 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v23;
          break;
        }
      }
    }
    v93 = 1;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v22, 0);
  v94 = 1;
  if ( !v93 && *(_QWORD *)(v22 + 16) )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v22 + 176), 0);
    v26 = v100;
    if ( NtfsAcquirePagingResourceExclusive(a1, v100, 1u) )
    {
      v109 = 0;
      for ( j = 0; ; ++j )
      {
        v109 = j;
        if ( j >= 2 )
        {
          break;
        }
        v28 = *(_QWORD *)(a1 + 8LL * j + 40);
        if ( !v28 || v28 == v26 )
        {
          *(_QWORD *)(a1 + 8LL * j + 40) = v26;
          break;
        }
      }
    }
    v93 = 1;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v22, 0);
    v94 = 1;
  }
  v29 = *(_DWORD *)(v22 + 496);
  if ( (v29 & 0x40) != 0 )
  {
    LODWORD(v15) = 0;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x12A30Bu);
    }
    v96 = -1073741533;
    goto LABEL_295;
  }
  if ( (v29 & 2) != 0 )
  {
    if ( v105 )
    {
      v16 = *(unsigned int *)(v105 + 4);
      if ( (v16 & 0x8000000) == 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
        {
          v30 = *(_QWORD *)(v99 + 248);
          v31 = *(unsigned __int16 *)(v30 + 6);
          if ( v31 > 0x40 || (v31 & 1) != 0 )
          {
            v32 = 0;
          }
          else
          {
            v32 = *(_WORD *)(v30 + 6);
          }
          *(_QWORD *)&v107 = v32;
          *((_QWORD *)&v107 + 1) = v30 + 32;
          v117 = v107;
          McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
            *(unsigned __int16 *)(v95 + 256) >> 1,
            &fsctrl_c41747,
            KeGetCurrentThread());
        }
        LODWORD(v15) = 0;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_62;
        }
        v21 = 1221413;
        goto LABEL_61;
      }
    }
  }
  v33 = v100;
  LODWORD(v15) = 0;
  if ( (*(_DWORD *)(v100 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk((_LIST_ENTRY *)a1, 1, 0, v100, 0LL, 0LL);
    v16 = *(unsigned int *)(*(_QWORD *)(v33 + 96) + 4504LL);
    if ( (v16 & 0x10) != 0 )
    {
      NtfsFixupQuota((_LIST_ENTRY *)a1, v33);
    }
  }
  if ( *(_DWORD *)(v22 + 248) != 128 || (v16 = *(unsigned int *)(*(_QWORD *)(v22 + 176) + 4LL), (v16 & 1) != 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v39 = 1221442;
      goto LABEL_293;
    }
LABEL_294:
    v96 = -1073741811;
    goto LABEL_295;
  }
  if ( (*(_DWORD *)(v100 + 176) & 1) != 0 && (CurrentStackLocation->Flags & 0x40) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v34 = *(_QWORD *)(v99 + 248);
      v35 = *(unsigned __int16 *)(v34 + 6);
      if ( v35 > 0x40 || (v35 & 1) != 0 )
      {
        v36 = 0;
        LODWORD(FileObject) = 0;
      }
      else
      {
        v36 = *(_WORD *)(v34 + 6);
        LODWORD(FileObject) = v36;
      }
      *(_QWORD *)&v113 = v36;
      *((_QWORD *)&v113 + 1) = v34 + 32;
      v118 = v113;
      McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(v100 + 8), &fsctrl_c41800, KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A357u);
    }
    v96 = -1073741790;
    goto LABEL_295;
  }
  if ( (*(_DWORD *)(v22 + 192) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, v22, 0LL);
  }
  v37 = *(_QWORD *)(v22 + 32);
  if ( *(_QWORD *)(v22 + 40) != v37
    || *(_QWORD *)&MasterIrp->Type >= v37
    || !v4 && v112 >= v37
    || *(_WORD *)(v22 + 256)
    || (v16 = *(_QWORD *)(v22 + 568)) != 0 && FsRtlAreThereCurrentOrInProgressFileLocks((PFILE_LOCK)v16)
    || *(_QWORD *)(v22 + 512)
    || FsRtlCurrentOplock((POPLOCK)(v22 + 88))
    || (v16 = 49407LL, (*(_WORD *)(v22 + 444) & 0xC0FF) != 0)
    || (v16 = *(unsigned int *)(v99 + 4504), (v16 & 0x70) != 0)
    && (*(_DWORD *)(v22 + 496) & 0x80u) != 0
    && *(_QWORD *)(v100 + 120) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x12A37Au);
    }
    v96 = -1073741637;
    goto LABEL_295;
  }
  v38 = (__int64)MasterIrp->MdlAddress + *(_QWORD *)(v22 + 32);
  NewFileSize.QuadPart = v38;
  if ( v4 && (v38 > *(_QWORD *)(v99 + 7856) || v38 <= 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v39 = 1221510;
LABEL_293:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v39);
      goto LABEL_294;
    }
    goto LABEL_294;
  }
  Length = CurrentStackLocation[-1].Parameters.Read.Length;
  if ( Length == -1 )
  {
    CurrentStackLocation[-1].Parameters.Read.Length = 0;
    Length = 0;
  }
  v41 = Length + 1;
  CurrentStackLocation[-1].Parameters.Read.Length = v41;
  if ( v41 > 0xA )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x12A398u);
    }
    v96 = -1073741740;
    goto LABEL_295;
  }
  if ( v4 && (*(_DWORD *)(v22 + 192) & 8) != 0 )
  {
    memset(v115, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            *(_QWORD *)(v22 + 176),
            (int *)(*(_QWORD *)(v22 + 176) + 8LL),
            *(unsigned int *)(v22 + 248),
            (PCUNICODE_STRING)(v22 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v115)
      && (*(_DWORD *)(v22 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA90012A3A8LL,
        v42,
        (_DWORD *)(*(_QWORD *)(v22 + 176) + 8LL),
        *(_QWORD *)(v22 + 176),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90012A3A8LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x12A3A8u);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(v95 + 176) + 8LL),
        *(_QWORD *)(v95 + 176),
        1221544LL);
    }
    NtfsConvertToNonresident(a1, *(_QWORD *)(v22 + 176), *(__int64 *)v115, 1, v115);
    NtfsCleanupAttributeContext(v43, v115);
    v92 = 0;
  }
  v96 = NtfsCacheCoherencyFlush(
          a1,
          v38,
          v22,
          *(_QWORD *)&MasterIrp->Type,
          *(_QWORD *)(v22 + 32) - *(_QWORD *)&MasterIrp->Type,
          1,
          0);
  if ( v96 < 0 )
  {
    goto LABEL_296;
  }
  if ( !v4 && !MmCanFileBeTruncated(FileObject->SectionObjectPointer, &NewFileSize) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000243, 0x12A3C5u);
    }
    v96 = -1073741245;
    goto LABEL_295;
  }
  v15 = v99;
  v101 = (__int64)(*(_QWORD *)&MasterIrp->Type + *(unsigned int *)(v99 + 480)) >> *(_BYTE *)(v99 + 488);
  v44 = *(unsigned int *)(v99 + 480);
  v45 = *(_BYTE *)(v99 + 488);
  v46 = (v44 + v112) >> v45;
  v47 = v46 - v101;
  v48 = (v44 + *(_QWORD *)(v22 + 24)) >> v45;
  v49 = v48 - 1;
  NtfsPreloadAllocationInternal(a1, v22, 0, v101, v48 - 1, 0LL);
  v97 = 1;
  if ( v120 )
  {
    LODWORD(v15) = 0;
    while ( 1 )
    {
      v110 = v49;
      v68 = v101;
      if ( v49 < v101 )
      {
        break;
      }
      v112 = 0LL;
      v105 = 0LL;
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(
              v22 + 384,
              v49,
              (LONGLONG *)v104,
              (LONGLONG *)v102,
              &v112,
              &v105,
              0LL,
              0LL) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v51 = 1221735;
          goto LABEL_167;
        }
        goto LABEL_168;
      }
      v69 = v49 + v112 - *(_QWORD *)v104;
      if ( v69 >= v101 )
      {
        v71 = v49 + v112 - *(_QWORD *)v104;
        v110 = v69;
        *(_QWORD *)v104 = v112;
        v70 = v105;
        *(_QWORD *)v102 = v105;
      }
      else
      {
        *(_QWORD *)v104 += v101 - v49;
        v70 = v49 - v101 + *(_QWORD *)v102;
        *(_QWORD *)v102 = v70;
        v71 = v101;
        v110 = v101;
      }
      NtfsRemoveNtfsMcbEntry((_QWORD *)(v22 + 384), v71, v70);
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                               v22 + 384,
                               v71 + v47,
                               *(LONGLONG *)v104,
                               *(unsigned __int64 *)v102,
                               0,
                               1u) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v51 = 1221759;
          goto LABEL_167;
        }
        goto LABEL_168;
      }
      v49 = v71 - 1;
    }
    if ( (*(_DWORD *)(v99 + 4) & 0x80000) != 0 )
    {
      v72 = v101 << *(_BYTE *)(v99 + 488);
      NtfsPostUsnChangeWithOverrideOption(
        a1,
        v22,
        2,
        0,
        *(_QWORD *)(v22 + 32),
        NewFileSize.QuadPart - *(_QWORD *)(v22 + 32),
        0LL);
      NtfsPostUsnChangeWithOverrideOption(a1, v22, 1, 0, v72, NewFileSize.QuadPart - v72, 0LL);
      v68 = v101;
    }
    NtfsAddAllocation(a1, FileObject, v22, v68, v47, 2, 0LL);
    v73 = (v47 + v48) << *(_BYTE *)(v99 + 488);
    if ( *(_QWORD *)(v22 + 24) < v73 )
    {
      *(_QWORD *)(v22 + 24) = v73;
    }
    v74 = *(_QWORD *)(v22 + 32);
    v75 = v107;
    v76 = v74 + v107;
    v123 = v74 + v107;
    v77 = *(_DWORD *)(v22 + 192);
    if ( (v77 & 0x20000) != 0 && v74 < v76 )
    {
      if ( v76 >= *(_QWORD *)(v22 + 448) )
      {
        v76 = *(_QWORD *)(v22 + 448);
      }
      if ( v76 > *(_QWORD *)(v22 + 40) )
      {
        if ( (v77 & 0x200) != 0 )
        {
          v22 = v95;
        }
        v78 = *(_DWORD *)(v22 + 192);
        if ( (v78 & 0x20000) != 0 )
        {
          v79 = *(_QWORD *)(v22 + 448);
          if ( v79 >= v76 )
          {
            if ( *(_QWORD *)(v22 + 40) > v76 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v22 + 280) + 16LL) )
              {
                if ( v76 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (v78 & 0x200) != 0 && v79 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v22 = v95;
                  }
                  *(_QWORD *)(v22 + 448) = 0x7FFFFFFFFFFFFFFFLL;
                }
                else
                {
                  v80 = (v76 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v80 < v79 )
                  {
                    if ( (v78 & 0x200) != 0 )
                    {
                      v22 = v95;
                    }
                    *(_QWORD *)(v22 + 448) = v80;
                  }
                }
              }
              else
              {
                if ( (v78 & 0x200) != 0 && v79 != v76 )
                {
                  v22 = v95;
                }
                *(_QWORD *)(v22 + 448) = v76;
              }
            }
          }
          else
          {
            if ( (v78 & 0x200) != 0 )
            {
              v22 = v95;
            }
            *(_QWORD *)(v22 + 448) = v76;
          }
        }
        *(_QWORD *)(v22 + 40) = v76;
      }
    }
    *(_QWORD *)(v22 + 32) = v123;
    v81 = v75 + *(_QWORD *)(v22 + 40);
    if ( (*(_DWORD *)(v22 + 192) & 0x200) != 0 )
    {
      v22 = v95;
    }
    v82 = *(_DWORD *)(v22 + 192);
    if ( (v82 & 0x20000) == 0 )
    {
      goto LABEL_283;
    }
    v83 = *(_QWORD *)(v22 + 448);
    if ( v83 < v81 )
    {
      v84 = (*(_DWORD *)(v22 + 192) & 0x200) == 0;
      goto LABEL_280;
    }
    if ( *(_QWORD *)(v22 + 40) > v81 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v22 + 280) + 16LL) || v81 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (v82 & 0x200) == 0 )
        {
LABEL_282:
          *(_QWORD *)(v22 + 448) = v81;
          goto LABEL_283;
        }
        v84 = v83 == v81;
LABEL_280:
        if ( !v84 )
        {
          v22 = v95;
        }
        goto LABEL_282;
      }
      v85 = (v81 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v85 < v83 )
      {
        if ( (v82 & 0x200) != 0 )
        {
          v22 = v95;
        }
        *(_QWORD *)(v22 + 448) = v85;
      }
    }
LABEL_283:
    *(_QWORD *)(v22 + 40) = v81;
    NtfsSetBothCacheSizes(a1, FileObject, (_CC_FILE_SIZES *)(v22 + 24), v22);
    NtfsWriteFileSizes(a1, v22, 0LL, 1, 1, 1);
    memset(v115, 0, 0x58uLL);
    v92 = 1;
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            *(_QWORD *)(v22 + 176),
            (int *)(*(_QWORD *)(v22 + 176) + 8LL),
            *(unsigned int *)(v22 + 248),
            (PCUNICODE_STRING)(v22 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v115)
      && (*(_DWORD *)(v22 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA90012A4E6LL,
        v86,
        (_DWORD *)(*(_QWORD *)(v22 + 176) + 8LL),
        *(_QWORD *)(v22 + 176),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90012A4E6LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x12A4E6u);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(v95 + 176) + 8LL),
        *(_QWORD *)(v95 + 176),
        1221862LL);
    }
    v111 = ((__int64)(*(_QWORD *)(v22 + 24) + *(unsigned int *)(v99 + 480)) >> *(_BYTE *)(v99 + 488)) - v101;
    LODWORD(v15) = 0;
    NtfsAddAttributeAllocation(a1, v22, (__int64)v115, &v101, &v111, 0);
LABEL_286:
    NtfsCommitCurrentTransaction(a1);
    goto LABEL_296;
  }
  if ( (*(_DWORD *)(v15 + 4) & 0x80000) != 0 )
  {
    v50 = v101 << *(_BYTE *)(v15 + 488);
    LODWORD(v15) = 0;
    NtfsPostUsnChangeWithOverrideOption(a1, v22, 1, 0, v50, NewFileSize.QuadPart - v50, 0LL);
    NtfsPostUsnChangeWithOverrideOption(
      a1,
      v22,
      4,
      0,
      NewFileSize.QuadPart,
      *(_QWORD *)(v22 + 32) - NewFileSize.QuadPart,
      0LL);
  }
  else
  {
    LODWORD(v15) = 0;
  }
  NtfsDeleteAllocation((_QWORD *)a1, FileObject, (_CC_FILE_SIZES *)v22, v101, v46 - 1, 1u, 0);
  while ( 1 )
  {
    v110 = v46;
    if ( v46 >= v48 )
    {
      NtfsUnloadNtfsMcbRange((_QWORD *)(v22 + 384), v48 - v47, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
      v52 = v107;
      v53 = *(_QWORD *)(v22 + 40) - v107;
      v54 = v53;
      if ( (*(_DWORD *)(v22 + 192) & 0x200) != 0 )
      {
        v22 = v95;
      }
      v55 = *(_DWORD *)(v22 + 192);
      if ( (v55 & 0x20000) != 0 )
      {
        v56 = *(_QWORD *)(v22 + 448);
        if ( v56 < v53 )
        {
          v57 = (*(_DWORD *)(v22 + 192) & 0x200) == 0;
          goto LABEL_187;
        }
        if ( *(_QWORD *)(v22 + 40) <= v53 )
        {
          goto LABEL_190;
        }
        if ( !*(_QWORD *)(*(_QWORD *)(v22 + 280) + 16LL) || v53 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v55 & 0x200) == 0 )
          {
LABEL_189:
            *(_QWORD *)(v22 + 448) = v53;
            goto LABEL_190;
          }
          v57 = v56 == v53;
LABEL_187:
          if ( !v57 )
          {
            v22 = v95;
          }
          goto LABEL_189;
        }
        v58 = (v53 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v58 < v56 )
        {
          if ( (v55 & 0x200) != 0 )
          {
            v22 = v95;
          }
          *(_QWORD *)(v22 + 448) = v58;
        }
      }
LABEL_190:
      *(_QWORD *)(v22 + 40) = v53;
      v59 = *(_QWORD *)(v22 + 32) - v52;
      v122 = v59;
      v60 = *(_DWORD *)(v22 + 192);
      if ( (v60 & 0x20000) == 0 || *(_QWORD *)(v22 + 32) >= v59 )
      {
        goto LABEL_213;
      }
      if ( v59 >= *(_QWORD *)(v22 + 448) )
      {
        v59 = *(_QWORD *)(v22 + 448);
      }
      if ( v59 <= v54 )
      {
        goto LABEL_213;
      }
      if ( (v60 & 0x200) != 0 )
      {
        v22 = v95;
      }
      v61 = *(_DWORD *)(v22 + 192);
      if ( (v61 & 0x20000) != 0 )
      {
        v62 = *(_QWORD *)(v22 + 448);
        if ( v62 < v59 )
        {
          v63 = (*(_DWORD *)(v22 + 192) & 0x200) == 0;
          goto LABEL_209;
        }
        if ( *(_QWORD *)(v22 + 40) > v59 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v22 + 280) + 16LL) && v59 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v64 = (v59 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v64 < v62 )
            {
              if ( (v61 & 0x200) != 0 )
              {
                v22 = v95;
              }
              *(_QWORD *)(v22 + 448) = v64;
            }
            goto LABEL_212;
          }
          if ( (v61 & 0x200) == 0 )
          {
            goto LABEL_211;
          }
          v63 = v62 == v59;
LABEL_209:
          if ( !v63 )
          {
            v22 = v95;
          }
LABEL_211:
          *(_QWORD *)(v22 + 448) = v59;
        }
      }
LABEL_212:
      *(_QWORD *)(v22 + 40) = v59;
LABEL_213:
      *(_QWORD *)(v22 + 32) = v122;
      v65 = *(_QWORD *)(v22 + 24) - v52;
      v66 = *(_DWORD *)(v22 + 192);
      if ( (v66 & 0x20000) != 0 && *(_QWORD *)(v22 + 24) > v65 && *(_QWORD *)(v22 + 448) > v65 )
      {
        if ( (v66 & 0x200) != 0 )
        {
          v22 = v95;
        }
        *(_QWORD *)(v22 + 448) = v65;
      }
      *(_QWORD *)(v22 + 24) = v65;
      NtfsSetBothCacheSizes(a1, FileObject, (_CC_FILE_SIZES *)(v22 + 24), v22);
      NtfsWriteFileSizes(a1, v22, 0LL, 0, 1, 1);
      v111 = ((__int64)(*(_QWORD *)(v22 + 24) + *(unsigned int *)(v99 + 480)) >> *(_BYTE *)(v99 + 488)) - v101;
      memset(v115, 0, 0x58uLL);
      v92 = 1;
      LODWORD(v15) = 0;
      if ( !NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              *(_QWORD *)(v22 + 176),
              (int *)(*(_QWORD *)(v22 + 176) + 8LL),
              *(unsigned int *)(v22 + 248),
              (PCUNICODE_STRING)(v22 + 256),
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)v115)
        && (*(_DWORD *)(v22 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0xA90012A441LL,
          v67,
          (_DWORD *)(*(_QWORD *)(v22 + 176) + 8LL),
          *(_QWORD *)(v22 + 176),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90012A441LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x12A441u);
        }
        NtfsRaiseStatusInternal(
          a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(v95 + 176) + 8LL),
          *(_QWORD *)(v95 + 176),
          1221697LL);
      }
      *(_DWORD *)(a1 + 16) |= 0x1000000u;
      NtfsAddAttributeAllocation(a1, v22, (__int64)v115, &v101, &v111, 0);
      *(_DWORD *)(a1 + 16) &= ~0x1000000u;
      NtfsDeleteAllocationInternal(a1, v22, v111 + v101, 0x7FFFFFFFFFFFFFFFLL, 3u);
      goto LABEL_286;
    }
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(v22 + 384, v46, (LONGLONG *)v104, (LONGLONG *)v102, 0LL, 0LL, 0LL, 0LL) )
    {
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_168;
      }
      v51 = 1221641;
      goto LABEL_167;
    }
    NtfsRemoveNtfsMcbEntry((_QWORD *)(v22 + 384), v46, *(unsigned __int64 *)v102);
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                             v22 + 384,
                             v46 - v47,
                             *(LONGLONG *)v104,
                             *(unsigned __int64 *)v102,
                             0,
                             1u) )
    {
      break;
    }
    v46 += *(_QWORD *)v102;
  }
  if ( !NtfsStatusDebugFlags )
  {
    goto LABEL_168;
  }
  v51 = 1221649;
LABEL_167:
  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, v51);
LABEL_168:
  v96 = -1073741823;
LABEL_295:
  v22 = v95;
LABEL_296:
  *(_DWORD *)(a1 + 16) &= ~0x1000000u;
  if ( v92 )
  {
    NtfsCleanupAttributeContext(v16, v115);
  }
  if ( v93 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      v87 = 0;
      v88 = (_QWORD *)(a1 + 40);
      while ( *v88 && *v88 != v100 )
      {
        ++v87;
        ++v88;
        if ( v87 >= 2 )
        {
          goto LABEL_312;
        }
      }
      *(_QWORD *)(a1 + 8LL * v87 + 40) = v100;
    }
    else
    {
      v89 = v100;
      if ( *(_WORD *)v100 != 1794 )
      {
        v89 = *(_QWORD *)(v100 + 176);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v89 + 112));
      v90 = (_QWORD *)(a1 + 40);
      v15 = 2LL;
      do
      {
        if ( *v90 == v100 )
        {
          *v90 = 0LL;
        }
        ++v90;
        --v15;
      }
      while ( v15 );
    }
  }
LABEL_312:
  if ( v94 != (_BYTE)v15 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v22 + 176), 0);
  }
  NtfsReleaseVcb(a1, v99);
  v8 = v96;
  if ( NtfsStatusDebugFlags
    && v96
    && v96 != 294
    && (unsigned int)(v96 - 298) > 1
    && (unsigned int)v96 < 0xFFFFFFED
    && v96 != -1073741802
    && (unsigned int)(v96 + 2147483643) > 1
    && v96 != -1073741807
    && v96 != 259
    && v96 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v96, 0x12A51Bu);
  }
  v91 = v15;
  LOBYTE(v91) = (v8 & 0x80000000) == 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, v8, a2 != 0LL, v91);
  return v8;
}
