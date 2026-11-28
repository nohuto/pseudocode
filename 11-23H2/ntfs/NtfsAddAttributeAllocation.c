/*
 * XREFs of NtfsAddAttributeAllocation @ 0x1C01243FC
 * Callers:
 *     NtfsAddAllocation @ 0x1C00F3854 (NtfsAddAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C011CF0C (NtfsDeleteAllocationInternal.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C0121AF4 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0141088 (NtfsSetTotalAllocatedField.c)
 *     NtfsReallocateRange @ 0x1C0153B30 (NtfsReallocateRange.c)
 *     NtfsAddSparseAllocation @ 0x1C0164304 (NtfsAddSparseAllocation.c)
 *     NtfsMoveAllocationRange @ 0x1C01FD6F0 (NtfsMoveAllocationRange.c)
 *     NtfsRenameAttributePriv @ 0x1C02039C0 (NtfsRenameAttributePriv.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DB3C (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0221180 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C0229DB4 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1C02448B0 (NtfsShuffleFile.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C027A034 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0016464 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0016530 (NtfsDefineNtfsMcbRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001DF3C (NtfsUnloadNtfsMcbRange.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0pppiiid_EtwWriteTransfer @ 0x1C0049A70 (McTemplateU0pppiiid_EtwWriteTransfer.c)
 *     McTemplateU0pppiiii_EtwWriteTransfer @ 0x1C0049B30 (McTemplateU0pppiiii_EtwWriteTransfer.c)
 *     McTemplateU0pppiiiid_EtwWriteTransfer @ 0x1C0049BE4 (McTemplateU0pppiiiid_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMergeFileRecords2 @ 0x1C00CA714 (NtfsMergeFileRecords2.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00F74A0 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00F7830 (NtfsBuildMappingPairs.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x1C0125DD0 (NtfsPinMappedData.c)
 *     NtfsGetHighestVcn @ 0x1C0125FF8 (NtfsGetHighestVcn.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     MoveAttributeToOwnRecord @ 0x1C013CE14 (MoveAttributeToOwnRecord.c)
 *     MakeRoomForAttribute @ 0x1C013DB30 (MakeRoomForAttribute.c)
 *     NtfsCloneFileRecord @ 0x1C013E6E4 (NtfsCloneFileRecord.c)
 *     GetSizeForAttributeList @ 0x1C013E9EC (GetSizeForAttributeList.c)
 *     CreateAttributeList @ 0x1C013EA20 (CreateAttributeList.c)
 *     NtfsAddToAttributeList @ 0x1C0168E90 (NtfsAddToAttributeList.c)
 *     NtfsMergeFileRecords @ 0x1C0201D14 (NtfsMergeFileRecords.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 *__fastcall NtfsAddAttributeAllocation(
        __int64 a1,
        __int64 a2,
        __int64 **a3,
        __int64 *a4,
        signed __int64 *a5,
        char a6)
{
  signed __int64 v9; // r13
  __int64 v10; // rsi
  __int64 v11; // rdi
  unsigned int *v12; // rax
  __int64 *v13; // rbx
  __int64 v14; // r8
  __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // r13
  int v18; // ecx
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 *v28; // r13
  int v29; // ecx
  int v30; // edx
  __int64 v31; // rsi
  __int64 v32; // rax
  __int64 v33; // rcx
  unsigned int v34; // r13d
  unsigned int v35; // esi
  int v36; // r8d
  int v37; // eax
  __int64 *v38; // rdx
  __int64 v39; // r8
  size_t v40; // rbx
  size_t v41; // rdx
  __int64 v42; // r8
  __int64 v43; // rsi
  __int64 v44; // r8
  _BYTE *PoolWithTag; // rsi
  __int64 v46; // rdx
  unsigned int v47; // ecx
  unsigned int v48; // edx
  __int64 v49; // r9
  __int64 *v50; // r10
  __int64 v51; // rax
  char v52; // cl
  __int64 v53; // r8
  __int64 v54; // r8
  __int64 v55; // rsi
  int v56; // ebx
  __int64 v57; // rax
  __int64 v58; // rdi
  unsigned int v59; // ebx
  __int64 v60; // rcx
  __int64 v61; // rdi
  void *v62; // rcx
  __int64 v63; // rcx
  unsigned int v64; // r13d
  _DWORD *v65; // rbx
  __int64 v66; // rdx
  int v67; // r9d
  __int64 v68; // rdx
  __int64 v69; // r10
  unsigned int v70; // edx
  __int64 v71; // r8
  __int64 v72; // rbx
  unsigned int v73; // esi
  _BYTE *v74; // rsi
  unsigned __int16 v75; // ax
  char *v76; // rcx
  __int64 v77; // rax
  unsigned int v78; // eax
  __int64 v79; // r8
  int v80; // r8d
  int v81; // r9d
  __int64 v82; // r8
  int v83; // edi
  int v84; // esi
  unsigned int v85; // edx
  int v86; // eax
  signed __int64 v87; // rsi
  unsigned int v88; // eax
  _DWORD *v89; // rbx
  __int64 v90; // rcx
  int v91; // r9d
  int v92; // ecx
  unsigned __int64 v93; // rdx
  __int64 v94; // rdx
  PVOID v95; // rcx
  __int64 *result; // rax
  char v97; // al
  int v98; // r9d
  bool v99; // zf
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-1D8h]
  __int64 v101; // [rsp+38h] [rbp-1D0h]
  __int64 v102; // [rsp+40h] [rbp-1C8h]
  int v103; // [rsp+40h] [rbp-1C8h]
  __int64 v104; // [rsp+48h] [rbp-1C0h]
  char v105; // [rsp+70h] [rbp-198h]
  __int64 v106; // [rsp+78h] [rbp-190h] BYREF
  __int64 v107; // [rsp+80h] [rbp-188h] BYREF
  int v108[2]; // [rsp+88h] [rbp-180h] BYREF
  int v109[2]; // [rsp+90h] [rbp-178h]
  char v110; // [rsp+98h] [rbp-170h]
  unsigned int v111; // [rsp+9Ch] [rbp-16Ch]
  int SizeForMappingPairs; // [rsp+A0h] [rbp-168h]
  size_t Size; // [rsp+A8h] [rbp-160h]
  __int64 v114; // [rsp+B0h] [rbp-158h]
  PVOID Bcb; // [rsp+B8h] [rbp-150h] BYREF
  int v116; // [rsp+C0h] [rbp-148h]
  __int64 *v117; // [rsp+C8h] [rbp-140h]
  __int64 v118; // [rsp+D0h] [rbp-138h]
  PVOID P; // [rsp+D8h] [rbp-130h]
  unsigned int v120; // [rsp+E0h] [rbp-128h]
  unsigned int v121; // [rsp+E4h] [rbp-124h]
  LARGE_INTEGER v122; // [rsp+E8h] [rbp-120h] BYREF
  __int64 *v123; // [rsp+F0h] [rbp-118h]
  size_t v124; // [rsp+F8h] [rbp-110h]
  _DWORD *v125; // [rsp+100h] [rbp-108h]
  _DWORD *v126; // [rsp+108h] [rbp-100h]
  unsigned int v127; // [rsp+110h] [rbp-F8h]
  unsigned int v128; // [rsp+114h] [rbp-F4h]
  unsigned int v129; // [rsp+118h] [rbp-F0h]
  char *v130; // [rsp+120h] [rbp-E8h]
  __int64 v131; // [rsp+128h] [rbp-E0h] BYREF
  __int64 v132; // [rsp+130h] [rbp-D8h]
  int v133; // [rsp+138h] [rbp-D0h]
  unsigned int v134; // [rsp+13Ch] [rbp-CCh]
  int v135; // [rsp+140h] [rbp-C8h]
  LONGLONG v136; // [rsp+148h] [rbp-C0h] BYREF
  __int64 v137; // [rsp+150h] [rbp-B8h]
  void *Src; // [rsp+158h] [rbp-B0h]
  __int64 v139; // [rsp+160h] [rbp-A8h]
  __int64 v140; // [rsp+168h] [rbp-A0h]
  __int64 v141; // [rsp+170h] [rbp-98h]
  char *v142; // [rsp+178h] [rbp-90h]
  _BYTE Source1[64]; // [rsp+180h] [rbp-88h] BYREF

  v123 = a4;
  *(_QWORD *)v108 = 0LL;
  v9 = 0LL;
  v107 = 0LL;
  v106 = 0LL;
  Bcb = 0LL;
  v132 = 0LL;
  v10 = *(_QWORD *)(a2 + 176);
  *(_QWORD *)v109 = v10;
  v11 = *(_QWORD *)(v10 + 96);
  v140 = v11;
  if ( a5 )
    v9 = *a5;
  v12 = (unsigned int *)(v10 + 8);
  v125 = (_DWORD *)(v10 + 8);
  while ( 1 )
  {
    v13 = *a3;
    v117 = *a3;
    if ( a3[6] )
      v14 = *((unsigned int *)a3[4] + 4);
    else
      v14 = *v12;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v10 + 96) + 48LL),
      v14 << *(_BYTE *)(*(_QWORD *)(v10 + 96) + 492LL),
      *(unsigned int *)(*(_QWORD *)(v10 + 96) + 360LL),
      a3 + 2);
    v15 = (v13[5] >> *(_BYTE *)(v11 + 488)) - 1;
    v137 = v15;
    *(_QWORD *)v108 = a3[1];
    v136 = 0LL;
    v105 = 0;
    v16 = -1LL;
    v107 = -1LL;
    if ( v123 )
    {
      v16 = v9 + *v123 - 1;
      v107 = v16;
    }
    if ( v16 > v15 )
    {
      v17 = a2 + 384;
    }
    else
    {
      if ( v123 )
        goto LABEL_12;
      v17 = a2 + 384;
      if ( !NtfsLookupLastNtfsMcbEntry(a2 + 384, &v107, &v136) )
        goto LABEL_12;
    }
    v18 = *(_DWORD *)(a2 + 436);
    if ( v18 )
    {
      v68 = v107;
      if ( v15 > v107 )
        v68 = v15;
      v107 = v68;
      LODWORD(v107) = (((unsigned int)(v18 + *(_DWORD *)(v11 + 480)) >> *(_DWORD *)(v11 + 488)) - 1) | v68;
      if ( v107 < *(_QWORD *)(32LL * (unsigned int)(*(_DWORD *)(a2 + 396) - 1) + *(_QWORD *)(a2 + 408) + 8) )
        NtfsUnloadNtfsMcbRange(v17, v107 + 1, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
    }
LABEL_12:
    if ( v107 > v15 )
    {
      if ( !*(_DWORD *)(a1 + 24) )
        NtfsWriteLog(a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
      v19 = (v107 + 1) << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v109 + 96LL) + 488LL);
      v20 = *(_DWORD *)(a2 + 192);
      if ( (v20 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v19 && *(_QWORD *)(a2 + 448) > v19 )
      {
        if ( (v20 & 0x200) != 0 )
        {
          v13 = v117;
          v15 = v137;
        }
        *(_QWORD *)(a2 + 448) = v19;
      }
      *(_QWORD *)(a2 + 24) = v19;
      v105 = 1;
    }
    if ( v105 || (v21 = 33023LL, (*((_WORD *)v13 + 6) & 0x80FF) != 0) && v13[8] != *(_QWORD *)(a2 + 456) )
      NtfsWriteFileSizes(a1, a2, 0, 0, 1, 1);
    v22 = v13[3];
    if ( v22 != v15 && v107 > v22 )
    {
      NtfsCleanupAttributeContext(v21, a3);
      memset(a3, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 176),
              (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
              *(_DWORD *)(a2 + 248),
              (PCUNICODE_STRING)(a2 + 256),
              &v107,
              0,
              0LL,
              0,
              (unsigned __int64)a3)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 204570, v67, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900031F1ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31F1Au);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 204570LL);
      }
      v13 = *a3;
      v117 = *a3;
      *(_QWORD *)v108 = a3[1];
    }
    if ( *(_WORD *)(a2 + 392) == 1 )
    {
      v23 = *(_QWORD *)(a2 + 480);
      if ( v23 )
      {
        v24 = v13[2];
        if ( v24 < *(_QWORD *)(v23 + 64) )
          *(_QWORD *)(v23 + 64) = v24;
        v25 = *(_QWORD *)(a2 + 480);
        if ( v107 > *(_QWORD *)(v25 + 72) )
          *(_QWORD *)(v25 + 72) = v107;
        v26 = *(_QWORD *)(a2 + 480);
        v27 = v13[3];
        if ( v27 > *(_QWORD *)(v26 + 72) )
          *(_QWORD *)(v26 + 72) = v27;
      }
    }
    v28 = v123;
    if ( v123 )
    {
      v66 = v107;
      if ( v13[3] > v107 )
        v66 = v13[3];
      v107 = v66;
    }
    v130 = (char *)v13[2];
    v142 = v130;
    v29 = *((unsigned __int16 *)v13 + 5);
    if ( !(_WORD)v29 )
      v29 = *((unsigned __int16 *)v13 + 16);
    v30 = v29 + 8;
    if ( !a6 )
      v30 = v29;
    LODWORD(Size) = v30;
    v31 = *(_DWORD *)(v11 + 360)
        - ((2 * (*(_DWORD *)(v11 + 360) >> 9) + 7) & 0xFFFFFFF8)
        - ((*(unsigned __int16 *)(a2 + 256) + 7) & 0xFFFFFFF8)
        - v30
        - 64;
    v118 = v31;
    v120 = v31;
    v32 = *((_QWORD *)IoGetTopLevelIrp() + 2);
    v141 = v32;
    if ( a2 == *(_QWORD *)(v11 + 48) && a3[5] && v32 != a2 && !v28 )
    {
      v31 = (unsigned int)(v31 - *(_DWORD *)(v11 + 504));
      v118 = v31;
      v120 = v31;
    }
    SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, v31, v13[2], &v107, &v106);
    v33 = 4294967288LL;
    v34 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
    v111 = v34;
    v35 = v34 + Size + ((*(unsigned __int16 *)(a2 + 256) + 7) & 0xFFFFFFF8);
    v128 = v35;
    v36 = v35 - *((_DWORD *)v13 + 1);
    LODWORD(v114) = v36;
    v133 = v36;
    v131 = 0LL;
    v37 = 0;
    v116 = 0;
    while ( 1 )
    {
      if ( v37 )
      {
        NtfsCleanupAttributeContext(v33, a3);
        memset(a3, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                a1,
                *(__int64 *)v109,
                v125,
                *(_DWORD *)(a2 + 248),
                (PCUNICODE_STRING)(a2 + 256),
                &v131,
                0,
                0LL,
                0,
                (unsigned __int64)a3) )
        {
          v83 = v109[0];
          v84 = v109[0] + 8;
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 204734, v81, *(_QWORD *)v109 + 8LL, *(__int64 *)v109, 0);
          NtfsAttachRepairInfoPriv(a1, 256, (__int64)v13, (_LIST_ENTRY *)0x3A00031FBELL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31FBEu);
          NtfsRaiseStatusInternal(a1, -1073741566, v84, v83, 204734LL);
        }
        if ( a3[6] )
          v82 = *((unsigned int *)a3[4] + 4);
        else
          v82 = (unsigned int)*v125;
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v109 + 96LL) + 48LL),
          v82 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v109 + 96LL) + 492LL),
          *(unsigned int *)(*(_QWORD *)(*(_QWORD *)v109 + 96LL) + 360LL),
          a3 + 2);
        v37 = v116;
        v36 = v114;
      }
      v116 = v37 + 1;
      v13 = *a3;
      v117 = v13;
      v38 = a3[1];
      *(_QWORD *)v108 = v38;
      if ( *(_DWORD *)v13 != 32
        && v36 > *((_DWORD *)v38 + 7) - *((_DWORD *)v38 + 6)
        && ((__int64 *)((char *)v38 + *((unsigned __int16 *)v38 + 10)) != v13
         || *(_DWORD *)((char *)v13 + *((unsigned int *)v13 + 1)) != -1) )
      {
        if ( (v78 = *(_DWORD *)(v11 + 344), v35 >= v78) && a3[5] || *((_DWORD *)v13 + 1) >= v78 )
        {
          if ( a2 != *(_QWORD *)(v11 + 48) || !v38[4] )
          {
            v79 = a3[6] ? *((unsigned int *)a3[4] + 4) : (unsigned int)*v125;
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v109 + 96LL) + 48LL),
              v79 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v109 + 96LL) + 492LL),
              *(unsigned int *)(*(_QWORD *)(*(_QWORD *)v109 + 96LL) + 360LL),
              a3 + 2);
            v132 = MoveAttributeToOwnRecord(a1, v109[0], v13, a3, (__int64)&Bcb, (__int64)v108, v114);
            v13 = (__int64 *)(*(_QWORD *)v108 + *(unsigned __int16 *)(*(_QWORD *)v108 + 20LL));
            v117 = v13;
            *(_QWORD *)v108 = a3[1];
            if ( a2 == *(_QWORD *)(v11 + 48) )
            {
              --v106;
              SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, v118, v13[2], &v106, &v106);
              v34 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
              v111 = v34;
            }
          }
        }
      }
      v131 = v13[2];
      v126 = *a3;
      v124 = (size_t)a3[1];
      v39 = a3[6] ? *((unsigned int *)a3[4] + 4) : (unsigned int)*v125;
      NtfsPinMappedData(
        a1,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v109 + 96LL) + 48LL),
        v39 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v109 + 96LL) + 492LL),
        *(unsigned int *)(*(_QWORD *)(*(_QWORD *)v109 + 96LL) + 360LL),
        a3 + 2);
      if ( *(_DWORD *)(v124 + 28) - *(_DWORD *)(v124 + 24) >= (int)(v35 - v126[1]) )
        break;
      MakeRoomForAttribute(a1, v109[0]);
      v37 = v116;
      v36 = v114;
    }
    v40 = (size_t)*a3;
    v126 = (_DWORD *)v40;
    v117 = (__int64 *)v40;
    v41 = v40;
    Size = v40;
    *(_QWORD *)v108 = a3[1];
    v121 = v40 - v108[0];
    v42 = v106;
    if ( v106 > v107 )
      goto LABEL_42;
    if ( !v123 || v105 )
    {
      if ( a2 == *(_QWORD *)(v11 + 48) )
      {
LABEL_172:
        if ( (*(_DWORD *)(v11 + 5288) & 1) != 0 )
        {
          v85 = *(_DWORD *)(a2 + 688) + 1;
          v86 = *(_DWORD *)(v11 + 496);
          if ( *(_DWORD *)(v11 + 396) )
            v87 = (unsigned __int64)v85 >> v86;
          else
            v87 = (v85 << v86) + *(_DWORD *)(v11 + 392) - 1;
          if ( v106 > v87 || v87 > *(_QWORD *)(v40 + 24) )
          {
LABEL_185:
            v41 = v40;
          }
          else
          {
            v88 = v118;
            if ( (unsigned int)v118 < *(_DWORD *)(v40 + 4) - (unsigned int)*(unsigned __int16 *)(v40 + 32) )
              v88 = *(_DWORD *)(v40 + 4) - *(unsigned __int16 *)(v40 + 32);
            v106 = *(_QWORD *)(v40 + 24);
            SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, v88, *(_QWORD *)(v40 + 16), &v106, &v106);
            v111 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
            _InterlockedAdd(&NtfsTrackMftFragmentCount, 1u);
            v42 = v106;
            if ( v106 <= v87 )
            {
              _InterlockedAdd(&NtfsTrackMftFragmentFailure, 1u);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000304, 0x320ECu);
              NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 205036LL);
            }
            v40 = (size_t)v117;
            v126 = v117;
            v34 = v111;
            v118 = v120;
            v41 = Size;
          }
        }
      }
LABEL_42:
      v43 = a2 + 384;
      goto LABEL_43;
    }
    if ( a2 == *(_QWORD *)(v11 + 48) )
      goto LABEL_172;
    v69 = *(_QWORD *)(v40 + 16);
    if ( v106 - v69 <= 0xFFFFFFFFLL )
    {
      v70 = (unsigned int)v118 >> 1;
      if ( v34 <= (unsigned int)v118 >> 1 )
        goto LABEL_185;
      v127 = (unsigned int)v118 >> 1;
      if ( (*(_BYTE *)(a2 + 444) || (*(_DWORD *)(a2 + 496) & 1) != 0)
        && *v123 >= (__int64)(*(_QWORD *)(a2 + 448) + *(unsigned int *)(v11 + 480)) >> *(_BYTE *)(v11 + 488) )
      {
        v70 += ((unsigned int)v118 >> 3) + ((unsigned int)v118 >> 2);
        v127 = v70;
      }
      v71 = v69;
      v43 = a2 + 384;
      goto LABEL_110;
    }
    v43 = a2 + 384;
    if ( v107 - v106 + 1 < 0xFFFFFFFFLL )
    {
      v106 = v107 - 0xFFFFFFFFLL;
      v71 = *(_QWORD *)(v40 + 16);
      v70 = v118;
LABEL_110:
      SizeForMappingPairs = NtfsGetSizeForMappingPairs(v43, v70, v71, &v106, &v106);
      v34 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
      v111 = v34;
      v42 = v106;
      v41 = v40;
    }
LABEL_43:
    v44 = v42 - 1;
    if ( v44 == *(_QWORD *)(v40 + 24) )
    {
      v124 = v41 + 16;
    }
    else
    {
      v124 = v40 + 16;
      if ( !NtfsDefineNtfsMcbRange(v43, *(_QWORD *)(v40 + 16), v44, 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x320FFu);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 205055LL);
      }
    }
    PoolWithTag = Source1;
    P = Source1;
    if ( v34 > 0x40 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v34 + 8, 0x4146744Eu);
      P = PoolWithTag;
    }
    memset(PoolWithTag, 0, v34);
    v110 = NtfsBuildMappingPairs(a1, a2 + 384, *(_QWORD *)v124, &v106, PoolWithTag);
    v46 = *(unsigned __int16 *)(v40 + 32);
    LODWORD(v114) = v46;
    v47 = *(_DWORD *)(v40 + 4) - v46;
    if ( v47 > v34 )
      v47 = v34;
    v48 = RtlCompareMemory(PoolWithTag, (const void *)(v40 + v46), v47);
    v134 = v48;
    v49 = v48 + (unsigned int)v114;
    LODWORD(v114) = v49;
    v135 = v49;
    LODWORD(Size) = v34 - v48;
    if ( v34 != v48 || *(_DWORD *)(v40 + 4) != (_DWORD)v49 )
    {
      LODWORD(v50) = (_DWORD)Bcb;
      if ( Bcb )
      {
        v52 = *(_BYTE *)(v11 + 492);
        v53 = v132;
      }
      else
      {
        v51 = *(_QWORD *)(a2 + 176);
        v52 = *(_BYTE *)(*(_QWORD *)(v51 + 96) + 492LL);
        if ( a3[6] )
          v53 = *((unsigned int *)a3[4] + 4);
        else
          v53 = *(unsigned int *)(v51 + 8);
      }
      v54 = v53 << v52;
      if ( !Bcb )
        v50 = a3[2];
      v55 = (unsigned int)v49;
      Src = (char *)P + v48;
      v103 = *(_DWORD *)(v40 + 4) - v49;
      v101 = v49 + v40;
      v56 = Size;
      v57 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v11 + 48),
              (_DWORD)v50,
              9,
              (__int64)Src,
              Size,
              9,
              v101,
              v103,
              v54,
              v121,
              v49,
              *(_DWORD *)(v11 + 360));
      *(_QWORD *)(*(_QWORD *)v108 + 8LL) = v57;
      v139 = *(_QWORD *)(a2 + 176) + 8LL;
      v58 = *(_QWORD *)v108;
      v59 = (v114 + 7 + v56) & 0xFFFFFFF8;
      v114 = *(_QWORD *)v108 + v121;
      memmove(
        (void *)(v114 + v59),
        (const void *)(v114 + *(unsigned int *)(v114 + 4)),
        *(_DWORD *)(*(_QWORD *)v108 + 24LL) - *(_DWORD *)(v114 + 4) - v121);
      v60 = v114;
      *(_DWORD *)(v58 + 24) += v59 - *(_DWORD *)(v114 + 4);
      v61 = v60;
      *(_DWORD *)(v60 + 4) = v59;
      v62 = (void *)(v60 + v55);
      if ( Src )
        memmove(v62, Src, (unsigned int)Size);
      else
        memset(v62, 0, (unsigned int)Size);
      *(_QWORD *)(v61 + 24) = NtfsGetHighestVcn(
                                a1,
                                *(_QWORD *)(v61 + 16),
                                (int)v61 + *(_DWORD *)(v61 + 4),
                                (unsigned int)v61 + *(unsigned __int16 *)(v61 + 32),
                                v139,
                                a2);
      v11 = v140;
      v40 = (size_t)v126;
      PoolWithTag = P;
    }
    memset(
      (void *)(v40 + (unsigned int)*(unsigned __int16 *)(v40 + 32) + SizeForMappingPairs),
      0,
      v34 - SizeForMappingPairs);
    if ( PoolWithTag != Source1 )
      ExFreePoolWithTag(PoolWithTag, 0);
    v63 = 0LL;
    if ( v110 )
    {
      if ( v123 )
      {
        if ( !v105 )
        {
          if ( a3[5] )
          {
            if ( a2 != *(_QWORD *)(v11 + 48) )
            {
              if ( *(_QWORD *)v124
                || (LOBYTE(v63) = *(_BYTE *)(v11 + 488), *(__int64 *)(a2 + 24) >> v63 != *(_QWORD *)(v40 + 24) + 1LL) )
              {
                v80 = 2;
                if ( (__int64)v130 <= *v123 )
                  v80 = 0;
                NtfsMergeFileRecords(a1, a2, ((v106 < v107) + 16) | (unsigned int)v80, a3);
              }
            }
          }
        }
      }
    }
    v64 = 0;
    v129 = 0;
    v10 = *(_QWORD *)v109;
    while ( v106 < v107 )
    {
      v122.QuadPart = 0LL;
      v130 = 0LL;
      if ( v141 == a2 && a2 == *(_QWORD *)(v11 + 48) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000E5, 0x321CAu);
        ExRaiseStatus(-1073741595);
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x10) != 0 )
      {
        LODWORD(v102) = v64;
        McTemplateU0pppiiid_EtwWriteTransfer(
          *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          v106,
          v11,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          v106,
          v107,
          v102);
      }
      if ( v64 == 1 && (dword_1C00A81B8 & 8) == 0 )
      {
        v63 = 2LL;
        if ( (*(_DWORD *)(v10 + 16) & 2) == 0 )
        {
          v89 = (_DWORD *)(a1 + 16);
          if ( !a1 || (*v89 & 0x100000) == 0 )
          {
            if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x10) != 0 )
              McTemplateU0pppiiii_EtwWriteTransfer(
                *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
                &attrsup_c8680,
                v11,
                a1,
                a2,
                *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
                (*a3)[2],
                (*a3)[3],
                a3[4][1]);
            v10 = *(_QWORD *)v109;
          }
          NtfsMergeFileRecords2(a1, a2, 5u, a3);
          if ( (!a1 || (*v89 & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x10) != 0 )
          {
            McTemplateU0pppiiii_EtwWriteTransfer(
              *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
              &attrsup_c8698,
              v11,
              a1,
              a2,
              *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
              (*a3)[2],
              (*a3)[3],
              a3[4][1]);
          }
        }
      }
      if ( !a3[5] )
      {
        NtfsCleanupAttributeContext(v63, a3);
        memset(a3, 0, 0x58uLL);
        LODWORD(NumberOfBytes) = GetSizeForAttributeList(*(_QWORD *)v108);
        CreateAttributeList(a1, v10, v108[0], 0, *(_QWORD *)(v10 + 8), 0LL, NumberOfBytes, (__int64)a3);
        NtfsCleanupAttributeContext(v90, a3);
        memset(a3, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(a2 + 176),
                (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
                *(_DWORD *)(a2 + 248),
                (PCUNICODE_STRING)(a2 + 256),
                &v106,
                0,
                0LL,
                0,
                (unsigned __int64)a3)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 205367, v91, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900032237LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32237u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 205367LL);
        }
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      *(_QWORD *)v108 = NtfsCloneFileRecord(a1, (LARGE_INTEGER)&v122);
      v72 = *(_QWORD *)v108 + *(unsigned __int16 *)(*(_QWORD *)v108 + 20LL);
      v117 = (__int64 *)v72;
      *(_QWORD *)(v72 + 16) = ++v106;
      if ( a2 == *(_QWORD *)(v11 + 48) )
      {
        v92 = *(_DWORD *)(v11 + 496);
        v93 = v122.QuadPart & 0xFFFFFFFFFFFFLL;
        v94 = *(_DWORD *)(v11 + 396) ? v93 >> v92 : (unsigned int)(*(_DWORD *)(v11 + 392) - 1) + (v93 << v92);
        if ( v106 <= v94 )
        {
          _InterlockedAdd(&NtfsTrackMftFragmentFailure, 1u);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000304, 0x3227Du);
          NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 205437LL);
        }
      }
      v73 = ((*(unsigned __int16 *)(a2 + 256) + 7) & 0xFFFFFFF8)
          + 64
          + ((NtfsGetSizeForMappingPairs(a2 + 384, v118, v106, &v107, &v106) + 7) & 0xFFFFFFF8);
      v128 = v73;
      if ( !NtfsDefineNtfsMcbRange(a2 + 384, *(_QWORD *)(v72 + 16), v106 - 1, 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x32295u);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 205461LL);
      }
      *(_DWORD *)v72 = *(_DWORD *)(a2 + 248);
      *(_DWORD *)(v72 + 4) = v73;
      *(_BYTE *)(v72 + 8) = 1;
      v74 = (_BYTE *)(v72 + 64);
      P = (PVOID)(v72 + 64);
      v75 = *(_WORD *)(a2 + 256);
      if ( v75 )
      {
        *(_BYTE *)(v72 + 9) = v75 >> 1;
        *(_WORD *)(v72 + 10) = 64;
        memmove(v74, *(const void **)(a2 + 264), *(unsigned __int16 *)(a2 + 256));
        v74 += (*(unsigned __int16 *)(a2 + 256) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
        P = v74;
      }
      *(_WORD *)(v72 + 12) = *(_WORD *)(a2 + 444);
      *(_WORD *)(v72 + 14) = (*(_WORD *)(*(_QWORD *)v108 + 40LL))++;
      *(_WORD *)(v72 + 32) = (_WORD)v74 - v72;
      v76 = (char *)(v72 + *(unsigned int *)(v72 + 4));
      v130 = v76;
      *(_DWORD *)v76 = -1;
      *((_DWORD *)v76 + 1) = 289896834;
      *(_DWORD *)(*(_QWORD *)v108 + 24LL) = (_DWORD)v76 - v108[0] + 8;
      *v74 = 0;
      NtfsBuildMappingPairs(a1, a2 + 384, *(_QWORD *)(v72 + 16), &v106, v74);
      *(_QWORD *)(v72 + 24) = v106;
      v77 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v11 + 48),
              (_DWORD)Bcb,
              2,
              *(__int64 *)v108,
              *(_DWORD *)(*(_QWORD *)v108 + 24LL),
              0,
              0LL,
              0,
              (v122.QuadPart & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v11 + 492),
              0,
              0,
              *(_DWORD *)(v11 + 360));
      *(_QWORD *)(*(_QWORD *)v108 + 8LL) = v77;
      a3[1] = *(__int64 **)v108;
      *a3 = (__int64 *)v72;
      a3[4] = (__int64 *)((char *)a3[4] + *((unsigned __int16 *)a3[4] + 2));
      v10 = *(_QWORD *)v109;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsAddToAttributeList)(
        a1,
        *(_QWORD *)v109,
        (LARGE_INTEGER)v122.QuadPart,
        a3);
      v129 = ++v64;
    }
    if ( v64 && (dword_1C00A81B8 & 8) == 0 && (*(_DWORD *)(v10 + 16) & 2) == 0 )
    {
      v65 = (_DWORD *)(a1 + 16);
      if ( !a1 || (*v65 & 0x100000) == 0 )
      {
        if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x10) != 0 )
        {
          LODWORD(v104) = v64;
          McTemplateU0pppiiiid_EtwWriteTransfer(
            *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
            (*a3)[3],
            v11,
            a1,
            a2,
            *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
            (*a3)[2],
            (*a3)[3],
            a3[4][1],
            v104);
        }
        v10 = *(_QWORD *)v109;
      }
      NtfsMergeFileRecords2(a1, a2, v64 >= 2 ? 2 : 0, a3);
      if ( (!a1 || (*v65 & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x10) != 0 )
      {
        McTemplateU0pppiiii_EtwWriteTransfer(
          *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          &attrsup_c8994,
          v11,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          (*a3)[2],
          (*a3)[3],
          a3[4][1]);
      }
    }
    v95 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    result = v123;
    if ( !v123 )
      return result;
    result = (__int64 *)*v123;
    if ( (__int64)v142 <= *v123 )
      return result;
    v9 = v142 - (char *)result;
    NtfsCleanupAttributeContext((__int64)v95, a3);
    memset(a3, 0, 0x58uLL);
    v97 = NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 176),
            (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_DWORD *)(a2 + 248),
            (PCUNICODE_STRING)(a2 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)a3);
    v99 = v97 == 0;
    v12 = (unsigned int *)(v10 + 8);
    if ( v99 )
    {
      v12 = (unsigned int *)(v10 + 8);
      if ( (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 205656, v98, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900032358LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32358u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 205656LL);
      }
    }
  }
}
