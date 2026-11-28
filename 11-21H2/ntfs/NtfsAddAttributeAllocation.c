/*
 * XREFs of NtfsAddAttributeAllocation @ 0x1C0143568
 * Callers:
 *     NtfsReallocateRange @ 0x1C00CCF04 (NtfsReallocateRange.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00CFFA8 (NtfsDeleteAllocationInternal.c)
 *     NtfsSetTotalAllocatedField @ 0x1C010DFE0 (NtfsSetTotalAllocatedField.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C01454A4 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddSparseAllocation @ 0x1C0152554 (NtfsAddSparseAllocation.c)
 *     NtfsMoveAllocationRange @ 0x1C01F2070 (NtfsMoveAllocationRange.c)
 *     NtfsRenameAttributePriv @ 0x1C01FA468 (NtfsRenameAttributePriv.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0217B70 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1C023B868 (NtfsShuffleFile.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C026C948 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005C28 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C001E6B8 (NtfsDefineNtfsMcbRange.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C001EAD4 (NtfsLookupLastNtfsMcbEntry.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0pppiiid_EtwWriteTransfer @ 0x1C0046DC4 (McTemplateU0pppiiid_EtwWriteTransfer.c)
 *     McTemplateU0pppiiii_EtwWriteTransfer @ 0x1C0046E84 (McTemplateU0pppiiii_EtwWriteTransfer.c)
 *     McTemplateU0pppiiiid_EtwWriteTransfer @ 0x1C0046F38 (McTemplateU0pppiiiid_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinMappedData @ 0x1C00E73B8 (NtfsPinMappedData.c)
 *     NtfsChangeAttributeSize @ 0x1C00E7430 (NtfsChangeAttributeSize.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsRestartChangeMapping @ 0x1C0144CD4 (NtfsRestartChangeMapping.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C0144E5C (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C01451E0 (NtfsBuildMappingPairs.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsCloneFileRecord @ 0x1C01796F4 (NtfsCloneFileRecord.c)
 *     CreateAttributeList @ 0x1C0179A2C (CreateAttributeList.c)
 *     GetSizeForAttributeList @ 0x1C0179C34 (GetSizeForAttributeList.c)
 *     NtfsAddToAttributeList @ 0x1C0184A4C (NtfsAddToAttributeList.c)
 *     MoveAttributeToOwnRecord @ 0x1C01F2C34 (MoveAttributeToOwnRecord.c)
 *     NtfsMergeFileRecords @ 0x1C01F7410 (NtfsMergeFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01F7F90 (NtfsMergeFileRecords2.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsAddAttributeAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, __int64 *a5, char a6)
{
  __int64 v9; // r13
  __int64 v10; // r12
  __int64 v11; // r15
  __int64 *v12; // rbx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r12
  LONGLONG v16; // rax
  int v17; // ecx
  LONGLONG v18; // rdx
  int v19; // eax
  __int64 v20; // rcx
  LONGLONG v21; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 *v25; // r13
  int v26; // ecx
  int v27; // edx
  __int64 v28; // r12
  __int64 v29; // rax
  __int64 v30; // rcx
  unsigned int v31; // r13d
  unsigned int v32; // r12d
  int v33; // r8d
  int v34; // eax
  __int64 v35; // rdx
  bool v36; // zf
  __int64 *v37; // r12
  __int64 v38; // r8
  __int64 v39; // r8
  _BYTE *PoolWithTag; // rbx
  __int64 v41; // rdx
  unsigned int v42; // ecx
  int v43; // r11d
  unsigned int v44; // r9d
  PVOID v45; // r10
  __int64 v46; // rdx
  char v47; // cl
  __int64 v48; // r8
  __int64 v49; // r8
  __int64 *Src; // rbx
  LARGE_INTEGER v51; // rax
  __int64 v52; // rcx
  int v53; // r13d
  LONGLONG v54; // rdx
  LONGLONG v55; // rdx
  int v56; // r9d
  int v57; // r9d
  int v58; // r14d
  int v59; // edi
  __int64 v60; // r8
  unsigned int v61; // eax
  __int64 v62; // r8
  __int64 v63; // r10
  __int64 v64; // r8
  __int64 v65; // rdx
  unsigned int v66; // edx
  int v67; // eax
  signed __int64 v68; // rbx
  unsigned int v69; // eax
  __int64 v70; // rcx
  int v71; // r9d
  __int64 v72; // rbx
  int v73; // ecx
  unsigned __int64 v74; // rdx
  __int64 v75; // rdx
  unsigned int v76; // r12d
  _BYTE *v77; // r12
  unsigned __int16 v78; // ax
  _DWORD *v79; // rcx
  LARGE_INTEGER v80; // rax
  PVOID v81; // rcx
  char v82; // al
  int v83; // r9d
  size_t Size; // [rsp+30h] [rbp-1A8h]
  size_t Sizea; // [rsp+30h] [rbp-1A8h]
  size_t v86; // [rsp+40h] [rbp-198h]
  __int64 v87; // [rsp+48h] [rbp-190h]
  char v88; // [rsp+70h] [rbp-168h]
  __int64 v89; // [rsp+78h] [rbp-160h] BYREF
  LONGLONG v90; // [rsp+80h] [rbp-158h] BYREF
  __int64 v91; // [rsp+88h] [rbp-150h] BYREF
  char v92; // [rsp+90h] [rbp-148h]
  int v93; // [rsp+94h] [rbp-144h]
  unsigned int v94; // [rsp+98h] [rbp-140h]
  int SizeForMappingPairs; // [rsp+9Ch] [rbp-13Ch]
  int v96[2]; // [rsp+A0h] [rbp-138h]
  size_t v97; // [rsp+A8h] [rbp-130h]
  PVOID Bcb; // [rsp+B0h] [rbp-128h] BYREF
  int v99; // [rsp+B8h] [rbp-120h]
  __int64 *v100; // [rsp+C0h] [rbp-118h]
  __int64 v101; // [rsp+C8h] [rbp-110h]
  unsigned int v102; // [rsp+D0h] [rbp-108h]
  int v103; // [rsp+D4h] [rbp-104h]
  LARGE_INTEGER v104; // [rsp+D8h] [rbp-100h] BYREF
  __int64 *v105; // [rsp+E0h] [rbp-F8h]
  PVOID P; // [rsp+E8h] [rbp-F0h]
  unsigned int v107; // [rsp+F0h] [rbp-E8h]
  unsigned int v108; // [rsp+F4h] [rbp-E4h]
  int v109; // [rsp+F8h] [rbp-E0h]
  _DWORD *v110; // [rsp+100h] [rbp-D8h]
  __int64 v111; // [rsp+108h] [rbp-D0h] BYREF
  __int64 v112; // [rsp+110h] [rbp-C8h]
  int v113; // [rsp+118h] [rbp-C0h]
  int v114; // [rsp+11Ch] [rbp-BCh]
  unsigned int v115; // [rsp+120h] [rbp-B8h]
  LONGLONG v116; // [rsp+128h] [rbp-B0h] BYREF
  __int64 v117; // [rsp+130h] [rbp-A8h]
  __int64 v118; // [rsp+138h] [rbp-A0h]
  _DWORD *v119; // [rsp+140h] [rbp-98h]
  _BYTE Source1[64]; // [rsp+150h] [rbp-88h] BYREF

  v105 = a4;
  v91 = 0LL;
  v9 = 0LL;
  v90 = 0LL;
  v89 = 0LL;
  Bcb = 0LL;
  v112 = 0LL;
  v10 = *(_QWORD *)(a2 + 176);
  *(_QWORD *)v96 = v10;
  v11 = *(_QWORD *)(v10 + 96);
  if ( a5 )
    v9 = *a5;
  while ( 1 )
  {
    v12 = *(__int64 **)a3;
    v100 = *(__int64 **)a3;
    if ( *(_QWORD *)(a3 + 48) )
      v13 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
    else
      v13 = *(unsigned int *)(v10 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v10 + 96) + 48LL),
      (LARGE_INTEGER)(v13 << *(_BYTE *)(*(_QWORD *)(v10 + 96) + 492LL)),
      *(_DWORD *)(*(_QWORD *)(v10 + 96) + 360LL),
      (PVOID *)(a3 + 16));
    v15 = (v12[5] >> *(_BYTE *)(v11 + 488)) - 1;
    v117 = v15;
    v91 = *(_QWORD *)(a3 + 8);
    v116 = 0LL;
    v88 = 0;
    v16 = -1LL;
    v90 = -1LL;
    if ( v105 )
    {
      v16 = v9 + *v105 - 1;
      v90 = v16;
    }
    if ( v16 > v15 || !v105 && NtfsLookupLastNtfsMcbEntry(a2 + 384, &v90, &v116) )
    {
      v17 = *(_DWORD *)(a2 + 436);
      if ( v17 )
      {
        v55 = v90;
        if ( v15 > v90 )
          v55 = v15;
        v90 = v55;
        LODWORD(v90) = (((unsigned int)(v17 + *(_DWORD *)(v11 + 480)) >> *(_DWORD *)(v11 + 488)) - 1) | v55;
        if ( v90 < *(_QWORD *)(32LL * (unsigned int)(*(_DWORD *)(a2 + 396) - 1) + *(_QWORD *)(a2 + 408) + 8) )
        {
          LOBYTE(v14) = 1;
          NtfsUnloadNtfsMcbRange(a2 + 384, v90 + 1, 0x7FFFFFFFFFFFFFFFLL, v14, 0);
        }
      }
    }
    if ( v90 > v15 )
    {
      if ( !*(_DWORD *)(a1 + 24) )
        NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
      v18 = (v90 + 1) << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v96 + 96LL) + 488LL);
      v19 = *(_DWORD *)(a2 + 192);
      if ( (v19 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v18 && *(_QWORD *)(a2 + 448) > v18 )
      {
        if ( (v19 & 0x200) != 0 )
        {
          v12 = v100;
          v15 = v117;
        }
        *(_QWORD *)(a2 + 448) = v18;
      }
      *(_QWORD *)(a2 + 24) = v18;
      v88 = 1;
    }
    if ( v88 || (v20 = 33023LL, (*((_WORD *)v12 + 6) & 0x80FF) != 0) && v12[8] != *(_QWORD *)(a2 + 456) )
      NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
    v21 = v12[3];
    if ( v21 != v15 && v90 > v21 )
    {
      NtfsCleanupAttributeContext(v20, a3);
      memset((void *)a3, 0, 0x58uLL);
      LODWORD(v86) = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 176),
              (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
              *(_DWORD *)(a2 + 248),
              (PCUNICODE_STRING)(a2 + 256),
              (__int64)&v90,
              0,
              0LL,
              v86,
              a3)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 204568, v56, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900031F18LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31F18u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 204568LL);
      }
      v12 = *(__int64 **)a3;
      v100 = *(__int64 **)a3;
      v91 = *(_QWORD *)(a3 + 8);
    }
    if ( *(_WORD *)(a2 + 392) == 1 )
    {
      v22 = *(_QWORD *)(a2 + 480);
      if ( v22 )
      {
        v23 = v12[2];
        if ( v23 < *(_QWORD *)(v22 + 64) )
        {
          *(_QWORD *)(v22 + 64) = v23;
          v22 = *(_QWORD *)(a2 + 480);
        }
        if ( v90 > *(_QWORD *)(v22 + 72) )
        {
          *(_QWORD *)(v22 + 72) = v90;
          v22 = *(_QWORD *)(a2 + 480);
        }
        v24 = v12[3];
        if ( v24 > *(_QWORD *)(v22 + 72) )
          *(_QWORD *)(v22 + 72) = v24;
      }
    }
    v25 = v105;
    if ( v105 )
    {
      v54 = v90;
      if ( v12[3] > v90 )
        v54 = v12[3];
      v90 = v54;
    }
    v110 = (_DWORD *)v12[2];
    v119 = v110;
    v26 = *((unsigned __int16 *)v12 + 5);
    if ( !(_WORD)v26 )
      v26 = *((unsigned __int16 *)v12 + 16);
    v27 = v26 + 8;
    if ( !a6 )
      v27 = v26;
    LODWORD(v97) = v27;
    v28 = *(_DWORD *)(v11 + 360)
        - ((2 * (*(_DWORD *)(v11 + 360) >> 9) + 7) & 0xFFFFFFF8)
        - ((*(unsigned __int16 *)(a2 + 256) + 7) & 0xFFFFFFF8)
        - v27
        - 64;
    v101 = v28;
    v102 = v28;
    v29 = *((_QWORD *)IoGetTopLevelIrp() + 2);
    v118 = v29;
    if ( a2 == *(_QWORD *)(v11 + 48) && *(_QWORD *)(a3 + 40) && v29 != a2 && !v25 )
    {
      v28 = (unsigned int)(v28 - *(_DWORD *)(v11 + 504));
      v101 = v28;
      v102 = v28;
    }
    SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, (unsigned int)v28, v12[2], &v90, &v89);
    v30 = 4294967288LL;
    v31 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
    v94 = v31;
    v32 = v31 + v97 + ((*(unsigned __int16 *)(a2 + 256) + 7) & 0xFFFFFFF8);
    v108 = v32;
    v33 = v32 - *((_DWORD *)v12 + 1);
    v93 = v33;
    v113 = v33;
    v111 = 0LL;
    v34 = 0;
    v99 = 0;
    do
    {
      if ( v34 )
      {
        NtfsCleanupAttributeContext(v30, a3);
        memset((void *)a3, 0, 0x58uLL);
        LODWORD(v86) = 0;
        if ( !NtfsLookupInFileRecord(
                a1,
                *(__int64 *)v96,
                (_DWORD *)(*(_QWORD *)v96 + 8LL),
                *(_DWORD *)(a2 + 248),
                (PCUNICODE_STRING)(a2 + 256),
                (__int64)&v111,
                0,
                0LL,
                v86,
                a3) )
        {
          v58 = v96[0];
          v59 = v96[0] + 8;
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 204732, v57, *(_QWORD *)v96 + 8LL, *(__int64 *)v96, 0);
          NtfsAttachRepairInfoPriv(a1, 256, (__int64)v12, (_LIST_ENTRY *)0x3A00031FBCLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31FBCu);
          NtfsRaiseStatusInternal(a1, -1073741566, v59, v58, 204732LL);
        }
        if ( *(_QWORD *)(a3 + 48) )
          v60 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
        else
          v60 = *(unsigned int *)(*(_QWORD *)v96 + 8LL);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v96 + 96LL) + 48LL),
          (LARGE_INTEGER)(v60 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v96 + 96LL) + 492LL)),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v96 + 96LL) + 360LL),
          (PVOID *)(a3 + 16));
        v34 = v99;
        v33 = v93;
      }
      v99 = v34 + 1;
      v12 = *(__int64 **)a3;
      v100 = v12;
      v35 = *(_QWORD *)(a3 + 8);
      v91 = v35;
      if ( *(_DWORD *)v12 != 32
        && v33 > *(_DWORD *)(v35 + 28) - *(_DWORD *)(v35 + 24)
        && ((__int64 *)(v35 + *(unsigned __int16 *)(v35 + 20)) != v12
         || *(_DWORD *)((char *)v12 + *((unsigned int *)v12 + 1)) != -1) )
      {
        if ( (v61 = *(_DWORD *)(v11 + 344), v32 >= v61) && *(_QWORD *)(a3 + 40) || *((_DWORD *)v12 + 1) >= v61 )
        {
          if ( a2 != *(_QWORD *)(v11 + 48) || !*(_QWORD *)(v35 + 32) )
          {
            v62 = *(_QWORD *)(a3 + 48)
                ? *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL)
                : *(unsigned int *)(*(_QWORD *)v96 + 8LL);
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v96 + 96LL) + 48LL),
              (LARGE_INTEGER)(v62 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v96 + 96LL) + 492LL)),
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v96 + 96LL) + 360LL),
              (PVOID *)(a3 + 16));
            v112 = MoveAttributeToOwnRecord(a1, v96[0], v12, a3, (__int64)&Bcb, (__int64)&v91, v93);
            v12 = (__int64 *)(v91 + *(unsigned __int16 *)(v91 + 20));
            v100 = v12;
            v91 = *(_QWORD *)(a3 + 8);
            if ( a2 == *(_QWORD *)(v11 + 48) )
            {
              --v89;
              SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, (unsigned int)v101, v12[2], &v89, &v89);
              v31 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
              v94 = v31;
            }
          }
        }
      }
      v111 = v12[2];
      v36 = NtfsChangeAttributeSize(a1, *(__int64 *)v96, v32, (PVOID *)a3) == 0;
      v34 = v99;
      v33 = v93;
    }
    while ( v36 );
    v37 = *(__int64 **)a3;
    v100 = v37;
    v91 = *(_QWORD *)(a3 + 8);
    v103 = (_DWORD)v37 - v91;
    v38 = v89;
    if ( v89 <= v90 )
    {
      if ( !v105 || v88 )
      {
        if ( a2 != *(_QWORD *)(v11 + 48) )
          goto LABEL_39;
      }
      else if ( a2 != *(_QWORD *)(v11 + 48) )
      {
        v63 = v37[2];
        if ( v89 - v63 <= 0xFFFFFFFFLL )
        {
          v65 = (unsigned int)v101 >> 1;
          if ( v31 <= (unsigned int)v65 )
            goto LABEL_39;
          v107 = (unsigned int)v101 >> 1;
          if ( (*(_BYTE *)(a2 + 444) || (*(_DWORD *)(a2 + 496) & 1) != 0)
            && *v105 >= (__int64)(*(_QWORD *)(a2 + 448) + *(unsigned int *)(v11 + 480)) >> *(_BYTE *)(v11 + 488) )
          {
            v65 = ((unsigned int)v101 >> 3) + ((unsigned int)v101 >> 2) + (_DWORD)v65;
            v107 = v65;
          }
          v64 = v63;
        }
        else
        {
          if ( v90 - v89 + 1 >= 0xFFFFFFFFLL )
            goto LABEL_39;
          v89 = v90 - 0xFFFFFFFFLL;
          v64 = v37[2];
          v65 = (unsigned int)v101;
        }
        SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, v65, v64, &v89, &v89);
        v31 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
        v94 = v31;
        v38 = v89;
        goto LABEL_39;
      }
      if ( (*(_DWORD *)(v11 + 5272) & 1) != 0 )
      {
        v66 = *(_DWORD *)(a2 + 688) + 1;
        v67 = *(_DWORD *)(v11 + 496);
        v68 = *(_DWORD *)(v11 + 396) ? (unsigned __int64)v66 >> v67 : (v66 << v67) + *(_DWORD *)(v11 + 392) - 1;
        if ( v89 <= v68 && v68 <= v37[3] )
        {
          v69 = v101;
          if ( (unsigned int)v101 < *((_DWORD *)v37 + 1) - (unsigned int)*((unsigned __int16 *)v37 + 16) )
            v69 = *((_DWORD *)v37 + 1) - *((unsigned __int16 *)v37 + 16);
          v89 = v37[3];
          SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, v69, v37[2], &v89, &v89);
          v94 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
          _InterlockedAdd(&NtfsTrackMftFragmentCount, 1u);
          v38 = v89;
          if ( v89 <= v68 )
          {
            _InterlockedAdd(&NtfsTrackMftFragmentFailure, 1u);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000304, 0x320EAu);
            NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 205034LL);
          }
          v37 = v100;
          v31 = v94;
          v101 = v102;
        }
      }
    }
LABEL_39:
    v39 = v38 - 1;
    if ( v39 != v37[3] && !NtfsDefineNtfsMcbRange(a2 + 384, v37[2], v39, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x320FDu);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 205053LL);
    }
    PoolWithTag = Source1;
    P = Source1;
    if ( v31 > 0x40 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v31 + 8, 0x4146744Eu);
      P = PoolWithTag;
    }
    memset(PoolWithTag, 0, v31);
    v92 = NtfsBuildMappingPairs(a1, a2 + 384, v37[2], &v89, PoolWithTag);
    v41 = *((unsigned __int16 *)v37 + 16);
    v93 = v41;
    v42 = *((_DWORD *)v37 + 1) - v41;
    if ( v42 > v31 )
      v42 = v31;
    v43 = RtlCompareMemory(PoolWithTag, (char *)v37 + v41, v42);
    v114 = v43;
    v44 = v43 + v93;
    v93 = v44;
    v115 = v44;
    LODWORD(v97) = v31 - v43;
    if ( v31 != v43 || *((_DWORD *)v37 + 1) != v44 )
    {
      v45 = Bcb;
      if ( Bcb )
      {
        v47 = *(_BYTE *)(v11 + 492);
        v48 = v112;
      }
      else
      {
        v46 = *(_QWORD *)(a2 + 176);
        v47 = *(_BYTE *)(*(_QWORD *)(v46 + 96) + 492LL);
        if ( *(_QWORD *)(a3 + 48) )
          v48 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
        else
          v48 = *(unsigned int *)(v46 + 8);
      }
      v49 = v48 << v47;
      if ( !Bcb )
        v45 = *(PVOID *)(a3 + 16);
      Src = (__int64 *)&PoolWithTag[v43];
      v51 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v11 + 48),
              v45,
              9,
              Src,
              v97,
              9,
              (__int64 *)((char *)v37 + v44),
              *((_DWORD *)v37 + 1) - v44,
              v49,
              v103,
              v44,
              *(_DWORD *)(v11 + 360));
      *(LARGE_INTEGER *)(v91 + 8) = v51;
      LODWORD(Sizea) = v97;
      NtfsRestartChangeMapping(a1, v93, v91, v103, v93, Src, Sizea, *(_QWORD *)(a2 + 176) + 8LL, a2);
      PoolWithTag = P;
    }
    memset(
      (char *)v37 + (unsigned int)*((unsigned __int16 *)v37 + 16) + SizeForMappingPairs,
      0,
      v31 - SizeForMappingPairs);
    if ( PoolWithTag != Source1 )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( v92 )
    {
      if ( v105 )
      {
        if ( !v88 )
        {
          if ( *(_QWORD *)(a3 + 40) )
          {
            if ( a2 != *(_QWORD *)(v11 + 48) )
            {
              if ( v37[2] || (LOBYTE(v52) = *(_BYTE *)(v11 + 488), *(__int64 *)(a2 + 24) >> v52 != v37[3] + 1) )
                NtfsMergeFileRecords(a1);
            }
          }
        }
      }
    }
    v53 = 0;
    v109 = 0;
    v10 = *(_QWORD *)v96;
    while ( v89 < v90 )
    {
      v104.QuadPart = 0LL;
      v110 = 0LL;
      if ( v118 == a2 && a2 == *(_QWORD *)(v11 + 48) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000E5, 0x321C8u);
        ExRaiseStatus(-1073741595);
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10) != 0 )
      {
        LODWORD(v86) = v53;
        McTemplateU0pppiiid_EtwWriteTransfer(
          *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          v89,
          v11,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          v89,
          v90,
          v86);
      }
      if ( v53 == 1 && (dword_1C00A41D0 & 8) == 0 )
      {
        v52 = 2LL;
        if ( (*(_DWORD *)(v10 + 16) & 2) == 0 )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10) != 0 )
          {
            McTemplateU0pppiiii_EtwWriteTransfer(
              *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
              &attrsup_c8678,
              v11,
              a1,
              a2,
              *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
              *(_QWORD *)(*(_QWORD *)a3 + 16LL),
              *(_QWORD *)(*(_QWORD *)a3 + 24LL),
              *(_QWORD *)(*(_QWORD *)(a3 + 32) + 8LL));
          }
          NtfsMergeFileRecords2(a1);
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10) != 0 )
          {
            McTemplateU0pppiiii_EtwWriteTransfer(
              *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
              &attrsup_c8696,
              v11,
              a1,
              a2,
              *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
              *(_QWORD *)(*(_QWORD *)a3 + 16LL),
              *(_QWORD *)(*(_QWORD *)a3 + 24LL),
              *(_QWORD *)(*(_QWORD *)(a3 + 32) + 8LL));
          }
        }
      }
      if ( !*(_QWORD *)(a3 + 40) )
      {
        NtfsCleanupAttributeContext(v52, a3);
        memset((void *)a3, 0, 0x58uLL);
        LODWORD(Size) = GetSizeForAttributeList(v91);
        CreateAttributeList(a1, v10, v91, 0, *(_QWORD *)(v10 + 8), 0LL, Size, (void *)a3);
        NtfsCleanupAttributeContext(v70, a3);
        memset((void *)a3, 0, 0x58uLL);
        LODWORD(v86) = 0;
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(a2 + 176),
                (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
                *(_DWORD *)(a2 + 248),
                (PCUNICODE_STRING)(a2 + 256),
                (__int64)&v89,
                0,
                0LL,
                v86,
                a3)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 205365, v71, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900032235LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32235u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 205365LL);
        }
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      v91 = NtfsCloneFileRecord(a1, (LARGE_INTEGER)&v104);
      v72 = v91 + *(unsigned __int16 *)(v91 + 20);
      v100 = (__int64 *)v72;
      *(_QWORD *)(v72 + 16) = ++v89;
      if ( a2 == *(_QWORD *)(v11 + 48) )
      {
        v73 = *(_DWORD *)(v11 + 496);
        v74 = v104.QuadPart & 0xFFFFFFFFFFFFLL;
        v75 = *(_DWORD *)(v11 + 396) ? v74 >> v73 : (unsigned int)(*(_DWORD *)(v11 + 392) - 1) + (v74 << v73);
        if ( v89 <= v75 )
        {
          _InterlockedAdd(&NtfsTrackMftFragmentFailure, 1u);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000304, 0x3227Bu);
          NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 205435LL);
        }
      }
      v76 = ((*(unsigned __int16 *)(a2 + 256) + 7) & 0xFFFFFFF8)
          + 64
          + ((NtfsGetSizeForMappingPairs(a2 + 384, (unsigned int)v101, v89, &v90, &v89) + 7) & 0xFFFFFFF8);
      v108 = v76;
      if ( !NtfsDefineNtfsMcbRange(a2 + 384, *(_QWORD *)(v72 + 16), v89 - 1, 0LL) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x32293u);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 205459LL);
      }
      *(_DWORD *)v72 = *(_DWORD *)(a2 + 248);
      *(_DWORD *)(v72 + 4) = v76;
      *(_BYTE *)(v72 + 8) = 1;
      v77 = (_BYTE *)(v72 + 64);
      P = (PVOID)(v72 + 64);
      v78 = *(_WORD *)(a2 + 256);
      if ( v78 )
      {
        *(_BYTE *)(v72 + 9) = v78 >> 1;
        *(_WORD *)(v72 + 10) = 64;
        memmove((void *)(v72 + 64), *(const void **)(a2 + 264), *(unsigned __int16 *)(a2 + 256));
        v77 += (*(unsigned __int16 *)(a2 + 256) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
        P = v77;
      }
      *(_WORD *)(v72 + 12) = *(_WORD *)(a2 + 444);
      *(_WORD *)(v72 + 14) = (*(_WORD *)(v91 + 40))++;
      *(_WORD *)(v72 + 32) = (_WORD)v77 - v72;
      v79 = (_DWORD *)(v72 + *(unsigned int *)(v72 + 4));
      v110 = v79;
      *v79 = -1;
      v79[1] = 289896834;
      *(_DWORD *)(v91 + 24) = (_DWORD)v79 - v91 + 8;
      *v77 = 0;
      NtfsBuildMappingPairs(a1, a2 + 384, *(_QWORD *)(v72 + 16), &v89, v77);
      *(_QWORD *)(v72 + 24) = v89;
      v80 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v11 + 48),
              Bcb,
              2,
              (__int64 *)v91,
              *(_DWORD *)(v91 + 24),
              0,
              0LL,
              0,
              (v104.QuadPart & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v11 + 492),
              0,
              0,
              *(_DWORD *)(v11 + 360));
      *(LARGE_INTEGER *)(v91 + 8) = v80;
      *(_QWORD *)(a3 + 8) = v91;
      *(_QWORD *)a3 = v72;
      *(_QWORD *)(a3 + 32) += *(unsigned __int16 *)(*(_QWORD *)(a3 + 32) + 4LL);
      v10 = *(_QWORD *)v96;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsAddToAttributeList)(
        a1,
        *(_QWORD *)v96,
        (LARGE_INTEGER)v104.QuadPart,
        a3);
      v109 = ++v53;
    }
    if ( v53 && (dword_1C00A41D0 & 8) == 0 && (*(_DWORD *)(v10 + 16) & 2) == 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10) != 0 )
      {
        LODWORD(v87) = v53;
        McTemplateU0pppiiiid_EtwWriteTransfer(
          *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_QWORD *)(*(_QWORD *)a3 + 24LL),
          v11,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_QWORD *)(*(_QWORD *)a3 + 16LL),
          *(_QWORD *)(*(_QWORD *)a3 + 24LL),
          *(_QWORD *)(*(_QWORD *)(a3 + 32) + 8LL),
          v87);
      }
      NtfsMergeFileRecords2(a1);
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10) != 0 )
      {
        McTemplateU0pppiiii_EtwWriteTransfer(
          *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          &attrsup_c8992,
          v11,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_QWORD *)(*(_QWORD *)a3 + 16LL),
          *(_QWORD *)(*(_QWORD *)a3 + 24LL),
          *(_QWORD *)(*(_QWORD *)(a3 + 32) + 8LL));
      }
    }
    v81 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( !v105 || (__int64)v119 <= *v105 )
      break;
    v9 = (__int64)v119 - *v105;
    NtfsCleanupAttributeContext(v81, a3);
    memset((void *)a3, 0, 0x58uLL);
    LODWORD(v86) = 0;
    v82 = NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 176),
            (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_DWORD *)(a2 + 248),
            (PCUNICODE_STRING)(a2 + 256),
            0LL,
            0,
            0LL,
            v86,
            a3);
    if ( !v82 && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 205654, v83, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900032356LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32356u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 205654LL);
    }
  }
}
