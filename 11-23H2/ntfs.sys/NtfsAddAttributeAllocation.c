/*
 * XREFs of NtfsAddAttributeAllocation
 * Callers:
 *     NtfsAddAllocation
 *     NtfsAddSparseAllocation
 *     NtfsChangeVolumeSize
 *     NtfsCreateAttributeWithAllocation
 *     NtfsDeleteAllocationInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsMoveAllocationRange
 *     NtfsPerformHotFix
 *     NtfsReallocateRange
 *     NtfsRenameAttributePriv
 *     NtfsSetTotalAllocatedField
 *     NtfsShuffleFile
 *     TxfMoveAttrToDifferentFile
 * Callees:
 *     __security_check_cookie
 *     CreateAttributeList
 *     GetSizeForAttributeList
 *     MakeRoomForAttribute
 *     McTemplateU0pppiiid_EtwWriteTransfer
 *     McTemplateU0pppiiii_EtwWriteTransfer
 *     McTemplateU0pppiiiid_EtwWriteTransfer
 *     memmove
 *     memset
 *     MoveAttributeToOwnRecord
 *     NtfsAddToAttributeList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsBuildMappingPairs
 *     NtfsCleanupAttributeContext
 *     NtfsCloneFileRecord
 *     NtfsDefineNtfsMcbRange
 *     NtfsGetHighestVcn
 *     NtfsGetSizeForMappingPairs
 *     NtfsLookupInFileRecord
 *     NtfsLookupLastNtfsMcbEntry
 *     NtfsMergeFileRecords
 *     NtfsMergeFileRecords2
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 */

