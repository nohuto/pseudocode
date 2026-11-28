/*
 * XREFs of NtfsChangeAttributeValue @ 0x1C012FBE0
 * Callers:
 *     NtfsResidentWrite @ 0x1C0015790 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0015EB4 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsZeroRangeInStream @ 0x1C00CD37C (NtfsZeroRangeInStream.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C00E9330 (NtfsUpdateFileRecordUsn.c)
 *     NtfsAllocateRecord @ 0x1C0112BB0 (NtfsAllocateRecord.c)
 *     NtfsDeallocateRecord @ 0x1C0114048 (NtfsDeallocateRecord.c)
 *     NtfsReplaceFileEas @ 0x1C0117C18 (NtfsReplaceFileEas.c)
 *     NtOfsSetLength @ 0x1C0119F9C (NtOfsSetLength.c)
 *     NtfsConvertToNonresident @ 0x1C011D7B4 (NtfsConvertToNonresident.c)
 *     NtfsSetAllocationInfo @ 0x1C01276C0 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0129E70 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     NtfsSetReparsePointInternal @ 0x1C013FC38 (NtfsSetReparsePointInternal.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C015D170 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsCreateIndex @ 0x1C0161A50 (NtfsCreateIndex.c)
 *     NtfsAddToAttributeList @ 0x1C0168E90 (NtfsAddToAttributeList.c)
 *     NtfsDeleteFromAttributeList @ 0x1C016AB20 (NtfsDeleteFromAttributeList.c)
 *     NtfsGrowStandardInformation @ 0x1C0182FB4 (NtfsGrowStandardInformation.c)
 *     NtfsSetFsLabelInfo @ 0x1C0187788 (NtfsSetFsLabelInfo.c)
 *     NtfsResizeCorruptLog @ 0x1C0187AC0 (NtfsResizeCorruptLog.c)
 *     UpdateAttributeListEntry @ 0x1C0187E28 (UpdateAttributeListEntry.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C018C430 (TxfAddTxfDataAttributeInternal.c)
 *     TxfInitializeTopsStream @ 0x1C019FB3C (TxfInitializeTopsStream.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C01A5B14 (TxfUpdateTopsMetadataStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6D80 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C01A81F8 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01B3898 (NtfsUpdateVolumeInfo.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78A0 (NtfsSetupUsnJournal.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C020471C (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0204BE8 (NtfsUpdateFileNameFlags.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0246E80 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsClearPerFileQuota @ 0x1C0252220 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C0255440 (NtfsUpdateFileQuota.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C0259C3C (NtfsStoreSecurityDescriptor.c)
 *     TxfChangeReparsePoint @ 0x1C02771E4 (TxfChangeReparsePoint.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C027A034 (TxfMoveAttrToDifferentFile.c)
 *     NtfsDeleteUsnWorker @ 0x1C029FE90 (NtfsDeleteUsnWorker.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0015DC4 (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C001C7C8 (NtfsSnapshotScb.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     _local_unwind_0 @ 0x1C0037902 (_local_unwind_0.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0ddid_EtwWriteTransfer @ 0x1C0048EB4 (McTemplateU0ddid_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAddAllocation @ 0x1C00F3854 (NtfsAddAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPinStream @ 0x1C0115334 (NtfsPinStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C011D7B4 (NtfsConvertToNonresident.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPinMappedData @ 0x1C0125DD0 (NtfsPinMappedData.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     MakeRoomForAttribute @ 0x1C013DB30 (MakeRoomForAttribute.c)
 *     NtfsZeroData @ 0x1C0165B68 (NtfsZeroData.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C01B4CE4 (NtfsCheckSecurityFragmentation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsChangeAttributeValue(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char *a4,
        unsigned int Length,
        char a6,
        char a7,
        char a8,
        char a9,
        __int64 *a10)
{
  char *v10; // rdi
  unsigned int v11; // r15d
  __int64 v12; // r10
  char *v14; // r9
  bool v15; // al
  WCHAR *PoolWithTag; // r11
  LARGE_INTEGER *v17; // rcx
  __int64 v18; // rsi
  char v19; // r8
  unsigned int v20; // r13d
  unsigned int v21; // edx
  signed int v22; // r12d
  unsigned int v23; // r14d
  __int64 v24; // rcx
  _QWORD *v25; // r12
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // r10
  __int64 v29; // rcx
  unsigned int v30; // eax
  void **v31; // rdx
  LARGE_INTEGER *v32; // rax
  _QWORD *v33; // rcx
  __int16 LowPart; // r8
  unsigned int v35; // r9d
  unsigned int v36; // eax
  unsigned int v37; // edx
  __int64 *v38; // r9
  unsigned int v39; // esi
  int v40; // r13d
  __int64 v41; // rax
  __int64 v42; // r10
  LARGE_INTEGER v43; // rax
  LARGE_INTEGER *v44; // r15
  char v45; // r12
  DWORD v46; // esi
  char *v47; // r13
  int v48; // r12d
  char *v49; // rcx
  __int64 Scb; // rax
  __int16 v51; // r10
  __int64 v52; // rax
  __int64 v53; // r11
  LARGE_INTEGER v54; // rax
  LARGE_INTEGER *v55; // rdx
  __int64 *v56; // r9
  __int64 v57; // rcx
  unsigned int v58; // r8d
  __int64 *v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rdx
  size_t v62; // r8
  unsigned int v63; // esi
  char *v64; // rcx
  char v65; // al
  LARGE_INTEGER *v66; // r8
  __int64 v67; // rdx
  char v68; // cl
  __int64 v69; // rax
  void *v70; // r12
  __int64 v71; // r12
  __int64 v72; // rsi
  int v73; // r9d
  __int64 v74; // rbx
  __int64 v75; // rbx
  USHORT v76; // ax
  __int64 v77; // rdi
  __int64 v78; // r13
  __int64 v79; // rsi
  unsigned int *v80; // r12
  unsigned int v81; // r14d
  signed __int64 v82; // r15
  int v83; // r9d
  unsigned int v84; // ecx
  unsigned int v85; // edx
  char v86; // r11
  unsigned int v87; // edx
  void *v88; // rdi
  _DWORD *v89; // r14
  __int64 v90; // rax
  int v91; // r15d
  unsigned int v92; // ecx
  unsigned int v93; // r12d
  unsigned int v94; // edi
  unsigned int v95; // r12d
  unsigned int v96; // edx
  unsigned int v97; // r13d
  unsigned int v98; // r14d
  __int64 *v99; // rax
  __int64 *v100; // r14
  __int64 v101; // r15
  char *v102; // r9
  __int64 v103; // rcx
  char v104; // r10
  unsigned int v105; // edx
  char v106; // r14
  unsigned int v107; // ecx
  __int64 v108; // rdx
  __int64 v109; // r14
  __int64 v110; // rcx
  _FILE_OBJECT *v111; // rdx
  char v112; // r9
  void *v113; // rsi
  int v114; // r9d
  unsigned int v115; // edi
  unsigned int v116; // r15d
  unsigned int v117; // ecx
  ULONG v118; // ecx
  LARGE_INTEGER v119; // r12
  unsigned int v120; // edx
  __int16 v121; // ax
  USHORT v122; // ax
  WCHAR *Buffer; // rcx
  unsigned int v124; // eax
  unsigned int v125; // r14d
  __int64 v126; // rdx
  __int64 v127; // rcx
  int v128; // esi
  int v129; // ebx
  ULONG v130; // edi
  LARGE_INTEGER v131; // r12
  unsigned int v132; // edi
  PVOID v133; // r15
  __int64 v134; // rdi
  signed __int64 *v135; // r8
  signed __int64 v136; // r10
  signed __int64 v137; // rcx
  signed __int64 *v138; // r8
  signed __int64 v139; // r11
  signed __int64 v140; // rcx
  signed __int64 *v141; // r9
  signed __int64 v142; // rdx
  signed __int64 v143; // rcx
  signed __int64 *v144; // rdi
  signed __int64 v145; // r11
  unsigned int v146; // r8d
  signed __int64 v147; // r11
  signed __int64 *v148; // rdx
  signed __int64 v149; // r9
  signed __int64 v150; // r8
  __int64 v151; // rax
  __int64 v152; // rcx
  int v153; // ebx
  __int64 v154; // [rsp+0h] [rbp-1E8h] BYREF
  unsigned __int64 v155; // [rsp+48h] [rbp-1A0h]
  int v156; // [rsp+50h] [rbp-198h]
  ULONG v157; // [rsp+60h] [rbp-188h]
  char v158; // [rsp+70h] [rbp-178h]
  unsigned int v159; // [rsp+74h] [rbp-174h]
  char v160; // [rsp+78h] [rbp-170h]
  char v161; // [rsp+79h] [rbp-16Fh]
  char v162; // [rsp+7Ah] [rbp-16Eh]
  __int64 v163; // [rsp+80h] [rbp-168h]
  size_t Size; // [rsp+88h] [rbp-160h]
  int v165[2]; // [rsp+90h] [rbp-158h]
  char v166; // [rsp+98h] [rbp-150h]
  char v167; // [rsp+99h] [rbp-14Fh]
  char v168; // [rsp+9Ah] [rbp-14Eh]
  unsigned int v169; // [rsp+9Ch] [rbp-14Ch]
  unsigned int v170; // [rsp+A0h] [rbp-148h]
  char v171[4]; // [rsp+A4h] [rbp-144h] BYREF
  LARGE_INTEGER *i; // [rsp+A8h] [rbp-140h]
  unsigned int v173; // [rsp+B0h] [rbp-138h]
  PVOID Bcb; // [rsp+B8h] [rbp-130h] BYREF
  void *v175; // [rsp+C0h] [rbp-128h]
  void *Src; // [rsp+C8h] [rbp-120h]
  int v177[2]; // [rsp+D0h] [rbp-118h]
  void *v178; // [rsp+D8h] [rbp-110h] BYREF
  unsigned int v179; // [rsp+E0h] [rbp-108h]
  __int64 v180; // [rsp+E8h] [rbp-100h] BYREF
  UNICODE_STRING v181; // [rsp+F0h] [rbp-F8h] BYREF
  int v182[2]; // [rsp+100h] [rbp-E8h]
  __int64 v183; // [rsp+108h] [rbp-E0h]
  __int64 *v184; // [rsp+110h] [rbp-D8h]
  LARGE_INTEGER FileOffset; // [rsp+118h] [rbp-D0h] BYREF
  unsigned int v186; // [rsp+120h] [rbp-C8h]
  unsigned int v187; // [rsp+128h] [rbp-C0h]
  unsigned int v188; // [rsp+12Ch] [rbp-BCh]
  unsigned int v189; // [rsp+130h] [rbp-B8h]
  __int64 v190; // [rsp+138h] [rbp-B0h]
  int v191[2]; // [rsp+140h] [rbp-A8h]
  int v192[2]; // [rsp+148h] [rbp-A0h]
  signed __int64 v193; // [rsp+150h] [rbp-98h]
  __int64 v194; // [rsp+158h] [rbp-90h]
  void *v195; // [rsp+160h] [rbp-88h]
  PVOID v196; // [rsp+168h] [rbp-80h]
  __int128 v197; // [rsp+170h] [rbp-78h] BYREF
  unsigned int v198; // [rsp+180h] [rbp-68h]
  unsigned int v199; // [rsp+184h] [rbp-64h]
  __int64 *v200; // [rsp+188h] [rbp-60h]
  __int64 *v201; // [rsp+190h] [rbp-58h]
  _BYTE v202[16]; // [rsp+198h] [rbp-50h] BYREF

  v201 = &v154;
  v10 = a4;
  v11 = a3;
  v12 = a2;
  *(_QWORD *)v165 = a2;
  *(_QWORD *)v177 = a1;
  *(_QWORD *)v192 = a1;
  *(_QWORD *)v182 = a2;
  v186 = a3;
  Src = a4;
  v14 = (char *)a10;
  v175 = a10;
  v195 = a10;
  *(_QWORD *)v191 = 0LL;
  v197 = 0LL;
  v170 = 0;
  v183 = *(_QWORD *)(a2 + 96);
  v190 = v183;
  v171[0] = 0;
  v15 = 0;
  v178 = 0LL;
  LODWORD(Size) = 0;
  Bcb = 0LL;
  v196 = 0LL;
  *(_QWORD *)&v181.Length = 0LL;
  PoolWithTag = (WCHAR *)v202;
  v181.Buffer = (PWCH)v202;
  v17 = (LARGE_INTEGER *)a10[1];
  i = v17;
  v18 = *a10;
  *(_QWORD *)v191 = v18;
  v173 = *(_DWORD *)v18;
  v189 = v173;
  v19 = *(_BYTE *)(v18 + 8);
  if ( v19 )
  {
    if ( *(_DWORD *)(v18 + 44) )
    {
      v153 = a2 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 201268, (_DWORD)a10, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v18, (_LIST_ENTRY *)0x3200031234LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31234u);
      NtfsRaiseStatusInternal(a1, -1073741566, v153, v165[0], 201268LL);
    }
    v20 = *(_DWORD *)(v18 + 40);
  }
  else
  {
    v20 = *(_DWORD *)(v18 + 16);
  }
  LODWORD(v163) = v20;
  if ( a6 )
  {
    v23 = Length;
    v170 = v11 + Length;
    v21 = v11 + Length - v20;
    v169 = v21;
    v22 = ((v11 + Length + 7) & 0xFFFFFFF8) - ((v20 + 7) & 0xFFFFFFF8);
    PoolWithTag = (WCHAR *)v202;
    v15 = v11 + Length > *(_DWORD *)(v183 + 360);
  }
  else
  {
    v170 = v20;
    v21 = 0;
    v169 = 0;
    v22 = 0;
    v23 = Length;
  }
  if ( v10 )
  {
    if ( v11 > v20 )
      LODWORD(Size) = v11 - v20;
  }
  else if ( v11 >= v20 )
  {
    LODWORD(Size) = v23 + v11 - v20;
    v11 += v23;
    v186 = v11;
    v23 = 0;
    Length = 0;
  }
  if ( !v19 && !v15 )
  {
    v24 = v17[3].HighPart - v17[3].LowPart;
    if ( v22 <= (int)v24 || (v24 = v21 + *(_DWORD *)(v18 + 4), (unsigned int)v24 < *(_DWORD *)(v183 + 344)) )
    {
      if ( v22 > 0 || v21 && v173 != 128 )
      {
        v76 = 2 * *(unsigned __int8 *)(v18 + 9);
        v24 = v76;
        v181.MaximumLength = v76;
        v181.Length = v76;
        if ( v76 > 0x10u )
        {
          PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, v76, 0x4146744Eu);
          v181.Buffer = PoolWithTag;
          v76 = v181.Length;
          v14 = (char *)v175;
          v12 = *(_QWORD *)v165;
        }
        if ( v76 )
        {
          memmove(PoolWithTag, (const void *)(v18 + *(unsigned __int16 *)(v18 + 10)), v76);
          v14 = (char *)v175;
          v12 = *(_QWORD *)v165;
        }
      }
      if ( v22 > 0 )
      {
        v65 = 1;
        v66 = (LARGE_INTEGER *)(v12 + 8);
        for ( i = (LARGE_INTEGER *)(v12 + 8); ; v66 = i )
        {
          if ( !v65 )
          {
            NtfsCleanupAttributeContext(v24, v14);
            v70 = v175;
            memset(v175, 0, 0x58uLL);
            v155 = (unsigned __int64)v70;
            v71 = *(_QWORD *)v165;
            v72 = *(_QWORD *)v177;
            if ( !NtfsLookupInFileRecord(*(__int64 *)v177, *(__int64 *)v165, i, v173, &v181, 0LL, 0, 0LL, 0, v155) )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(v72, 2, 201432, v73, v71 + 8, v71, 0);
              NtfsAttachRepairInfoPriv(v72, 256, 0LL, (_LIST_ENTRY *)0x33000312D8LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v72, 0xC0000102, 0x312D8u);
              NtfsRaiseStatusInternal(v72, -1073741566, v71 + 8, v71, 201432LL);
            }
            v14 = (char *)v175;
            v18 = *(_QWORD *)v175;
            *(_QWORD *)v191 = *(_QWORD *)v175;
            if ( v173 == 32 )
            {
              if ( *(_BYTE *)(v18 + 8) )
                goto LABEL_80;
              v20 = *(_DWORD *)(v18 + 16);
              v199 = v20;
              if ( v20 > (unsigned int)v163 )
              {
                v170 += v20 - v163;
                v11 += v20 - v163;
                v186 = v11;
                DbgPrint(
                  "NtfsChangeAttributeValue: Grown %x, NewSize %x, ValueOffset %x, ValueLength %x, CurrentLength %x, ZeroLength %x\n",
                  v20 - v163,
                  v170,
                  v11,
                  v23,
                  v20,
                  Size);
                LODWORD(v163) = v20;
                v198 = v20;
                if ( v170 > *(_DWORD *)(v183 + 360) )
                {
                  local_unwind_0();
LABEL_80:
                  v74 = *(_QWORD *)v177;
                  NtfsAttachCorruption_BadOrOrphanFRS(v177[0], 2, 201461, (_DWORD)v14, v71 + 8, v71, 0);
                  NtfsAttachRepairInfoPriv(v74, 256, 0LL, (_LIST_ENTRY *)0x34000312F5LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(v74, 0xC0000102, 0x312F5u);
                  NtfsRaiseStatusInternal(v74, -1073741566, v71 + 8, v71, 201461LL);
                }
                v14 = (char *)v175;
              }
            }
            v12 = v71;
            v66 = i;
          }
          v161 = 0;
          v159 = (v170 + 7 + *(unsigned __int16 *)(v18 + 20)) & 0xFFFFFFF8;
          v184 = *(__int64 **)v14;
          FileOffset = *(LARGE_INTEGER *)(v14 + 8);
          v25 = v14 + 48;
          v67 = *(_QWORD *)(v12 + 96);
          v68 = *(_BYTE *)(v67 + 492);
          v69 = *((_QWORD *)v14 + 6) ? *(unsigned int *)(*((_QWORD *)v14 + 4) + 16LL) : v66->LowPart;
          v180 = (__int64)(v14 + 16);
          NtfsPinMappedData(
            *(__int64 *)v177,
            *(_QWORD *)(v67 + 48),
            (LARGE_INTEGER)(v69 << v68),
            *(_DWORD *)(v67 + 360),
            (PVOID *)v14 + 2);
          if ( *(_DWORD *)(FileOffset.QuadPart + 28) - *(_DWORD *)(FileOffset.QuadPart + 24) >= (int)(v159 - *((_DWORD *)v184 + 1)) )
            break;
          MakeRoomForAttribute(v177[0], v165[0]);
          v14 = (char *)v175;
          v12 = *(_QWORD *)v165;
          v65 = v161;
        }
        v33 = v175;
        v32 = (LARGE_INTEGER *)*((_QWORD *)v175 + 1);
        i = v32;
        v18 = *(_QWORD *)v175;
        *(_QWORD *)v191 = *(_QWORD *)v175;
        v31 = (void **)((char *)v175 + 16);
      }
      else
      {
        v25 = v14 + 48;
        v26 = *(_QWORD *)(v12 + 96);
        if ( *((_QWORD *)v14 + 6) )
          v27 = *(unsigned int *)(*((_QWORD *)v14 + 4) + 16LL);
        else
          v27 = *(unsigned int *)(v12 + 8);
        v28 = *(unsigned int *)(v26 + 360);
        FileOffset.QuadPart = v27 << *(_BYTE *)(v26 + 492);
        v29 = *(_QWORD *)(v26 + 48);
        v184 = (__int64 *)v29;
        if ( FileOffset.QuadPart + v28 > *(_QWORD *)(v29 + 24) )
        {
          v75 = *(_QWORD *)v177;
          NtfsAttachCorruption_BadOrOrphanFRS(
            v177[0],
            2,
            329155,
            (_DWORD)v14,
            *(_QWORD *)(v29 + 176) + 8LL,
            *(_QWORD *)(v29 + 176),
            0);
          NtfsAttachRepairInfoPriv(v75, 256, 0LL, (_LIST_ENTRY *)0x63000505C3LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v75, 0xC0000102, 0x505C3u);
          NtfsRaiseStatusInternal(v75, -1073741566, v184[22] + 8, v184[22], 329155LL);
        }
        v180 = (__int64)(v14 + 16);
        if ( !CcPinMappedData(
                *(PFILE_OBJECT *)(v29 + 272),
                &FileOffset,
                v28,
                *(_DWORD *)(*(_QWORD *)v177 + 12LL) & 1,
                (PVOID *)v14 + 2) )
          NtfsRaiseStatusInternal(*(__int64 *)v177, -1073741608, 0, 0, 329169LL);
        if ( v10 )
        {
          v30 = RtlCompareMemory((const void *)(v18 + v11 + *(unsigned __int16 *)(v18 + 20)), v10, v23);
          v10 += v30;
          Src = v10;
          v11 += v30;
          v186 = v11;
          v23 -= v30;
        }
        v31 = (void **)v180;
        LODWORD(v32) = (_DWORD)i;
        v33 = v175;
      }
      LowPart = v18 - (_WORD)v32;
      FileOffset.LowPart = v18 - (_DWORD)v32;
      v35 = Size;
      if ( (_DWORD)Size )
      {
        v51 = v20 + *(_WORD *)(v18 + 20);
        LODWORD(v163) = v20 + *(unsigned __int16 *)(v18 + 20);
        if ( *v25 )
        {
          v53 = *(unsigned int *)(v33[4] + 16LL);
          v52 = *(_QWORD *)v165;
        }
        else
        {
          v52 = *(_QWORD *)v165;
          v53 = *(unsigned int *)(*(_QWORD *)v165 + 8LL);
        }
        v54 = NtfsWriteLog(
                *(__int64 *)v177,
                *(_QWORD *)(v183 + 48),
                *v31,
                7,
                0LL,
                Size,
                7,
                0LL,
                0,
                v53 << *(_BYTE *)(*(_QWORD *)(v52 + 96) + 492LL),
                LowPart,
                v51,
                *(_DWORD *)(v183 + 360));
        v55 = i;
        i[1] = v54;
        v166 = 0;
        v56 = (__int64 *)((char *)v55 + FileOffset.LowPart);
        v184 = v56;
        if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 2) != 0 )
        {
          McTemplateU0ddid_EtwWriteTransfer(
            v55[4].QuadPart & 0xFFFFFFFFFFFFLL,
            &attrsup_c14831,
            HIWORD(v55[5].u.LowPart),
            v55[5].HighPart,
            v55[4].QuadPart,
            *(_DWORD *)v56);
          v56 = v184;
        }
        v57 = ((_DWORD)v163 + (_DWORD)Size + 7) & 0xFFFFFFF8;
        v159 = v57;
        if ( (unsigned int)v57 < *((_DWORD *)v56 + 1) )
        {
          v166 = 1;
          memset((char *)v56 + (unsigned int)v163, 0, (unsigned int)Size);
          v56 = v184;
          v57 = v159;
        }
        memmove(
          (char *)v56 + v57,
          (char *)v56 + *((unsigned int *)v56 + 1),
          i[3].LowPart - *((_DWORD *)v56 + 1) - FileOffset.LowPart);
        v58 = v159;
        v59 = v184;
        i[3].LowPart += v159 - *((_DWORD *)v184 + 1);
        *((_DWORD *)v59 + 1) = v58;
        v35 = Size;
        v60 = (unsigned int)v163;
        *((_DWORD *)v59 + 4) = (unsigned __int16)(v163 + Size - *((_WORD *)v59 + 10));
        if ( !v166 )
        {
          memset((char *)v59 + v60, 0, v35);
          v35 = Size;
        }
        LowPart = FileOffset.LowPart;
      }
      if ( !v23 )
      {
        v36 = v169;
        if ( v35 )
        {
LABEL_40:
          if ( v36 )
          {
            if ( v173 != 128 )
            {
              Scb = NtfsCreateScb(v177[0], v165[0], v173, (unsigned int)&v181, 1, 0LL, 0LL);
              if ( Scb )
                *(_DWORD *)(Scb + 192) &= 0xFFFFFDDF;
            }
          }
          goto LABEL_93;
        }
        if ( !v169 )
        {
LABEL_93:
          if ( (_BYTE *)v181.Buffer != v202 )
            ExFreePoolWithTag(v181.Buffer, 0);
          return;
        }
      }
      v37 = v11 + *(unsigned __int16 *)(v18 + 20);
      LODWORD(v163) = v37;
      if ( v11 >= v20 )
      {
        v38 = 0LL;
        v200 = 0LL;
        v40 = 0;
        v39 = v169;
      }
      else
      {
        v38 = (__int64 *)(v18 + v37);
        v200 = v38;
        v39 = v169;
        if ( v169 )
          v40 = v20 - v11;
        else
          v40 = v23;
      }
      if ( *v25 )
      {
        v42 = *(unsigned int *)(*((_QWORD *)v175 + 4) + 16LL);
        v41 = *(_QWORD *)v165;
      }
      else
      {
        v41 = *(_QWORD *)v165;
        v42 = *(unsigned int *)(*(_QWORD *)v165 + 8LL);
      }
      v43 = NtfsWriteLog(
              *(__int64 *)v177,
              *(_QWORD *)(v183 + 48),
              *(void **)v180,
              7,
              (__int64 *)v10,
              v23,
              7,
              v38,
              v40,
              v42 << *(_BYTE *)(*(_QWORD *)(v41 + 96) + 492LL),
              LowPart,
              v37,
              *(_DWORD *)(v183 + 360));
      v44 = i;
      i[1] = v43;
      if ( v39 )
      {
        v159 = 1;
        v45 = 1;
      }
      else
      {
        v159 = 0;
        v45 = 0;
      }
      v167 = 0;
      v46 = FileOffset.LowPart;
      v47 = (char *)v44 + FileOffset.LowPart;
      if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 2) != 0 )
        McTemplateU0ddid_EtwWriteTransfer(
          v44[4].QuadPart & 0xFFFFFFFFFFFFLL,
          &attrsup_c14831,
          HIWORD(v44[5].u.LowPart),
          v44[5].HighPart,
          v44[4].QuadPart,
          *(_DWORD *)v47);
      if ( v45 )
      {
        v48 = v163;
        v159 = (v23 + v163 + 7) & 0xFFFFFFF8;
        if ( v159 < *((_DWORD *)v47 + 1) )
        {
          v167 = 1;
          if ( v23 )
          {
            v64 = &v47[(unsigned int)v163];
            if ( v10 )
              memmove(v64, v10, v23);
            else
              memset(v64, 0, v23);
          }
        }
        v61 = *((unsigned int *)v47 + 1);
        v62 = v44[3].LowPart - (_DWORD)v61 - v46;
        v63 = v159;
        memmove(&v47[v159], &v47[v61], v62);
        v44[3].LowPart += v63 - *((_DWORD *)v47 + 1);
        *((_DWORD *)v47 + 1) = v63;
        *((_DWORD *)v47 + 4) = (unsigned __int16)(v48 + v23 - *((_WORD *)v47 + 10));
      }
      else
      {
        v48 = v163;
      }
      if ( !v167 )
      {
        v49 = &v47[v48];
        if ( v10 )
          memmove(v49, v10, v23);
        else
          memset(v49, 0, v23);
      }
      v36 = v169;
      goto LABEL_40;
    }
  }
  v77 = *(_QWORD *)v191;
  LOWORD(v197) = 2 * *(unsigned __int8 *)(*(_QWORD *)v191 + 9LL);
  WORD1(v197) = v197;
  *((_QWORD *)&v197 + 1) = *(_QWORD *)v191 + *(unsigned __int16 *)(*(_QWORD *)v191 + 10LL);
  v78 = *(_QWORD *)v192;
  v79 = NtfsCreateScb(v192[0], v182[0], **(_DWORD **)v191, (unsigned int)&v197, 0, 0LL, (__int64)v171);
  v163 = v79;
  NtfsSnapshotScb(v78, v79);
  v162 = 0;
  v158 = 0;
  v168 = 0;
  v160 = 0;
  v180 = 0LL;
  v193 = 0LL;
  v80 = (unsigned int *)(v79 + 192);
  i = (LARGE_INTEGER *)(v79 + 192);
  if ( (*(_DWORD *)(v79 + 192) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(v78, v79, v77);
    NtfsSnapshotScb(v78, v79);
  }
  v81 = v170;
  if ( a6 && v170 > *(_DWORD *)(v79 + 32) && v189 == 32 )
    v162 = 1;
  v82 = v170;
  v193 = v170;
  v183 = v79 + 32;
  v175 = (void *)(v170 - *(_QWORD *)(v79 + 32));
  v180 = v186;
  if ( *(_BYTE *)(v77 + 8) )
  {
    NtfsCreateInternalAttributeStream(v78, v79, 1, 0, (__int64)L",.", 0LL);
  }
  else
  {
    NtfsConvertToNonresident(v78, *(__int64 *)v182, v77, a8, v195);
    v77 = *(_QWORD *)v195;
    *(_QWORD *)v191 = *(_QWORD *)v195;
  }
  if ( *(_DWORD *)(v77 + 44) )
  {
    v128 = v182[0];
    v129 = v182[0] + 8;
    NtfsAttachCorruption_BadOrOrphanFRS(v78, 2, 201857, v83, *(_QWORD *)v182 + 8LL, *(__int64 *)v182, 0);
    NtfsAttachRepairInfoPriv(v78, 256, v77, (_LIST_ENTRY *)0x3500031481LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v78, 0xC0000102, 0x31481u);
    NtfsRaiseStatusInternal(v78, -1073741566, v129, v128, 201857LL);
  }
  v84 = *(_DWORD *)(v77 + 40);
  if ( v81 <= v84 )
  {
    v85 = *(_DWORD *)(v190 + 356);
    if ( v85 > v84 - v81
      || *(_DWORD *)(v79 + 248) == 32
      && (*(_QWORD *)v182 == *(_QWORD *)(*(_QWORD *)(v190 + 48) + 176LL) || 2 * (v85 + v81) >= v84) )
    {
      v86 = v158;
    }
    else
    {
      v86 = 1;
      v158 = 1;
    }
    goto LABEL_115;
  }
  v194 = 0LL;
  if ( a9 )
  {
    if ( !v181.Length )
    {
      v121 = *(unsigned __int8 *)(v77 + 9);
      if ( (_BYTE)v121 )
      {
        v122 = 2 * v121;
        v181.MaximumLength = v122;
        v181.Length = v122;
        if ( v122 > 0x10u )
        {
          Buffer = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, v122, 0x4146744Eu);
          v181.Buffer = Buffer;
          v122 = v181.Length;
        }
        else
        {
          Buffer = v181.Buffer;
        }
        if ( v122 )
          memmove(Buffer, (const void *)(v77 + *(unsigned __int16 *)(v77 + 10)), v122);
      }
    }
    v168 = 1;
  }
  v124 = *(_DWORD *)(v77 + 40);
  v125 = v81 - v124;
  v126 = v125;
  v194 = v125;
  if ( *(_DWORD *)(v79 + 248) == 32 )
  {
    if ( v124 <= 0x4000 )
    {
      if ( v124 <= 0x1000 )
        goto LABEL_190;
      v126 = v125 + 4096LL;
    }
    else
    {
      v126 = v125 + 0x2000LL;
    }
    v194 = v126;
  }
LABEL_190:
  NtfsAddAllocation(
    v78,
    *(_FILE_OBJECT **)(v79 + 272),
    v79,
    *(__int64 *)(v77 + 40) >> *(_BYTE *)(v190 + 488),
    (v126 + *(unsigned int *)(v190 + 480)) >> *(_BYTE *)(v190 + 488),
    0,
    0LL);
  v86 = v158;
  if ( (*v80 & 0x10) != 0 )
  {
    v127 = *(_QWORD *)v182;
    *(_QWORD *)(*(_QWORD *)v182 + 160LL) = *(_QWORD *)(v79 + 456);
    *(_DWORD *)(v127 + 184) |= 0x40000000u;
  }
LABEL_115:
  v87 = Length;
  v88 = Src;
  if ( Length && Src || (v106 = a7, v104 = a6, a7) && a6 )
  {
    v89 = (_DWORD *)(v79 + 40);
    *(_QWORD *)v177 = v79 + 40;
    v90 = *(_QWORD *)(v79 + 40);
    if ( v180 >= v90 )
    {
      v91 = v180 - v90;
      v159 = v180 - v90;
      v161 = 0;
      v92 = v180 - v90;
    }
    else
    {
      v91 = 0;
      v159 = 0;
      v161 = 1;
      v92 = 0;
    }
    v159 = v92;
    if ( a7 )
    {
      v187 = 0;
      v188 = 0;
      v93 = v90 & 0xFFF;
      v179 = v93;
      *(_QWORD *)v165 = v90 & 0xFFFFFFFFFFFFF000uLL;
      while ( 1 )
      {
        v94 = v92;
        if ( !v92 )
          break;
        if ( 4096 - v93 <= v92 )
          v94 = 4096 - v93;
        v159 = v94;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v130 = v93 + v94;
        NtfsPinStream(v78, v79, *(LARGE_INTEGER *)v165, v130, &Bcb, &v178);
        v178 = (char *)v178 + v93;
        v157 = v130;
        LOWORD(v156) = v93;
        v131 = *(LARGE_INTEGER *)v165;
        v132 = v159;
        NtfsWriteLog(v78, v79, Bcb, 8, 0LL, v159, 0, 0LL, 0, *(__int64 *)v165, v156, 0, v157);
        memset(v178, 0, v132);
        v92 = v91 - v132;
        v91 = v92;
        v159 = v92;
        *(_QWORD *)v165 = v131.QuadPart + 4096;
        v93 = 0;
        v179 = 0;
      }
      *(_QWORD *)v165 = v180 & 0xFFFFFFFFFFFFF000uLL;
      v95 = v180 & 0xFFF;
      v179 = v95;
      v96 = Length;
      v97 = Length;
      v188 = Length;
      if ( v161 )
      {
        v98 = *v89 - v180;
        v187 = v98;
        if ( v162 && v95 + Length > 0x1000 )
        {
          v133 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Length, 0x4146744Eu);
          v196 = v133;
          memmove(v133, Src, Length);
          v99 = (__int64 *)v133;
          Src = v133;
          v162 = 0;
          v96 = Length;
        }
        else
        {
          v99 = (__int64 *)Src;
        }
        if ( !a6 )
        {
          if ( v98 > v96 )
            v98 = v96;
          v187 = v98;
        }
        while ( v98 )
        {
          v115 = 4096 - v95;
          v116 = 4096 - v95;
          if ( 4096 - v95 > v97 )
            v116 = v97;
          if ( v115 >= v98 )
            v115 = v98;
          v117 = v115;
          if ( v115 <= v116 )
            v117 = v116;
          v118 = v95 + v117;
          v159 = v118;
          if ( v116 )
          {
            v173 = 8;
            v184 = v99;
          }
          else
          {
            v173 = 0;
            v184 = 0LL;
          }
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
            v118 = v159;
          }
          NtfsPinStream(*(__int64 *)v192, v79, *(LARGE_INTEGER *)v165, v118, &Bcb, &v178);
          v178 = (char *)v178 + v95;
          LOWORD(v156) = v95;
          v119 = *(LARGE_INTEGER *)v165;
          NtfsWriteLog(
            *(__int64 *)v192,
            v79,
            Bcb,
            v173,
            v184,
            v116,
            8,
            (__int64 *)v178,
            v115,
            *(__int64 *)v165,
            v156,
            0,
            v159);
          if ( v116 )
            memmove(v178, Src, v116);
          v98 -= v115;
          v187 = v98;
          v97 -= v116;
          v188 = v97;
          *(_QWORD *)v165 = v119.QuadPart + 4096;
          v95 = 0;
          v179 = 0;
          v99 = (__int64 *)((char *)Src + v116);
          Src = v99;
        }
      }
      v100 = (__int64 *)Src;
      v101 = *(_QWORD *)v165;
      while ( v97 )
      {
        v134 = 4096 - v95;
        if ( (unsigned int)v134 > v97 )
          v134 = v97;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsPinStream(*(__int64 *)v192, v79, (LARGE_INTEGER)v101, v134, &Bcb, &v178);
        v178 = (char *)v178 + v95;
        NtfsWriteLog(*(__int64 *)v192, v79, Bcb, 8, v100, v134, 0, 0LL, 0, v101, v95, 0, v95 + v134);
        memmove(v178, v100, (unsigned int)v134);
        v97 -= v134;
        v188 = v97;
        v101 += 4096LL;
        *(_QWORD *)v165 = v101;
        v95 = 0;
        v179 = 0;
        v100 = (__int64 *)((char *)v100 + v134);
        Src = v100;
      }
      v78 = *(_QWORD *)v192;
      v80 = (unsigned int *)i;
      v89 = *(_DWORD **)v177;
    }
    else
    {
      if ( v92 )
      {
        NtfsCheckpointCurrentTransaction(v78);
        if ( !(unsigned __int8)NtfsZeroData(v78, v79, *(PFILE_OBJECT *)(v79 + 272), v159, 0LL, 0LL) )
          NtfsRaiseStatusInternal(v78, -1073741608, 0, 0, 202395LL);
        v87 = Length;
      }
      if ( !(unsigned __int8)CcCopyWriteEx(*(_QWORD *)(v79 + 272), &v180, v87, *(_BYTE *)(v78 + 12) & 1, v88, 0LL) )
        NtfsRaiseStatusInternal(v78, -1073741608, 0, 0, 202407LL);
    }
    v102 = (char *)(v180 + Length);
    v103 = *(_QWORD *)v89;
    if ( (__int64)v102 <= *(_QWORD *)v89 )
    {
LABEL_131:
      v104 = a6;
      if ( !a6 )
      {
LABEL_136:
        v86 = v158;
        v106 = a7;
        v82 = v193;
        goto LABEL_137;
      }
      if ( (*v80 & 0x200) != 0 )
      {
        v103 = *(_QWORD *)v89;
        v79 = v163;
      }
      v105 = *v80;
      if ( (*v80 & 0x20000) == 0 )
      {
LABEL_135:
        *(_QWORD *)v89 = v102;
        goto LABEL_136;
      }
      v138 = (signed __int64 *)(v79 + 448);
      v139 = *(_QWORD *)(v79 + 448);
      if ( v139 >= (__int64)v102 )
      {
        if ( v103 <= (__int64)v102 )
          goto LABEL_135;
        if ( *(_QWORD *)(*(_QWORD *)(v79 + 280) + 16LL) )
        {
          if ( v102 != (char *)0x7FFFFFFFFFFFFFFFLL )
          {
            v140 = (unsigned __int64)(v102 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v140 < v139 )
            {
              if ( (v105 & 0x200) != 0 )
                v79 = v163;
              *v138 = v140;
            }
            goto LABEL_135;
          }
          if ( (v105 & 0x200) == 0 || v139 == 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_266;
        }
        else if ( (v105 & 0x200) == 0 || (char *)v139 == v102 )
        {
          goto LABEL_266;
        }
      }
      else if ( (v105 & 0x200) == 0 )
      {
        goto LABEL_266;
      }
      v79 = v163;
LABEL_266:
      *v138 = (signed __int64)v102;
      goto LABEL_135;
    }
    if ( (*v80 & 0x200) != 0 )
    {
      v103 = *(_QWORD *)v89;
      v79 = v163;
    }
    v120 = *v80;
    if ( (*v80 & 0x20000) == 0 )
    {
LABEL_177:
      *(_QWORD *)v89 = v102;
      if ( a7 )
        v160 = 1;
      SetFlagInterlocked(v80, 4u);
      v103 = *(_QWORD *)v89;
      goto LABEL_131;
    }
    v135 = (signed __int64 *)(v79 + 448);
    v136 = *(_QWORD *)(v79 + 448);
    if ( v136 >= (__int64)v102 )
    {
      if ( v103 <= (__int64)v102 )
        goto LABEL_177;
      if ( *(_QWORD *)(*(_QWORD *)(v79 + 280) + 16LL) )
      {
        if ( v102 == (char *)0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v120 & 0x200) != 0 && v136 != 0x7FFFFFFFFFFFFFFFLL )
            v79 = v163;
          *v135 = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v137 = (unsigned __int64)(v102 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v137 < v136 )
          {
            if ( (v120 & 0x200) != 0 )
              v79 = v163;
            *v135 = v137;
          }
        }
        goto LABEL_177;
      }
      if ( (v120 & 0x200) == 0 || (char *)v136 == v102 )
      {
LABEL_249:
        *v135 = (signed __int64)v102;
        goto LABEL_177;
      }
    }
    else if ( (v120 & 0x200) == 0 )
    {
      goto LABEL_249;
    }
    v79 = v163;
    goto LABEL_249;
  }
LABEL_137:
  if ( !v104 )
  {
    v108 = v190;
    goto LABEL_145;
  }
  if ( (*v80 & 0x20000) != 0 && *(_QWORD *)v183 < v82 )
  {
    v141 = (signed __int64 *)(v79 + 448);
    v142 = *(_QWORD *)(v79 + 448);
    v143 = v142;
    if ( v82 < v142 )
      v143 = v82;
    v144 = (signed __int64 *)(v79 + 40);
    v145 = *(_QWORD *)(v79 + 40);
    if ( v143 <= v145 )
      goto LABEL_292;
    if ( (*v80 & 0x200) != 0 )
    {
      v142 = *v141;
      v145 = *v144;
      v79 = v163;
    }
    v146 = *v80;
    if ( (*v80 & 0x20000) != 0 )
    {
      if ( v142 < v143 )
      {
        if ( (v146 & 0x200) == 0 )
          goto LABEL_290;
        goto LABEL_289;
      }
      if ( v145 > v143 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v79 + 280) + 16LL) )
        {
          if ( v143 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v147 = (v143 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v147 < v142 )
            {
              if ( (v146 & 0x200) != 0 )
                v79 = v163;
              *v141 = v147;
            }
            goto LABEL_291;
          }
          if ( (v146 & 0x200) == 0 || v142 == 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_290;
        }
        else if ( (v146 & 0x200) == 0 || v142 == v143 )
        {
          goto LABEL_290;
        }
LABEL_289:
        v79 = v163;
LABEL_290:
        *v141 = v143;
      }
    }
LABEL_291:
    *v144 = v143;
LABEL_292:
    v86 = v158;
  }
  *(_QWORD *)v183 = v82;
  if ( !v106 )
    goto LABEL_144;
  if ( (*v80 & 0x200) != 0 )
    v79 = v163;
  v107 = *v80;
  if ( (*v80 & 0x20000) != 0 )
  {
    v148 = (signed __int64 *)(v79 + 448);
    v149 = *(_QWORD *)(v79 + 448);
    if ( v149 >= v82 )
    {
      if ( *(_QWORD *)(v79 + 40) <= v82 )
        goto LABEL_143;
      if ( *(_QWORD *)(*(_QWORD *)(v79 + 280) + 16LL) )
      {
        if ( v82 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v150 = (v82 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v150 < v149 )
          {
            if ( (v107 & 0x200) != 0 )
              v79 = v163;
            *v148 = v150;
          }
          goto LABEL_143;
        }
        if ( (v107 & 0x200) == 0 || v149 == 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_309;
      }
      else if ( (v107 & 0x200) == 0 || v149 == v82 )
      {
        goto LABEL_309;
      }
    }
    else if ( (v107 & 0x200) == 0 )
    {
      goto LABEL_309;
    }
    v79 = v163;
LABEL_309:
    *v148 = v82;
  }
LABEL_143:
  *(_QWORD *)(v79 + 40) = v82;
LABEL_144:
  v108 = v190;
  if ( v189 != 32 )
  {
LABEL_145:
    v109 = *(_QWORD *)v182;
    goto LABEL_146;
  }
  v109 = *(_QWORD *)v182;
  if ( (__int64)v175 > 0 )
  {
    v151 = *(_QWORD *)(v190 + 104);
    if ( v151 )
    {
      if ( *(_QWORD *)v182 == *(_QWORD *)(v151 + 176) )
      {
        NtfsCheckSecurityFragmentation(v78, v190);
        v104 = a6;
        v86 = v158;
        v108 = v190;
      }
    }
  }
LABEL_146:
  v110 = *(_QWORD *)(v79 + 40);
  if ( v110 < *(_QWORD *)(v79 + 448) && (*(_BYTE *)(v79 + 444) || (*(_DWORD *)(v79 + 496) & 1) != 0) )
    *(_QWORD *)(v79 + 448) = v110;
  if ( v86 )
  {
    if ( *(_DWORD *)(v79 + 248) == 32 )
    {
      v82 += *(unsigned int *)(v108 + 356);
      v193 = v82;
    }
    NtfsDeleteAllocation(
      v78,
      *(_FILE_OBJECT **)(v79 + 272),
      (struct _CC_FILE_SIZES *)v79,
      (v82 + *(unsigned int *)(v108 + 480)) >> *(_BYTE *)(v108 + 488),
      0x7FFFFFFFFFFFFFFFLL,
      1u,
      0);
    if ( (*v80 & 0x10) != 0 )
    {
      *(_QWORD *)(v109 + 160) = *(_QWORD *)(v79 + 456);
      *(_QWORD *)(v109 + 168) = *(_QWORD *)v183;
      *(_DWORD *)(v109 + 184) |= 0x40000008u;
    }
    if ( !v160 )
      goto LABEL_154;
    goto LABEL_330;
  }
  if ( v104 )
  {
    v111 = *(_FILE_OBJECT **)(v79 + 272);
    if ( !v111 )
    {
      if ( a8 )
      {
        v152 = *(_QWORD *)(*(_QWORD *)(v78 + 104) + 184LL);
        v111 = 0LL;
        if ( *(_QWORD *)(*(_QWORD *)(v152 + 48) + 40LL) == *(_QWORD *)(v79 + 280) + 16LL )
          v111 = *(_FILE_OBJECT **)(v152 + 48);
      }
      else
      {
        NtfsCreateInternalAttributeStream(v78, v79, 0, 0, (__int64)L".0", 0LL);
        v111 = *(_FILE_OBJECT **)(v79 + 272);
      }
    }
    NtfsSetBothCacheSizes(v78, v111, (struct _CC_FILE_SIZES *)(v79 + 24), v79);
    if ( (*v80 & 0x10) != 0 )
    {
      *(_QWORD *)(v109 + 168) = *(_QWORD *)v183;
      *(_DWORD *)(v109 + 184) |= 8u;
    }
    v112 = v160;
    goto LABEL_153;
  }
  if ( v160 )
  {
LABEL_330:
    v112 = 1;
LABEL_153:
    NtfsWriteFileSizes(v78, v79, 0LL, v112, 1, 1);
  }
LABEL_154:
  if ( v168 )
  {
    v113 = v195;
    NtfsCleanupAttributeContext(v110, v195);
    memset(v113, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(v78, v109, (_DWORD *)(v109 + 8), v189, &v181, 0LL, 0, 0LL, 0, (unsigned __int64)v113) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v78, 2, 202638, v114, v109 + 8, v109, 0);
      NtfsAttachRepairInfoPriv(v78, 256, 0LL, (_LIST_ENTRY *)0x360003178ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v78, 0xC0000102, 0x3178Eu);
      NtfsRaiseStatusInternal(v78, -1073741566, v109 + 8, v109, 202638LL);
    }
  }
  if ( v196 )
    ExFreePoolWithTag(v196, 0);
  if ( (_BYTE *)v181.Buffer != v202 )
    ExFreePoolWithTag(v181.Buffer, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
}