__int64 *__fastcall NtfsAddAttributeAllocation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        signed __int64 *a5,
        char a6)
{
  __int64 v7; // r15
  signed __int64 v9; // r13
  __int64 v10; // rsi
  __int64 v11; // rdi
  unsigned int *v12; // rax
  __int64 v13; // rbx
  __int64 v14; // r8
  __int64 v15; // rsi
  __int64 v16; // rax
  _QWORD *v17; // r13
  int v18; // ecx
  __int64 v19; // rdx
  int v20; // eax
  unsigned int v21; // r13d
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 *v29; // r13
  int v30; // ecx
  int v31; // edx
  __int64 v32; // rsi
  __int64 v33; // rax
  __int64 v34; // rcx
  unsigned int v35; // esi
  int v36; // r8d
  int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // r8
  size_t v40; // rbx
  size_t v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r8
  _BYTE *PoolWithTag; // rsi
  __int64 v45; // rdx
  unsigned int v46; // ecx
  unsigned int v47; // edx
  __int64 v48; // r9
  PVOID v49; // r10
  __int64 v50; // rax
  char v51; // cl
  __int64 v52; // r8
  __int64 v53; // r8
  __int64 v54; // rsi
  int v55; // ebx
  LARGE_INTEGER v56; // rax
  LARGE_INTEGER *v57; // rdi
  unsigned int v58; // ebx
  __int64 v59; // rcx
  __int64 v60; // rdi
  void *v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // r8
  _DWORD *v65; // rbx
  __int64 v66; // rdx
  __int64 v67; // r9
  __int64 v68; // rdx
  __int64 v69; // r10
  unsigned int v70; // edx
  __int64 v71; // r8
  PVOID v72; // rcx
  size_t v73; // rbx
  int v74; // eax
  unsigned __int16 *v75; // rcx
  unsigned __int16 v76; // ax
  char *v77; // rcx
  LARGE_INTEGER v78; // rax
  unsigned int v79; // eax
  __int64 v80; // r8
  int v81; // r8d
  char v82; // al
  __int64 v83; // r9
  char v84; // cl
  __int64 v85; // rdx
  char v86; // cl
  __int64 v87; // r8
  unsigned int v88; // edx
  int v89; // eax
  signed __int64 v90; // rsi
  unsigned int v91; // eax
  _DWORD *v92; // rbx
  __int64 v93; // rcx
  __int64 v94; // r9
  int v95; // ecx
  unsigned __int64 v96; // rdx
  __int64 v97; // rdx
  PVOID v98; // rcx
  __int64 *result; // rax
  char v100; // al
  __int64 v101; // r9
  bool v102; // zf
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-1D8h]
  char NumberOfBytesa; // [rsp+30h] [rbp-1D8h]
  unsigned __int64 *v105; // [rsp+38h] [rbp-1D0h]
  __int64 v106; // [rsp+40h] [rbp-1C8h]
  int v107; // [rsp+40h] [rbp-1C8h]
  __int64 v108; // [rsp+48h] [rbp-1C0h]
  char v109; // [rsp+70h] [rbp-198h]
  __int64 v110; // [rsp+78h] [rbp-190h] BYREF
  __int64 v111; // [rsp+80h] [rbp-188h] BYREF
  int v112[2]; // [rsp+88h] [rbp-180h] BYREF
  int v113[2]; // [rsp+90h] [rbp-178h]
  char v114; // [rsp+98h] [rbp-170h]
  unsigned int v115; // [rsp+9Ch] [rbp-16Ch]
  int SizeForMappingPairs; // [rsp+A0h] [rbp-168h]
  size_t Size; // [rsp+A8h] [rbp-160h]
  __int64 v118; // [rsp+B0h] [rbp-158h]
  PVOID Bcb; // [rsp+B8h] [rbp-150h] BYREF
  int v120; // [rsp+C0h] [rbp-148h]
  size_t v121; // [rsp+C8h] [rbp-140h]
  __int64 v122; // [rsp+D0h] [rbp-138h]
  PVOID P; // [rsp+D8h] [rbp-130h]
  unsigned int v124; // [rsp+E0h] [rbp-128h]
  unsigned int v125; // [rsp+E4h] [rbp-124h]
  __int64 v126; // [rsp+E8h] [rbp-120h] BYREF
  __int64 *v127; // [rsp+F0h] [rbp-118h]
  size_t v128; // [rsp+F8h] [rbp-110h]
  _DWORD *v129; // [rsp+100h] [rbp-108h]
  size_t v130; // [rsp+108h] [rbp-100h]
  unsigned int v131; // [rsp+110h] [rbp-F8h]
  unsigned int v132; // [rsp+114h] [rbp-F4h]
  unsigned int v133; // [rsp+118h] [rbp-F0h]
  char *v134; // [rsp+120h] [rbp-E8h]
  __int64 v135; // [rsp+128h] [rbp-E0h] BYREF
  __int64 v136; // [rsp+130h] [rbp-D8h]
  int v137; // [rsp+138h] [rbp-D0h]
  unsigned int v138; // [rsp+13Ch] [rbp-CCh]
  int v139; // [rsp+140h] [rbp-C8h]
  LONGLONG v140; // [rsp+148h] [rbp-C0h] BYREF
  __int64 v141; // [rsp+150h] [rbp-B8h]
  void *Src; // [rsp+158h] [rbp-B0h]
  _DWORD *v143; // [rsp+160h] [rbp-A8h]
  __int64 v144; // [rsp+168h] [rbp-A0h]
  __int64 v145; // [rsp+170h] [rbp-98h]
  char *v146; // [rsp+178h] [rbp-90h]
  _BYTE Source1[64]; // [rsp+180h] [rbp-88h] BYREF

  v127 = a4;
  v7 = a2;
  *(_QWORD *)v112 = 0LL;
  v9 = 0LL;
  v111 = 0LL;
  v110 = 0LL;
  Bcb = 0LL;
  v136 = 0LL;
  v10 = *(_QWORD *)(a2 + 176);
  *(_QWORD *)v113 = v10;
  v11 = *(_QWORD *)(v10 + 96);
  v144 = v11;
  if ( a5 )
  {
    v9 = *a5;
  }
  v12 = (unsigned int *)(v10 + 8);
  v129 = (_DWORD *)(v10 + 8);
  while ( 2 )
  {
    v13 = *(_QWORD *)a3;
    v121 = *(_QWORD *)a3;
    if ( *(_QWORD *)(a3 + 48) )
    {
      v14 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
    }
    else
    {
      v14 = *v12;
    }
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v10 + 96) + 48LL),
      (LARGE_INTEGER)(v14 << *(_BYTE *)(*(_QWORD *)(v10 + 96) + 492LL)),
      *(unsigned int *)(*(_QWORD *)(v10 + 96) + 360LL),
      (PVOID *)(a3 + 16));
    v15 = (*(__int64 *)(v13 + 40) >> *(_BYTE *)(v11 + 488)) - 1;
    v141 = v15;
    *(_QWORD *)v112 = *(_QWORD *)(a3 + 8);
    v140 = 0LL;
    v109 = 0;
    v16 = -1LL;
    v111 = -1LL;
    if ( v127 )
    {
      v16 = v9 + *v127 - 1;
      v111 = v16;
    }
    if ( v16 > v15 )
    {
      v17 = (_QWORD *)(v7 + 384);
    }
    else
    {
      if ( v127 )
      {
        goto LABEL_12;
      }
      v17 = (_QWORD *)(v7 + 384);
      if ( !NtfsLookupLastNtfsMcbEntry(v7 + 384, &v111, &v140) )
      {
        goto LABEL_12;
      }
    }
    v18 = *(_DWORD *)(v7 + 436);
    if ( v18 )
    {
      v68 = v111;
      if ( v15 > v111 )
      {
        v68 = v15;
      }
      v111 = v68;
      LODWORD(v111) = (((unsigned int)(v18 + *(_DWORD *)(v11 + 480)) >> *(_DWORD *)(v11 + 488)) - 1) | v68;
      if ( v111 < *(_QWORD *)(32LL * (unsigned int)(*(_DWORD *)(v7 + 396) - 1) + *(_QWORD *)(v7 + 408) + 8) )
      {
        NtfsUnloadNtfsMcbRange(v17, v111 + 1, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
      }
    }
LABEL_12:
    if ( v111 <= v15 )
    {
      v21 = 1;
    }
    else
    {
      if ( !*(_DWORD *)(a1 + 24) )
      {
        NtfsWriteLog(a1, v7, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
      }
      v19 = (v111 + 1) << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v113 + 96LL) + 488LL);
      v20 = *(_DWORD *)(v7 + 192);
      if ( (v20 & 0x20000) != 0 && *(_QWORD *)(v7 + 24) > v19 && *(_QWORD *)(v7 + 448) > v19 )
      {
        if ( (v20 & 0x200) != 0 )
        {
          v13 = v121;
          v15 = v141;
        }
        *(_QWORD *)(v7 + 448) = v19;
      }
      *(_QWORD *)(v7 + 24) = v19;
      v21 = 1;
      v109 = 1;
    }
    if ( v109 || (v22 = 33023LL, (*(_WORD *)(v13 + 12) & 0x80FF) != 0) && *(_QWORD *)(v13 + 64) != *(_QWORD *)(v7 + 456) )
    {
      NtfsWriteFileSizes(a1, v7, 0LL, 0, 1, 1);
    }
    v23 = *(_QWORD *)(v13 + 24);
    if ( v23 == v15 || v111 <= v23 )
    {
      goto LABEL_20;
    }
    NtfsCleanupAttributeContext(v22, (_QWORD *)a3);
    memset((void *)a3, 0, 0x58uLL);
    if ( (unsigned __int8)NtfsLookupInFileRecord(
                            a1,
                            *(_QWORD *)(v7 + 176),
                            (PCUNICODE_STRING)(v7 + 256),
                            (__int64)&v111,
                            0,
                            0LL,
                            0,
                            a3)
      || (*(_DWORD *)(v7 + 496) & 4) != 0 )
    {
      v13 = *(_QWORD *)a3;
      v121 = *(_QWORD *)a3;
      *(_QWORD *)v112 = *(_QWORD *)(a3 + 8);
LABEL_20:
      if ( *(_WORD *)(v7 + 392) == 1 )
      {
        v24 = *(_QWORD *)(v7 + 480);
        if ( v24 )
        {
          v25 = *(_QWORD *)(v13 + 16);
          if ( v25 < *(_QWORD *)(v24 + 64) )
          {
            *(_QWORD *)(v24 + 64) = v25;
          }
          v26 = *(_QWORD *)(v7 + 480);
          if ( v111 > *(_QWORD *)(v26 + 72) )
          {
            *(_QWORD *)(v26 + 72) = v111;
          }
          v27 = *(_QWORD *)(v7 + 480);
          v28 = *(_QWORD *)(v13 + 24);
          if ( v28 > *(_QWORD *)(v27 + 72) )
          {
            *(_QWORD *)(v27 + 72) = v28;
          }
        }
      }
      v29 = v127;
      if ( v127 )
      {
        v66 = v111;
        if ( *(_QWORD *)(v13 + 24) > v111 )
        {
          v66 = *(_QWORD *)(v13 + 24);
        }
        v111 = v66;
      }
      v134 = *(char **)(v13 + 16);
      v146 = v134;
      v30 = *(unsigned __int16 *)(v13 + 10);
      if ( !(_WORD)v30 )
      {
        v30 = *(unsigned __int16 *)(v13 + 32);
      }
      v31 = v30 + 8;
      if ( !a6 )
      {
        v31 = v30;
      }
      LODWORD(Size) = v31;
      v32 = *(_DWORD *)(v11 + 360)
          - ((2 * (*(_DWORD *)(v11 + 360) >> 9) + 7) & 0xFFFFFFF8)
          - ((*(unsigned __int16 *)(v7 + 256) + 7) & 0xFFFFFFF8)
          - v31
          - 64;
      v122 = v32;
      v124 = v32;
      v33 = *(_QWORD *)&IoGetTopLevelIrp()->Flags;
      v145 = v33;
      if ( v7 == *(_QWORD *)(v11 + 48) && *(_QWORD *)(a3 + 40) && v33 != v7 && !v29 )
      {
        v32 = (unsigned int)(v32 - *(_DWORD *)(v11 + 504));
        v122 = v32;
        v124 = v32;
      }
      SizeForMappingPairs = NtfsGetSizeForMappingPairs(v7 + 384, v32, *(_QWORD *)(v13 + 16), &v111, &v110);
      v34 = 4294967288LL;
      v21 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
      v115 = v21;
      v35 = v21 + Size + ((*(unsigned __int16 *)(v7 + 256) + 7) & 0xFFFFFFF8);
      v132 = v35;
      v36 = v35 - *(_DWORD *)(v13 + 4);
      LODWORD(v118) = v36;
      v137 = v36;
      v135 = 0LL;
      v37 = 0;
      v120 = 0;
      goto LABEL_35;
    }
    v13 = 0xA900031F1ALL;
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0xA900031F1ALL,
      v67,
      (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL),
      *(_QWORD *)(v7 + 176),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900031F1ALL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x31F1Au);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v7 + 176) + 8, *(_QWORD *)(v7 + 176), 204570LL);
LABEL_157:
    v11 = *(_QWORD *)v113;
    v35 = v113[0] + 8;
    v7 = 0x3A00031FBELL;
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0x3A00031FBELL,
      v83,
      (_DWORD *)(*(_QWORD *)v113 + 8LL),
      *(__int64 *)v113,
      v84);
    NtfsAttachRepairInfoPriv(a1, 256, v13, (_LIST_ENTRY *)0x3A00031FBELL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x31FBEu);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, v35, v11, 204734LL);
LABEL_160:
    v87 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
LABEL_147:
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(v85 + 48),
      (LARGE_INTEGER)(v87 << v86),
      *(unsigned int *)(v85 + 360),
      (PVOID *)(a3 + 16));
    v37 = v120;
    v36 = v118;
    while ( 1 )
    {
      v120 = v37 + 1;
      v13 = *(_QWORD *)a3;
      v121 = v13;
      v38 = *(_QWORD *)(a3 + 8);
      *(_QWORD *)v112 = v38;
      if ( *(_DWORD *)v13 != 32
        && v36 > *(_DWORD *)(v38 + 28) - *(_DWORD *)(v38 + 24)
        && (v38 + *(unsigned __int16 *)(v38 + 20) != v13 || *(_DWORD *)(*(unsigned int *)(v13 + 4) + v13) != -1) )
      {
        if ( (v79 = *(_DWORD *)(v11 + 344), v35 >= v79) && *(_QWORD *)(a3 + 40) || *(_DWORD *)(v13 + 4) >= v79 )
        {
          if ( v7 != *(_QWORD *)(v11 + 48) || !*(_QWORD *)(v38 + 32) )
          {
            v80 = *(_QWORD *)(a3 + 48) ? *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL) : (unsigned int)*v129;
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v113 + 96LL) + 48LL),
              (LARGE_INTEGER)(v80 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v113 + 96LL) + 492LL)),
              *(unsigned int *)(*(_QWORD *)(*(_QWORD *)v113 + 96LL) + 360LL),
              (PVOID *)(a3 + 16));
            v136 = MoveAttributeToOwnRecord(a1, v113[0], (void *)v13, (void *)a3, (__int64)&Bcb, (__int64)v112, v118);
            v13 = *(_QWORD *)v112 + *(unsigned __int16 *)(*(_QWORD *)v112 + 20LL);
            v121 = v13;
            *(_QWORD *)v112 = *(_QWORD *)(a3 + 8);
            if ( v7 == *(_QWORD *)(v11 + 48) )
            {
              --v110;
              SizeForMappingPairs = NtfsGetSizeForMappingPairs(v7 + 384, v122, *(_QWORD *)(v13 + 16), &v110, &v110);
              v21 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
              v115 = v21;
            }
          }
        }
      }
      v135 = *(_QWORD *)(v13 + 16);
      v130 = *(_QWORD *)a3;
      v128 = *(_QWORD *)(a3 + 8);
      v39 = *(_QWORD *)(a3 + 48) ? *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL) : (unsigned int)*v129;
      NtfsPinMappedData(
        a1,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v113 + 96LL) + 48LL),
        (LARGE_INTEGER)(v39 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v113 + 96LL) + 492LL)),
        *(unsigned int *)(*(_QWORD *)(*(_QWORD *)v113 + 96LL) + 360LL),
        (PVOID *)(a3 + 16));
      if ( *(_DWORD *)(v128 + 28) - *(_DWORD *)(v128 + 24) >= (int)(v35 - *(_DWORD *)(v130 + 4)) )
      {
        break;
      }
      MakeRoomForAttribute(a1, v113[0]);
      v37 = v120;
      v36 = v118;
LABEL_35:
      if ( v37 )
      {
        NtfsCleanupAttributeContext(v34, (_QWORD *)a3);
        memset((void *)a3, 0, 0x58uLL);
        v82 = NtfsLookupInFileRecord(a1, v113[0], (PCUNICODE_STRING)(v7 + 256), (__int64)&v135, 0, 0LL, 0, a3);
        v84 = 0;
        if ( !v82 )
        {
          goto LABEL_157;
        }
        v85 = *(_QWORD *)(*(_QWORD *)v113 + 96LL);
        v86 = *(_BYTE *)(v85 + 492);
        if ( !*(_QWORD *)(a3 + 48) )
        {
          v87 = (unsigned int)*v129;
          goto LABEL_147;
        }
        goto LABEL_160;
      }
    }
    v40 = *(_QWORD *)a3;
    v130 = v40;
    v121 = v40;
    v41 = v40;
    Size = v40;
    *(_QWORD *)v112 = *(_QWORD *)(a3 + 8);
    v125 = v40 - v112[0];
    v42 = v110;
    if ( v110 > v111 )
    {
      goto LABEL_42;
    }
    if ( !v127 || v109 )
    {
      if ( v7 != *(_QWORD *)(v11 + 48) )
      {
        goto LABEL_42;
      }
    }
    else if ( v7 != *(_QWORD *)(v11 + 48) )
    {
      v69 = *(_QWORD *)(v40 + 16);
      if ( v110 - v69 > 0xFFFFFFFFLL )
      {
        v10 = v7 + 384;
        if ( v111 - v110 + 1 >= 0xFFFFFFFFLL )
        {
          goto LABEL_43;
        }
        v110 = v111 - 0xFFFFFFFFLL;
        v71 = *(_QWORD *)(v40 + 16);
        v70 = v122;
        goto LABEL_111;
      }
      v70 = (unsigned int)v122 >> 1;
      if ( v21 > (unsigned int)v122 >> 1 )
      {
        v131 = (unsigned int)v122 >> 1;
        if ( (*(_BYTE *)(v7 + 444) || (*(_DWORD *)(v7 + 496) & 1) != 0)
          && *v127 >= (__int64)(*(_QWORD *)(v7 + 448) + *(unsigned int *)(v11 + 480)) >> *(_BYTE *)(v11 + 488) )
        {
          v70 += ((unsigned int)v122 >> 3) + ((unsigned int)v122 >> 2);
          v131 = v70;
        }
        v71 = v69;
        v10 = v7 + 384;
LABEL_111:
        SizeForMappingPairs = NtfsGetSizeForMappingPairs(v10, v70, v71, &v110, &v110);
        v21 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
        v115 = v21;
        v42 = v110;
        v41 = v40;
        goto LABEL_43;
      }
LABEL_184:
      v41 = v40;
      goto LABEL_42;
    }
    if ( (*(_DWORD *)(v11 + 5288) & 1) != 0 )
    {
      v88 = *(_DWORD *)(v7 + 688) + 1;
      v89 = *(_DWORD *)(v11 + 496);
      if ( *(_DWORD *)(v11 + 396) )
      {
        v90 = (unsigned __int64)v88 >> v89;
      }
      else
      {
        v90 = (v88 << v89) + *(_DWORD *)(v11 + 392) - 1;
      }
      if ( v110 <= v90 && v90 <= *(_QWORD *)(v40 + 24) )
      {
        v91 = v122;
        if ( (unsigned int)v122 < *(_DWORD *)(v40 + 4) - (unsigned int)*(unsigned __int16 *)(v40 + 32) )
        {
          v91 = *(_DWORD *)(v40 + 4) - *(unsigned __int16 *)(v40 + 32);
        }
        v110 = *(_QWORD *)(v40 + 24);
        SizeForMappingPairs = NtfsGetSizeForMappingPairs(v7 + 384, v91, *(_QWORD *)(v40 + 16), &v110, &v110);
        v115 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
        _InterlockedAdd(&NtfsTrackMftFragmentCount, 1u);
        v42 = v110;
        if ( v110 <= v90 )
        {
          _InterlockedAdd(&NtfsTrackMftFragmentFailure, 1u);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000304, 0x320ECu);
          }
          NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 205036LL);
        }
        v40 = v121;
        v130 = v121;
        v21 = v115;
        v122 = v124;
        v41 = Size;
        goto LABEL_42;
      }
      goto LABEL_184;
    }
LABEL_42:
    v10 = v7 + 384;
LABEL_43:
    v43 = v42 - 1;
    if ( v43 == *(_QWORD *)(v40 + 24) )
    {
      v128 = v41 + 16;
      goto LABEL_45;
    }
    v128 = v40 + 16;
    if ( NtfsDefineNtfsMcbRange(v10, *(_QWORD *)(v40 + 16), v43, 0) )
    {
LABEL_45:
      PoolWithTag = Source1;
      P = Source1;
      if ( v21 > 0x40 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v21 + 8, 'AFtN');
        P = PoolWithTag;
      }
      memset(PoolWithTag, 0, v21);
      v114 = NtfsBuildMappingPairs((_LIST_ENTRY *)a1, v7 + 384, *(_QWORD *)v128, &v110, PoolWithTag);
      v45 = *(unsigned __int16 *)(v40 + 32);
      LODWORD(v118) = v45;
      v46 = *(_DWORD *)(v40 + 4) - v45;
      if ( v46 > v21 )
      {
        v46 = v21;
      }
      v47 = RtlCompareMemory(PoolWithTag, (const void *)(v40 + v45), v46);
      v138 = v47;
      v48 = v47 + (unsigned int)v118;
      LODWORD(v118) = v48;
      v139 = v48;
      LODWORD(Size) = v21 - v47;
      if ( v21 != v47 || *(_DWORD *)(v40 + 4) != (_DWORD)v48 )
      {
        v49 = Bcb;
        if ( Bcb )
        {
          v51 = *(_BYTE *)(v11 + 492);
          v52 = v136;
        }
        else
        {
          v50 = *(_QWORD *)(v7 + 176);
          v51 = *(_BYTE *)(*(_QWORD *)(v50 + 96) + 492LL);
          if ( *(_QWORD *)(a3 + 48) )
          {
            v52 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
          }
          else
          {
            v52 = *(unsigned int *)(v50 + 8);
          }
        }
        v53 = v52 << v51;
        if ( !Bcb )
        {
          v49 = *(PVOID *)(a3 + 16);
        }
        v54 = (unsigned int)v48;
        Src = (char *)P + v47;
        v107 = *(_DWORD *)(v40 + 4) - v48;
        v105 = (unsigned __int64 *)(v48 + v40);
        v55 = Size;
        v56 = NtfsWriteLog(
                a1,
                *(_QWORD *)(v11 + 48),
                v49,
                9,
                (unsigned __int64 *)Src,
                Size,
                9,
                v105,
                v107,
                v53,
                v125,
                v48,
                *(_DWORD *)(v11 + 360));
        *(LARGE_INTEGER *)(*(_QWORD *)v112 + 8LL) = v56;
        v143 = (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL);
        v57 = *(LARGE_INTEGER **)v112;
        v58 = (v118 + 7 + v55) & 0xFFFFFFF8;
        v118 = *(_QWORD *)v112 + v125;
        memmove(
          (void *)(v118 + v58),
          (const void *)(v118 + *(unsigned int *)(v118 + 4)),
          *(_DWORD *)(*(_QWORD *)v112 + 24LL) - *(_DWORD *)(v118 + 4) - v125);
        v59 = v118;
        v57[3].LowPart += v58 - *(_DWORD *)(v118 + 4);
        v60 = v59;
        *(_DWORD *)(v59 + 4) = v58;
        v61 = (void *)(v59 + v54);
        if ( Src )
        {
          memmove(v61, Src, (unsigned int)Size);
        }
        else
        {
          memset(v61, 0, (unsigned int)Size);
        }
        *(_QWORD *)(v60 + 24) = NtfsGetHighestVcn(
                                  (_LIST_ENTRY *)a1,
                                  *(_QWORD *)(v60 + 16),
                                  v60 + *(unsigned int *)(v60 + 4),
                                  (_BYTE *)(v60 + *(unsigned __int16 *)(v60 + 32)),
                                  v143,
                                  v7);
        v11 = v144;
        v40 = v130;
        PoolWithTag = P;
      }
      memset(
        (void *)(v40 + (unsigned int)*(unsigned __int16 *)(v40 + 32) + SizeForMappingPairs),
        0,
        v21 - SizeForMappingPairs);
      if ( PoolWithTag != Source1 )
      {
        ExFreePoolWithTag(PoolWithTag, 0);
      }
      v62 = 0LL;
      if ( v114
        && v127
        && !v109
        && *(_QWORD *)(a3 + 40)
        && v7 != *(_QWORD *)(v11 + 48)
        && (*(_QWORD *)v128
         || (LOBYTE(v62) = *(_BYTE *)(v11 + 488), *(__int64 *)(v7 + 24) >> v62 != *(_QWORD *)(v40 + 24) + 1LL)) )
      {
        v40 = 0LL;
        v81 = 2;
        if ( (__int64)v134 <= *v127 )
        {
          v81 = 0;
        }
        NtfsMergeFileRecords((_LIST_ENTRY *)a1, v7, ((v110 < v111) + 16) | v81, a3);
      }
      else
      {
        v40 = 0LL;
      }
      v21 = 0;
      v133 = 0;
      v10 = *(_QWORD *)v113;
      goto LABEL_68;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x320FFu);
    }
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 205055LL);
LABEL_188:
    if ( v7 == *(_QWORD *)(v11 + 48) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000E5, 0x321CAu);
      }
      ExRaiseStatus(STATUS_INTERNAL_ERROR);
    }
    while ( 1 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10) != 0 )
      {
        LODWORD(v106) = v21;
        McTemplateU0pppiiid_EtwWriteTransfer(
          *(_QWORD *)(*(_QWORD *)(v7 + 176) + 8LL),
          v63,
          v11,
          a1,
          v7,
          *(_QWORD *)(*(_QWORD *)(v7 + 176) + 8LL),
          v63,
          v64,
          v106);
      }
      if ( v21 == 1 && (dword_1C00A81B8 & 8) == 0 )
      {
        v62 = 2LL;
        if ( (*(_DWORD *)(v10 + 16) & 2) == 0 )
        {
          v92 = (_DWORD *)(a1 + 16);
          if ( !a1 || (*v92 & 0x100000) == 0 )
          {
            if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10) != 0 )
            {
              McTemplateU0pppiiii_EtwWriteTransfer(
                *(_QWORD *)(*(_QWORD *)(v7 + 176) + 8LL),
                &attrsup_c8680,
                v11,
                a1,
                v7,
                *(_QWORD *)(*(_QWORD *)(v7 + 176) + 8LL),
                *(_QWORD *)(*(_QWORD *)a3 + 16LL),
                *(_QWORD *)(*(_QWORD *)a3 + 24LL),
                *(_QWORD *)(*(_QWORD *)(a3 + 32) + 8LL));
            }
            v10 = *(_QWORD *)v113;
          }
          NtfsMergeFileRecords2(a1, v7, 5u, a3);
          if ( (!a1 || (*v92 & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10) != 0 )
          {
            McTemplateU0pppiiii_EtwWriteTransfer(
              *(_QWORD *)(*(_QWORD *)(v7 + 176) + 8LL),
              &attrsup_c8698,
              v11,
              a1,
              v7,
              *(_QWORD *)(*(_QWORD *)(v7 + 176) + 8LL),
              *(_QWORD *)(*(_QWORD *)a3 + 16LL),
              *(_QWORD *)(*(_QWORD *)a3 + 24LL),
              *(_QWORD *)(*(_QWORD *)(a3 + 32) + 8LL));
          }
          v40 = 0LL;
        }
      }
      if ( *(_QWORD *)(a3 + 40) == v40 )
      {
        NtfsCleanupAttributeContext(v62, (_QWORD *)a3);
        memset((void *)a3, 0, 0x58uLL);
        LODWORD(NumberOfBytes) = GetSizeForAttributeList(*(__int64 *)v112);
        CreateAttributeList(a1, v10, *(__int64 *)v112, 0LL, *(_QWORD *)(v10 + 8), v40, NumberOfBytes, a3);
        NtfsCleanupAttributeContext(v93, (_QWORD *)a3);
        memset((void *)a3, 0, 0x58uLL);
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 *(_QWORD *)(v7 + 176),
                                 (PCUNICODE_STRING)(v7 + 256),
                                 (__int64)&v110,
                                 v40,
                                 (void *)v40,
                                 v40,
                                 a3)
          && (*(_DWORD *)(v7 + 496) & 4) == 0 )
        {
          NumberOfBytesa = v40;
          v40 = 0xA900032237LL;
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            0xA900032237LL,
            v94,
            (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL),
            *(_QWORD *)(v7 + 176),
            NumberOfBytesa);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900032237LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x32237u);
          }
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v7 + 176) + 8, *(_QWORD *)(v7 + 176), 205367LL);
LABEL_209:
          CcUnpinData(v72);
          Bcb = (PVOID)v40;
          goto LABEL_120;
        }
      }
      v72 = Bcb;
      if ( Bcb )
      {
        goto LABEL_209;
      }
LABEL_120:
      *(_QWORD *)v112 = NtfsCloneFileRecord(a1, (LARGE_INTEGER)&v126);
      v73 = *(_QWORD *)v112 + *(unsigned __int16 *)(*(_QWORD *)v112 + 20LL);
      v121 = v73;
      *(_QWORD *)(v73 + 16) = ++v110;
      if ( v7 == *(_QWORD *)(v11 + 48) )
      {
        v95 = *(_DWORD *)(v11 + 496);
        v96 = v126 & 0xFFFFFFFFFFFFLL;
        v97 = *(_DWORD *)(v11 + 396) ? v96 >> v95 : (unsigned int)(*(_DWORD *)(v11 + 392) - 1) + (v96 << v95);
        if ( v110 <= v97 )
        {
          _InterlockedAdd(&NtfsTrackMftFragmentFailure, 1u);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000304, 0x3227Du);
          }
          NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 205437LL);
LABEL_217:
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x32295u);
          }
          v76 = NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 205461LL);
LABEL_220:
          *(_BYTE *)(v73 + 9) = v76 >> 1;
          *(_WORD *)(v73 + 10) = v10 - v73;
          memmove((void *)v10, *(const void **)(v7 + 264), *v75);
          v10 += (*(unsigned __int16 *)(v7 + 256) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
          P = (PVOID)v10;
          goto LABEL_123;
        }
      }
      v74 = NtfsGetSizeForMappingPairs(v7 + 384, v122, v110, &v111, &v110);
      v10 = ((*(unsigned __int16 *)(v7 + 256) + 7) & 0xFFFFFFF8) + 64 + ((v74 + 7) & 0xFFFFFFF8);
      v132 = ((*(unsigned __int16 *)(v7 + 256) + 7) & 0xFFFFFFF8) + 64 + ((v74 + 7) & 0xFFFFFFF8);
      if ( !NtfsDefineNtfsMcbRange(v7 + 384, *(_QWORD *)(v73 + 16), v110 - 1, 0) )
      {
        goto LABEL_217;
      }
      *(_DWORD *)v73 = *(_DWORD *)(v7 + 248);
      *(_DWORD *)(v73 + 4) = v10;
      *(_BYTE *)(v73 + 8) = 1;
      v10 = v73 + 64;
      P = (PVOID)(v73 + 64);
      v75 = (unsigned __int16 *)(v7 + 256);
      v76 = *(_WORD *)(v7 + 256);
      if ( v76 )
      {
        goto LABEL_220;
      }
LABEL_123:
      *(_WORD *)(v73 + 12) = *(_WORD *)(v7 + 444);
      *(_WORD *)(v73 + 14) = (*(_WORD *)(*(_QWORD *)v112 + 40LL))++;
      *(_WORD *)(v73 + 32) = v10 - v73;
      v77 = (char *)(v73 + *(unsigned int *)(v73 + 4));
      v134 = v77;
      *(_DWORD *)v77 = -1;
      *((_DWORD *)v77 + 1) = 289896834;
      *(_DWORD *)(*(_QWORD *)v112 + 24LL) = (_DWORD)v77 - v112[0] + 8;
      *(_BYTE *)v10 = 0;
      NtfsBuildMappingPairs((_LIST_ENTRY *)a1, v7 + 384, *(_QWORD *)(v73 + 16), &v110, (_BYTE *)v10);
      *(_QWORD *)(v73 + 24) = v110;
      v78 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v11 + 48),
              Bcb,
              2,
              *(unsigned __int64 **)v112,
              *(_DWORD *)(*(_QWORD *)v112 + 24LL),
              0,
              0LL,
              0,
              (v126 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v11 + 492),
              0,
              0,
              *(_DWORD *)(v11 + 360));
      *(LARGE_INTEGER *)(*(_QWORD *)v112 + 8LL) = v78;
      *(_QWORD *)(a3 + 8) = *(_QWORD *)v112;
      *(_QWORD *)a3 = v73;
      *(_QWORD *)(a3 + 32) += *(unsigned __int16 *)(*(_QWORD *)(a3 + 32) + 4LL);
      v10 = *(_QWORD *)v113;
      NtfsAddToAttributeList(a1, *(__int64 *)v113, v126, (__int64 *)a3);
      v133 = ++v21;
      v40 = 0LL;
LABEL_68:
      v63 = v110;
      v64 = v111;
      if ( v110 >= v111 )
      {
        break;
      }
      v126 = 0LL;
      v134 = 0LL;
      if ( v145 == v7 )
      {
        goto LABEL_188;
      }
    }
    if ( v21 && (dword_1C00A81B8 & 8) == 0 && (*(_DWORD *)(v10 + 16) & 2) == 0 )
    {
      v65 = (_DWORD *)(a1 + 16);
      if ( !a1 || (*v65 & 0x100000) == 0 )
      {
        if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10) != 0 )
        {
          LODWORD(v108) = v21;
          McTemplateU0pppiiiid_EtwWriteTransfer(
            *(_QWORD *)(*(_QWORD *)(v7 + 176) + 8LL),
            *(_QWORD *)(*(_QWORD *)a3 + 24LL),
            v11,
            a1,
            v7,
            *(_QWORD *)(*(_QWORD *)(v7 + 176) + 8LL),
            *(_QWORD *)(*(_QWORD *)a3 + 16LL),
            *(_QWORD *)(*(_QWORD *)a3 + 24LL),
            *(_QWORD *)(*(_QWORD *)(a3 + 32) + 8LL),
            v108);
        }
        v10 = *(_QWORD *)v113;
      }
      NtfsMergeFileRecords2(a1, v7, v21 >= 2 ? 2 : 0, a3);
      if ( (!a1 || (*v65 & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10) != 0 )
      {
        McTemplateU0pppiiii_EtwWriteTransfer(
          *(_QWORD *)(*(_QWORD *)(v7 + 176) + 8LL),
          &attrsup_c8994,
          v11,
          a1,
          v7,
          *(_QWORD *)(*(_QWORD *)(v7 + 176) + 8LL),
          *(_QWORD *)(*(_QWORD *)a3 + 16LL),
          *(_QWORD *)(*(_QWORD *)a3 + 24LL),
          *(_QWORD *)(*(_QWORD *)(a3 + 32) + 8LL));
      }
    }
    v98 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    result = v127;
    if ( v127 )
    {
      result = (__int64 *)*v127;
      if ( (__int64)v146 > *v127 )
      {
        v9 = v146 - (char *)result;
        NtfsCleanupAttributeContext((__int64)v98, (_QWORD *)a3);
        memset((void *)a3, 0, 0x58uLL);
        v100 = NtfsLookupInFileRecord(a1, *(_QWORD *)(v7 + 176), (PCUNICODE_STRING)(v7 + 256), 0LL, 0, 0LL, 0, a3);
        v102 = v100 == 0;
        v12 = (unsigned int *)(v10 + 8);
        if ( v102 )
        {
          v12 = (unsigned int *)(v10 + 8);
          if ( (*(_DWORD *)(v7 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              0xA900032358LL,
              v101,
              (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL),
              *(_QWORD *)(v7 + 176),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900032358LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x32358u);
            }
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v7 + 176) + 8, *(_QWORD *)(v7 + 176), 205656LL);
            JUMPOUT(0x1C01F7019LL);
          }
        }
        continue;
      }
    }
    return result;
  }
}
