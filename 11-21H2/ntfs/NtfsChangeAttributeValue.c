/*
 * XREFs of NtfsChangeAttributeValue @ 0x1C01243F0
 * Callers:
 *     NtfsResidentWrite @ 0x1C001C0EC (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C001CDF4 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsZeroRangeInStream @ 0x1C00C6D68 (NtfsZeroRangeInStream.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C0101904 (NtfsUpdateFileRecordUsn.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C010C4E0 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsCreateIndex @ 0x1C0130D70 (NtfsCreateIndex.c)
 *     NtOfsSetLength @ 0x1C0132678 (NtOfsSetLength.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0137CE0 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C0139D3C (NtfsSetAllocationInfo.c)
 *     NtfsDeallocateRecord @ 0x1C013D34C (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C013E198 (NtfsAllocateRecord.c)
 *     NtfsReplaceFileEas @ 0x1C01467F4 (NtfsReplaceFileEas.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C016BA38 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsGrowStandardInformation @ 0x1C0178560 (NtfsGrowStandardInformation.c)
 *     UpdateAttributeListEntry @ 0x1C017948C (UpdateAttributeListEntry.c)
 *     NtfsSetReparsePointInternal @ 0x1C017CB84 (NtfsSetReparsePointInternal.c)
 *     NtfsSetFsLabelInfo @ 0x1C01848C8 (NtfsSetFsLabelInfo.c)
 *     NtfsAddToAttributeList @ 0x1C0184A4C (NtfsAddToAttributeList.c)
 *     NtfsResizeCorruptLog @ 0x1C0185390 (NtfsResizeCorruptLog.c)
 *     NtfsDeleteFromAttributeList @ 0x1C01870E0 (NtfsDeleteFromAttributeList.c)
 *     TxfInitializeTopsStream @ 0x1C018A290 (TxfInitializeTopsStream.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0190310 (TxfUpdateTopsMetadataStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C01A0B00 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01AABA4 (NtfsUpdateVolumeInfo.c)
 *     NtfsSetupUsnJournal @ 0x1C01B1598 (NtfsSetupUsnJournal.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01FB1A8 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01FB664 (NtfsUpdateFileNameFlags.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C023DDA0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsClearPerFileQuota @ 0x1C0248F80 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C024C5C4 (NtfsUpdateFileQuota.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C02523E0 (NtfsStoreSecurityDescriptor.c)
 *     TxfChangeReparsePoint @ 0x1C0269C04 (TxfChangeReparsePoint.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C026C948 (TxfMoveAttrToDifferentFile.c)
 *     NtfsDeleteUsnWorker @ 0x1C02926D0 (NtfsDeleteUsnWorker.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C00059FC (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     _local_unwind_0 @ 0x1C0038272 (_local_unwind_0.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ddid_EtwWriteTransfer @ 0x1C00462A8 (McTemplateU0ddid_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPinMappedData @ 0x1C00E73B8 (NtfsPinMappedData.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPinStream @ 0x1C013F848 (NtfsPinStream.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsZeroData @ 0x1C0152934 (NtfsZeroData.c)
 *     MakeRoomForAttribute @ 0x1C0178B54 (MakeRoomForAttribute.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C01ABFB0 (NtfsCheckSecurityFragmentation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsChangeAttributeValue(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char *a4,
        unsigned int Length,
        char a6,
        unsigned __int8 a7,
        unsigned __int8 a8,
        char a9,
        __int64 *a10)
{
  unsigned int v11; // r14d
  __int64 v12; // r9
  bool v14; // al
  WCHAR *PoolWithTag; // r11
  LARGE_INTEGER *v16; // rcx
  __int64 v17; // rdi
  char v18; // r10
  unsigned int v19; // r8d
  int v20; // edx
  signed int v21; // r13d
  unsigned int v22; // r15d
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r13
  unsigned int v28; // eax
  LARGE_INTEGER *v29; // rcx
  __int64 v30; // r13
  __int16 v31; // dx
  size_t v32; // r8
  unsigned int v33; // r8d
  __int64 *v34; // r9
  int v35; // edi
  int v36; // r13d
  __int64 v37; // rax
  __int64 v38; // r10
  LARGE_INTEGER v39; // rax
  LARGE_INTEGER *v40; // r14
  char v41; // r13
  unsigned int v42; // edi
  char *v43; // r12
  unsigned int v44; // r13d
  char *v45; // rcx
  int v46; // eax
  __int64 Scb; // rax
  unsigned int v48; // r9d
  __int64 v49; // rax
  __int64 v50; // r10
  LARGE_INTEGER v51; // rax
  LARGE_INTEGER *v52; // rdx
  LARGE_INTEGER *v53; // r9
  unsigned int HighPart; // r10d
  LONG v55; // r8d
  LARGE_INTEGER *v56; // rdx
  __int64 v57; // rdx
  size_t v58; // r8
  unsigned int v59; // edi
  char *v60; // rcx
  char i; // al
  __int64 v62; // r8
  __int64 v63; // rdi
  int v64; // r9d
  unsigned int v65; // r8d
  __int64 v66; // rbx
  __int64 v67; // rbx
  USHORT v68; // ax
  __int64 v69; // rdi
  __int64 v70; // r13
  __int64 v71; // r14
  LARGE_INTEGER *v72; // rsi
  DWORD v73; // r15d
  LARGE_INTEGER v74; // r12
  int v75; // r9d
  unsigned int v76; // ecx
  __int16 v77; // ax
  USHORT v78; // ax
  WCHAR *Buffer; // rcx
  DWORD v80; // r15d
  __int64 v81; // rdx
  LARGE_INTEGER v82; // r10
  unsigned int v83; // edx
  void *v84; // rdi
  signed __int64 v85; // r9
  char v86; // dl
  LARGE_INTEGER *v87; // r11
  DWORD v88; // edx
  int v89; // r15d
  LARGE_INTEGER v90; // rcx
  _FILE_OBJECT *v91; // rdx
  void *v92; // rsi
  int v93; // r9d
  LARGE_INTEGER v94; // rax
  unsigned int v95; // r15d
  unsigned int v96; // r12d
  unsigned int v97; // r13d
  unsigned int v98; // edx
  unsigned int v99; // ecx
  unsigned int v100; // r12d
  char *v101; // r15
  __int64 v102; // rdx
  unsigned int v103; // edi
  unsigned int v104; // eax
  unsigned int v105; // ecx
  unsigned int v106; // r13d
  unsigned int v107; // edx
  LONGLONG v108; // r9
  LARGE_INTEGER *v109; // r15
  LARGE_INTEGER v110; // rax
  LARGE_INTEGER *v111; // r10
  unsigned int *v112; // r11
  DWORD LowPart; // ecx
  DWORD v114; // ecx
  DWORD v115; // ecx
  unsigned int v116; // r13d
  __int64 v117; // rdi
  unsigned int v118; // r12d
  LARGE_INTEGER *v119; // rdx
  signed __int64 QuadPart; // r8
  bool v121; // zf
  signed __int64 v122; // r10
  LARGE_INTEGER *v123; // rdx
  signed __int64 v124; // r10
  bool v125; // zf
  signed __int64 v126; // r8
  LARGE_INTEGER *v127; // r10
  signed __int64 v128; // r8
  LONGLONG v129; // rcx
  LARGE_INTEGER *v130; // r15
  LARGE_INTEGER v131; // rax
  bool v132; // zf
  signed __int64 v133; // r9
  LARGE_INTEGER *v134; // rdx
  signed __int64 v135; // r8
  __int64 v136; // rax
  __int64 v137; // rcx
  int v138; // ebx
  __int64 v139; // [rsp+0h] [rbp-1E8h] BYREF
  size_t v140; // [rsp+40h] [rbp-1A8h]
  int v141; // [rsp+50h] [rbp-198h]
  unsigned __int8 v142; // [rsp+70h] [rbp-178h]
  char v143; // [rsp+71h] [rbp-177h]
  char v144; // [rsp+72h] [rbp-176h]
  unsigned int v145; // [rsp+74h] [rbp-174h]
  unsigned int v146; // [rsp+78h] [rbp-170h]
  int Size[3]; // [rsp+7Ch] [rbp-16Ch]
  char v148; // [rsp+88h] [rbp-160h]
  char v149; // [rsp+89h] [rbp-15Fh]
  char v150; // [rsp+8Ah] [rbp-15Eh]
  char v151; // [rsp+8Bh] [rbp-15Dh]
  LARGE_INTEGER *v152; // [rsp+90h] [rbp-158h]
  unsigned int v153; // [rsp+98h] [rbp-150h]
  DWORD v154; // [rsp+9Ch] [rbp-14Ch]
  size_t v155; // [rsp+A0h] [rbp-148h]
  LARGE_INTEGER *v156; // [rsp+A8h] [rbp-140h]
  char v157[8]; // [rsp+B0h] [rbp-138h] BYREF
  int v158[2]; // [rsp+B8h] [rbp-130h]
  PVOID v159; // [rsp+C0h] [rbp-128h] BYREF
  unsigned int v160; // [rsp+C8h] [rbp-120h]
  void *v161; // [rsp+D0h] [rbp-118h] BYREF
  unsigned int v162; // [rsp+D8h] [rbp-110h]
  LARGE_INTEGER v163; // [rsp+E0h] [rbp-108h] BYREF
  UNICODE_STRING v164; // [rsp+E8h] [rbp-100h] BYREF
  void *Src; // [rsp+F8h] [rbp-F0h]
  int v166[2]; // [rsp+100h] [rbp-E8h]
  unsigned int v167; // [rsp+108h] [rbp-E0h]
  LARGE_INTEGER v168; // [rsp+110h] [rbp-D8h]
  LARGE_INTEGER FileOffset; // [rsp+118h] [rbp-D0h] BYREF
  int v170; // [rsp+120h] [rbp-C8h]
  unsigned int v171; // [rsp+124h] [rbp-C4h]
  int v172[2]; // [rsp+128h] [rbp-C0h]
  LARGE_INTEGER *v173; // [rsp+130h] [rbp-B8h]
  __int64 v174; // [rsp+138h] [rbp-B0h]
  LARGE_INTEGER v175; // [rsp+140h] [rbp-A8h]
  void *v176; // [rsp+148h] [rbp-A0h]
  PVOID v177; // [rsp+150h] [rbp-98h]
  int v178[2]; // [rsp+158h] [rbp-90h]
  int v179[2]; // [rsp+160h] [rbp-88h]
  __int128 v180; // [rsp+168h] [rbp-80h] BYREF
  unsigned int v181; // [rsp+178h] [rbp-70h]
  unsigned int v182; // [rsp+17Ch] [rbp-6Ch]
  __int64 *v183; // [rsp+180h] [rbp-68h]
  __int64 *v184; // [rsp+188h] [rbp-60h]
  _BYTE v185[16]; // [rsp+190h] [rbp-58h] BYREF

  v184 = &v139;
  v11 = a3;
  v12 = a2;
  *(_QWORD *)v158 = a2;
  *(_QWORD *)v166 = a1;
  *(_QWORD *)v178 = a1;
  *(_QWORD *)v179 = a2;
  v167 = a3;
  Src = a4;
  v176 = a10;
  *(_QWORD *)v172 = 0LL;
  v180 = 0LL;
  v154 = 0;
  v163 = *(LARGE_INTEGER *)(a2 + 96);
  v168 = v163;
  v157[0] = 0;
  v14 = 0;
  v161 = 0LL;
  Size[0] = 0;
  v159 = 0LL;
  v177 = 0LL;
  *(_QWORD *)&v164.Length = 0LL;
  PoolWithTag = (WCHAR *)v185;
  v164.Buffer = (PWCH)v185;
  v16 = (LARGE_INTEGER *)a10[1];
  v156 = v16;
  v17 = *a10;
  *(_QWORD *)v172 = v17;
  LODWORD(v155) = *(_DWORD *)v17;
  v170 = v155;
  v18 = *(_BYTE *)(v17 + 8);
  if ( v18 )
  {
    if ( *(_DWORD *)(v17 + 44) )
    {
      v138 = a2 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 201266, a2, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v17, (_LIST_ENTRY *)0x3200031232LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31232u);
      NtfsRaiseStatusInternal(a1, -1073741566, v138, v158[0], 201266LL);
    }
    v19 = *(_DWORD *)(v17 + 40);
  }
  else
  {
    v19 = *(_DWORD *)(v17 + 16);
  }
  v145 = v19;
  v153 = v19;
  if ( a6 )
  {
    v22 = Length;
    v154 = v11 + Length;
    v20 = v11 + Length - v19;
    Size[1] = v20;
    v21 = ((v11 + Length + 7) & 0xFFFFFFF8) - ((v19 + 7) & 0xFFFFFFF8);
    PoolWithTag = (WCHAR *)v185;
    v14 = v11 + Length > *(_DWORD *)(v163.QuadPart + 360);
  }
  else
  {
    v154 = v19;
    v20 = 0;
    Size[1] = 0;
    v21 = 0;
    v22 = Length;
  }
  if ( a4 )
  {
    if ( v11 > v19 )
      Size[0] = v11 - v19;
  }
  else if ( v11 >= v19 )
  {
    Size[0] = v22 + v11 - v19;
    v11 += v22;
    v167 = v11;
    v22 = 0;
    Length = 0;
  }
  if ( !v18 && !v14 )
  {
    v23 = v16[3].HighPart - v16[3].LowPart;
    if ( v21 <= (int)v23
      || (v23 = (unsigned int)(v20 + *(_DWORD *)(v17 + 4)), (unsigned int)v23 < *(_DWORD *)(v163.QuadPart + 344)) )
    {
      if ( v21 > 0 || v20 && (_DWORD)v155 != 128 )
      {
        v68 = 2 * *(unsigned __int8 *)(v17 + 9);
        v23 = v68;
        v164.MaximumLength = v68;
        v164.Length = v68;
        if ( v68 > 0x10u )
        {
          PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, v68, 0x4146744Eu);
          v164.Buffer = PoolWithTag;
          v68 = v164.Length;
          v12 = *(_QWORD *)v158;
        }
        if ( v68 )
        {
          memmove(PoolWithTag, (const void *)(v17 + *(unsigned __int16 *)(v17 + 10)), v68);
          v12 = *(_QWORD *)v158;
        }
      }
      if ( v21 > 0 )
      {
        for ( i = 1; ; i = v143 )
        {
          if ( i )
          {
            LODWORD(v30) = v145;
          }
          else
          {
            NtfsCleanupAttributeContext(v23, a10);
            memset(a10, 0, 0x58uLL);
            v30 = *(_QWORD *)v158;
            LODWORD(v140) = 0;
            v63 = *(_QWORD *)v166;
            if ( !NtfsLookupInFileRecord(
                    *(__int64 *)v166,
                    *(__int64 *)v158,
                    (_DWORD *)(*(_QWORD *)v158 + 8LL),
                    v155,
                    &v164,
                    0LL,
                    0,
                    0LL,
                    v140,
                    (__int64)a10) )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(v63, 2, 201430, v64, v30 + 8, v30, 0);
              NtfsAttachRepairInfoPriv(v63, 256, 0LL, (_LIST_ENTRY *)0x33000312D6LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v63, 0xC0000102, 0x312D6u);
              NtfsRaiseStatusInternal(v63, -1073741566, v30 + 8, v30, 201430LL);
            }
            v17 = *a10;
            *(_QWORD *)v172 = *a10;
            if ( (_DWORD)v155 != 32 )
              goto LABEL_83;
            if ( *(_BYTE *)(v17 + 8) )
              goto LABEL_80;
            v65 = *(_DWORD *)(v17 + 16);
            v145 = v65;
            v182 = v65;
            if ( v65 > v153 )
            {
              v154 += v65 - v153;
              v11 += v65 - v153;
              v167 = v11;
              DbgPrint(
                "NtfsChangeAttributeValue: Grown %x, NewSize %x, ValueOffset %x, ValueLength %x, CurrentLength %x, ZeroLength %x\n",
                v65 - v153,
                v154,
                v11,
                v22,
                v65,
                Size[0]);
              v30 = v145;
              v153 = v145;
              v181 = v145;
              if ( v154 > *(_DWORD *)(v163.QuadPart + 360) )
              {
                local_unwind_0();
LABEL_80:
                v66 = *(_QWORD *)v166;
                NtfsAttachCorruption_BadOrOrphanFRS(v166[0], 2, 201459, v64, v30 + 8, v30, 0);
                NtfsAttachRepairInfoPriv(v66, 256, 0LL, (_LIST_ENTRY *)0x34000312F3LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(v66, 0xC0000102, 0x312F3u);
                NtfsRaiseStatusInternal(v66, -1073741566, v30 + 8, v30, 201459LL);
              }
            }
            else
            {
LABEL_83:
              LODWORD(v30) = v145;
            }
            v12 = *(_QWORD *)v158;
          }
          v143 = 0;
          v146 = (v154 + 7 + *(unsigned __int16 *)(v17 + 20)) & 0xFFFFFFF8;
          FileOffset.QuadPart = *a10;
          v173 = (LARGE_INTEGER *)a10[1];
          v62 = a10[6] ? *(unsigned int *)(a10[4] + 16) : *(unsigned int *)(v12 + 8);
          NtfsPinMappedData(
            *(__int64 *)v166,
            *(_QWORD *)(*(_QWORD *)(v12 + 96) + 48LL),
            (LARGE_INTEGER)(v62 << *(_BYTE *)(*(_QWORD *)(v12 + 96) + 492LL)),
            *(_DWORD *)(*(_QWORD *)(v12 + 96) + 360LL),
            (PVOID *)a10 + 2);
          if ( (signed __int32)(v173[3].HighPart - v173[3].LowPart) >= (int)(v146 - *(_DWORD *)(FileOffset.QuadPart + 4)) )
            break;
          MakeRoomForAttribute(v166[0], v158[0]);
          v12 = *(_QWORD *)v158;
        }
        v29 = (LARGE_INTEGER *)a10[1];
        v156 = v29;
        v17 = *a10;
        *(_QWORD *)v172 = *a10;
      }
      else
      {
        v24 = *(_QWORD *)(v12 + 96);
        if ( a10[6] )
          v25 = *(unsigned int *)(a10[4] + 16);
        else
          v25 = *(unsigned int *)(v12 + 8);
        v26 = *(unsigned int *)(v24 + 360);
        FileOffset.QuadPart = v25 << *(_BYTE *)(v24 + 492);
        v27 = *(_QWORD *)(v24 + 48);
        if ( FileOffset.QuadPart + v26 > *(_QWORD *)(v27 + 24) )
        {
          v67 = *(_QWORD *)v166;
          NtfsAttachCorruption_BadOrOrphanFRS(
            v166[0],
            2,
            329155,
            v12,
            *(_QWORD *)(v27 + 176) + 8LL,
            *(_QWORD *)(v27 + 176),
            0);
          NtfsAttachRepairInfoPriv(v67, 256, 0LL, (_LIST_ENTRY *)0x63000505C3LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v67, 0xC0000102, 0x505C3u);
          NtfsRaiseStatusInternal(v67, -1073741566, *(_QWORD *)(v27 + 176) + 8, *(_QWORD *)(v27 + 176), 329155LL);
        }
        if ( !CcPinMappedData(
                *(PFILE_OBJECT *)(v27 + 272),
                &FileOffset,
                v26,
                *(_DWORD *)(*(_QWORD *)v166 + 12LL) & 1,
                (PVOID *)a10 + 2) )
          NtfsRaiseStatusInternal(*(__int64 *)v166, -1073741608, 0, 0, 329169LL);
        if ( a4 )
        {
          v28 = RtlCompareMemory((const void *)(v17 + v11 + *(unsigned __int16 *)(v17 + 20)), a4, v22);
          a4 += v28;
          Src = a4;
          v11 += v28;
          v167 = v11;
          v22 -= v28;
        }
        LODWORD(v29) = (_DWORD)v156;
        LODWORD(v30) = v145;
      }
      v31 = v17 - (_WORD)v29;
      v145 = v17 - (_DWORD)v29;
      LODWORD(v32) = Size[0];
      if ( Size[0] )
      {
        v48 = v30 + *(unsigned __int16 *)(v17 + 20);
        v146 = v48;
        v153 = v48;
        if ( a10[6] )
        {
          v50 = *(unsigned int *)(a10[4] + 16);
          v49 = *(_QWORD *)v158;
        }
        else
        {
          v49 = *(_QWORD *)v158;
          v50 = *(unsigned int *)(*(_QWORD *)v158 + 8LL);
        }
        v51 = NtfsWriteLog(
                *(__int64 *)v166,
                *(_QWORD *)(v163.QuadPart + 48),
                (void *)a10[2],
                7,
                0LL,
                Size[0],
                7,
                0LL,
                0,
                v50 << *(_BYTE *)(*(_QWORD *)(v49 + 96) + 492LL),
                v31,
                v48,
                *(_DWORD *)(v163.QuadPart + 360));
        v52 = v156;
        v156[1] = v51;
        v148 = 0;
        v53 = (LARGE_INTEGER *)((char *)v52 + v145);
        v173 = v53;
        if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 2) != 0 )
        {
          McTemplateU0ddid_EtwWriteTransfer(
            v52[4].QuadPart & 0xFFFFFFFFFFFFLL,
            &attrsup_c14829,
            HIWORD(v52[5].u.LowPart),
            v52[5].HighPart,
            v52[4].QuadPart,
            v53->LowPart);
          v52 = v156;
          v53 = v173;
        }
        LODWORD(v152) = (v146 + Size[0] + 7) & 0xFFFFFFF8;
        HighPart = v53->HighPart;
        FileOffset.QuadPart = v146;
        if ( (unsigned int)v152 < HighPart )
        {
          v148 = 1;
          memset((char *)v53 + v146, 0, (unsigned int)Size[0]);
          v53 = v173;
          HighPart = v173->HighPart;
          v52 = v156;
        }
        memmove((char *)v53 + (unsigned int)v152, (char *)v53 + HighPart, v52[3].LowPart - HighPart - v145);
        v55 = (int)v152;
        v56 = v173;
        v156[3].LowPart += (_DWORD)v152 - v173->HighPart;
        v56->HighPart = v55;
        v32 = (unsigned int)Size[0];
        v56[2].LowPart = (unsigned __int16)(LOWORD(Size[0]) + v146 - WORD2(v56[2].QuadPart));
        if ( !v148 )
        {
          memset((char *)v56 + FileOffset.QuadPart, 0, v32);
          LODWORD(v32) = Size[0];
        }
        v31 = v145;
      }
      if ( !v22 )
      {
        v46 = Size[1];
        if ( (_DWORD)v32 )
        {
LABEL_38:
          if ( v46 )
          {
            if ( (_DWORD)v155 != 128 )
            {
              Scb = NtfsCreateScb(v166[0], v158[0], v155, (unsigned int)&v164, 1, 0LL, 0LL);
              if ( Scb )
                *(_DWORD *)(Scb + 192) &= 0xFFFFFDDF;
            }
          }
          goto LABEL_94;
        }
        if ( !Size[1] )
        {
LABEL_94:
          if ( (_BYTE *)v164.Buffer != v185 )
            ExFreePoolWithTag(v164.Buffer, 0);
          return;
        }
      }
      v33 = v11 + *(unsigned __int16 *)(v17 + 20);
      v153 = v33;
      if ( v11 >= (unsigned int)v30 )
      {
        v34 = 0LL;
        v183 = 0LL;
        v36 = 0;
        v35 = Size[1];
      }
      else
      {
        v34 = (__int64 *)(v17 + v33);
        v183 = v34;
        v35 = Size[1];
        if ( Size[1] )
          v36 = v30 - v11;
        else
          v36 = v22;
      }
      if ( a10[6] )
      {
        v38 = *(unsigned int *)(a10[4] + 16);
        v37 = *(_QWORD *)v158;
      }
      else
      {
        v37 = *(_QWORD *)v158;
        v38 = *(unsigned int *)(*(_QWORD *)v158 + 8LL);
      }
      v39 = NtfsWriteLog(
              *(__int64 *)v166,
              *(_QWORD *)(v163.QuadPart + 48),
              (void *)a10[2],
              7,
              (__int64 *)a4,
              v22,
              7,
              v34,
              v36,
              v38 << *(_BYTE *)(*(_QWORD *)(v37 + 96) + 492LL),
              v31,
              v33,
              *(_DWORD *)(v163.QuadPart + 360));
      v40 = v156;
      v156[1] = v39;
      if ( v35 )
      {
        v146 = 1;
        v41 = 1;
      }
      else
      {
        v146 = 0;
        v41 = 0;
      }
      v149 = 0;
      v42 = v145;
      v43 = (char *)v40 + v145;
      if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 2) != 0 )
        McTemplateU0ddid_EtwWriteTransfer(
          v40[4].QuadPart & 0xFFFFFFFFFFFFLL,
          &attrsup_c14829,
          HIWORD(v40[5].u.LowPart),
          v40[5].HighPart,
          v40[4].QuadPart,
          *(_DWORD *)v43);
      if ( v41 )
      {
        v44 = v153;
        v146 = (v22 + v153 + 7) & 0xFFFFFFF8;
        if ( v146 < *((_DWORD *)v43 + 1) )
        {
          v149 = 1;
          if ( v22 )
          {
            v60 = &v43[v153];
            if ( a4 )
              memmove(v60, a4, v22);
            else
              memset(v60, 0, v22);
          }
        }
        v57 = *((unsigned int *)v43 + 1);
        v58 = v40[3].LowPart - (_DWORD)v57 - v42;
        v59 = v146;
        memmove(&v43[v146], &v43[v57], v58);
        v40[3].LowPart += v59 - *((_DWORD *)v43 + 1);
        *((_DWORD *)v43 + 1) = v59;
        *((_DWORD *)v43 + 4) = (unsigned __int16)(v44 + v22 - *((_WORD *)v43 + 10));
      }
      else
      {
        v44 = v153;
      }
      if ( !v149 )
      {
        v45 = &v43[v44];
        if ( a4 )
          memmove(v45, a4, v22);
        else
          memset(v45, 0, v22);
      }
      v46 = Size[1];
      goto LABEL_38;
    }
  }
  v69 = *(_QWORD *)v172;
  LOWORD(v180) = 2 * *(unsigned __int8 *)(*(_QWORD *)v172 + 9LL);
  WORD1(v180) = v180;
  *((_QWORD *)&v180 + 1) = *(_QWORD *)v172 + *(unsigned __int16 *)(*(_QWORD *)v172 + 10LL);
  v70 = *(_QWORD *)v179;
  v71 = *(_QWORD *)v178;
  v156 = (LARGE_INTEGER *)NtfsCreateScb(v178[0], v179[0], **(_DWORD **)v172, (unsigned int)&v180, 0, 0LL, (__int64)v157);
  v72 = v156;
  v152 = v156;
  NtfsSnapshotScb(v71, (__int64)v156);
  v144 = 0;
  v151 = 0;
  v150 = 0;
  v142 = 0;
  v163.QuadPart = 0LL;
  v175.QuadPart = 0LL;
  if ( (v72[24].LowPart & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(v71, (__int64)v72, v69);
    NtfsSnapshotScb(v71, (__int64)v72);
  }
  v73 = v154;
  if ( v170 == 32 && a6 && v154 > v72[4].LowPart )
    v144 = 1;
  v74.QuadPart = v154;
  v175.QuadPart = v154;
  *(_QWORD *)v178 = v154 - v72[4].QuadPart;
  v163.QuadPart = v167;
  if ( *(_BYTE *)(v69 + 8) )
  {
    NtfsCreateInternalAttributeStream(v71, (__int64)v72, 1, 0, (__int64)L",.", 0LL);
  }
  else
  {
    NtfsConvertToNonresident(v71, v70, v69, a8, v176);
    v69 = *(_QWORD *)v176;
    *(_QWORD *)v172 = *(_QWORD *)v176;
  }
  if ( *(_DWORD *)(v69 + 44) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v71, 2, 201855, v75, v70 + 8, v70, 0);
    NtfsAttachRepairInfoPriv(v71, 256, v69, (_LIST_ENTRY *)0x350003147FLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v71, 0xC0000102, 0x3147Fu);
    NtfsRaiseStatusInternal(v71, -1073741566, v70 + 8, v70, 201855LL);
  }
  v76 = *(_DWORD *)(v69 + 40);
  if ( v73 > v76 )
  {
    v174 = 0LL;
    if ( a9 )
    {
      if ( !v164.Length )
      {
        v77 = *(unsigned __int8 *)(v69 + 9);
        if ( (_BYTE)v77 )
        {
          v78 = 2 * v77;
          v164.MaximumLength = v78;
          v164.Length = v78;
          if ( v78 > 0x10u )
          {
            Buffer = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, v78, 0x4146744Eu);
            v164.Buffer = Buffer;
            v78 = v164.Length;
          }
          else
          {
            Buffer = v164.Buffer;
          }
          if ( v78 )
            memmove(Buffer, (const void *)(v69 + *(unsigned __int16 *)(v69 + 10)), v78);
        }
      }
      v150 = 1;
      v76 = *(_DWORD *)(v69 + 40);
    }
    v80 = v73 - v76;
    v81 = v80;
    v174 = v80;
    if ( v72[31].LowPart != 32 )
      goto LABEL_123;
    if ( v76 <= 0x4000 )
    {
      if ( v76 <= 0x1000 )
        goto LABEL_123;
      v81 = v80 + 4096LL;
    }
    else
    {
      v81 = v80 + 0x2000LL;
    }
    v174 = v81;
LABEL_123:
    NtfsAddAllocation(v71, (v81 + *(unsigned int *)(v168.QuadPart + 480)) >> *(_BYTE *)(v168.QuadPart + 488), 0, 0LL);
    v82 = v168;
    if ( (v72[24].LowPart & 0x10) != 0 )
    {
      *(LARGE_INTEGER *)(v70 + 160) = v72[57];
      *(_DWORD *)(v70 + 184) |= 0x40000000u;
    }
    goto LABEL_125;
  }
  v82 = v168;
  v107 = *(_DWORD *)(v168.QuadPart + 356);
  if ( v107 <= v76 - v73
    && (v72[31].LowPart != 32 || v70 != *(_QWORD *)(*(_QWORD *)(v168.QuadPart + 48) + 176LL) && 2 * (v107 + v73) < v76) )
  {
    v151 = 1;
  }
LABEL_125:
  v83 = Length;
  v84 = Src;
  if ( Length && Src )
  {
    LOBYTE(v85) = a7;
  }
  else
  {
    LODWORD(v85) = a7;
    if ( !a7 || !a6 )
    {
      v86 = a6;
      goto LABEL_128;
    }
  }
  v94 = v72[5];
  if ( v163.QuadPart >= v94.QuadPart )
  {
    v95 = v163.LowPart - v94.LowPart;
    v146 = v163.LowPart - v94.LowPart;
    v143 = 0;
  }
  else
  {
    v146 = 0;
    v143 = 1;
    v95 = 0;
  }
  if ( (_BYTE)v85 )
  {
    v171 = 0;
    v160 = 0;
    v96 = v94.LowPart & 0xFFF;
    v162 = v96;
    *(_QWORD *)&Size[1] = v94.QuadPart & 0xFFFFFFFFFFFFF000uLL;
    while ( v95 )
    {
      v116 = v95;
      if ( 4096 - v96 <= v95 )
        v116 = 4096 - v96;
      if ( v159 )
      {
        CcUnpinData(v159);
        v159 = 0LL;
      }
      NtfsPinStream(v71, v72, *(_QWORD *)&Size[1], v96 + v116, &v159, &v161);
      v161 = (char *)v161 + v96;
      v117 = *(_QWORD *)&Size[1];
      NtfsWriteLog(v71, (__int64)v72, v159, 8, 0LL, v116, 0, 0LL, 0, *(__int64 *)&Size[1], v96, 0, v96 + v116);
      memset(v161, 0, v116);
      v95 -= v116;
      v146 = v95;
      *(_QWORD *)&Size[1] = v117 + 4096;
      v96 = 0;
      v162 = 0;
    }
    *(_QWORD *)&Size[1] = v163.QuadPart & 0xFFFFFFFFFFFFF000uLL;
    v97 = v163.LowPart & 0xFFF;
    v162 = v97;
    v98 = Length;
    v99 = Length;
    v160 = Length;
    if ( v143 )
    {
      v100 = v72[5].LowPart - v163.LowPart;
      v171 = v100;
      if ( v144 && Length + v97 > 0x1000 )
      {
        v101 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Length, 0x4146744Eu);
        v177 = v101;
        memmove(v101, Src, Length);
        Src = v101;
        v144 = 0;
        v99 = Length;
        v98 = Length;
      }
      else
      {
        v101 = (char *)Src;
      }
      if ( !a6 )
      {
        if ( v100 > v98 )
          v100 = v98;
        v171 = v100;
      }
      v102 = *(_QWORD *)&Size[1];
      while ( v100 )
      {
        v103 = 4096 - v97;
        v104 = 4096 - v97;
        LODWORD(v155) = 4096 - v97;
        if ( 4096 - v97 > v99 )
        {
          v104 = v99;
          LODWORD(v155) = v99;
        }
        if ( v103 >= v100 )
          v103 = v100;
        if ( v103 > v104 )
          v105 = v103 + v97;
        else
          v105 = v104 + v97;
        v153 = v105;
        if ( v104 )
        {
          v146 = 8;
          FileOffset.QuadPart = (LONGLONG)v101;
        }
        else
        {
          v146 = 0;
          FileOffset.QuadPart = 0LL;
        }
        if ( v159 )
        {
          CcUnpinData(v159);
          v159 = 0LL;
          v102 = *(_QWORD *)&Size[1];
        }
        NtfsPinStream(v71, v72, v102, v153, &v159, &v161);
        v161 = (char *)v161 + v97;
        LOWORD(v141) = v97;
        v106 = v155;
        NtfsWriteLog(
          v71,
          (__int64)v72,
          v159,
          v146,
          (__int64 *)FileOffset.QuadPart,
          v155,
          8,
          (__int64 *)v161,
          v103,
          *(__int64 *)&Size[1],
          v141,
          0,
          v153);
        if ( v106 )
          memmove(v161, v101, v106);
        v100 -= v103;
        v171 = v100;
        v99 = v160 - v106;
        v160 -= v106;
        v102 = *(_QWORD *)&Size[1] + 4096LL;
        *(_QWORD *)&Size[1] += 4096LL;
        v97 = 0;
        v162 = 0;
        v101 += (unsigned int)v155;
        Src = v101;
      }
    }
    else
    {
      v101 = (char *)Src;
      v102 = *(_QWORD *)&Size[1];
    }
    while ( v99 )
    {
      v118 = 4096 - v97;
      if ( 4096 - v97 > v99 )
        v118 = v99;
      if ( v159 )
      {
        CcUnpinData(v159);
        v159 = 0LL;
        v102 = *(_QWORD *)&Size[1];
      }
      NtfsPinStream(v71, v72, v102, v118, &v159, &v161);
      v161 = (char *)v161 + v97;
      NtfsWriteLog(
        v71,
        (__int64)v72,
        v159,
        8,
        (__int64 *)v101,
        v118,
        0,
        0LL,
        0,
        *(__int64 *)&Size[1],
        v97,
        0,
        v118 + v97);
      memmove(v161, v101, v118);
      v99 = v160 - v118;
      v160 -= v118;
      v102 = *(_QWORD *)&Size[1] + 4096LL;
      *(_QWORD *)&Size[1] += 4096LL;
      v97 = 0;
      v162 = 0;
      v101 += v118;
      Src = v101;
    }
    v70 = *(_QWORD *)v179;
    v74 = v175;
  }
  else
  {
    if ( v95 )
    {
      NtfsCheckpointCurrentTransaction(v71);
      if ( !(unsigned __int8)NtfsZeroData(v71, (_DWORD)v72, (PFILE_OBJECT)v72[34].QuadPart, v95, 0LL, 0LL) )
        NtfsRaiseStatusInternal(v71, -1073741608, 0, 0, 202393LL);
      v83 = Length;
    }
    if ( !(unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))CcCopyWriteEx)(
                             (LARGE_INTEGER)v72[34].QuadPart,
                             &v163,
                             v83,
                             *(_BYTE *)(v71 + 12) & 1,
                             v84,
                             0LL) )
      NtfsRaiseStatusInternal(v71, -1073741608, 0, 0, 202405LL);
  }
  v108 = v163.QuadPart + Length;
  v109 = v72 + 5;
  v110 = v72[5];
  v111 = v156;
  if ( v108 > v110.QuadPart )
  {
    v112 = (unsigned int *)&v72[24];
    LowPart = v72[24].LowPart;
    if ( (LowPart & 0x200) != 0 )
    {
      LowPart = v156[24].LowPart;
      v110 = v156[5];
      v72 = v152;
    }
    if ( (LowPart & 0x20000) == 0 )
      goto LABEL_183;
    v119 = v72 + 56;
    QuadPart = v72[56].QuadPart;
    if ( QuadPart >= v108 )
    {
      if ( v110.QuadPart <= v108 )
        goto LABEL_183;
      if ( *(_QWORD *)(v72[35].QuadPart + 16) )
      {
        if ( v108 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (LowPart & 0x200) != 0 && QuadPart != 0x7FFFFFFFFFFFFFFFLL )
            v72 = v152;
          v119->QuadPart = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v122 = (v108 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v122 < QuadPart )
          {
            if ( (LowPart & 0x200) != 0 )
              v72 = v152;
            v119->QuadPart = v122;
          }
        }
        goto LABEL_183;
      }
      if ( (LowPart & 0x200) == 0 )
      {
LABEL_240:
        v119->QuadPart = v108;
LABEL_183:
        v109->QuadPart = v108;
        if ( a7 )
          v142 = 1;
        SetFlagInterlocked(v112, 4u);
        goto LABEL_186;
      }
      v121 = QuadPart == v108;
    }
    else
    {
      v121 = (LowPart & 0x200) == 0;
    }
    if ( !v121 )
      v72 = v152;
    goto LABEL_240;
  }
LABEL_186:
  v86 = a6;
  if ( a6 )
  {
    v114 = v72[24].LowPart;
    if ( (v114 & 0x200) != 0 )
    {
      v114 = v111[24].LowPart;
      v72 = v152;
    }
    if ( (v114 & 0x20000) == 0 )
      goto LABEL_190;
    v123 = v72 + 56;
    v124 = v72[56].QuadPart;
    if ( v124 >= v108 )
    {
      if ( v109->QuadPart <= v108 )
      {
LABEL_273:
        v86 = a6;
LABEL_190:
        v109->QuadPart = v108;
        goto LABEL_191;
      }
      if ( !*(_QWORD *)(v72[35].QuadPart + 16) )
      {
        if ( (v114 & 0x200) == 0 || v124 == v108 )
          goto LABEL_272;
LABEL_271:
        v72 = v152;
LABEL_272:
        v123->QuadPart = v108;
        goto LABEL_273;
      }
      if ( v108 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v126 = (v108 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v126 < v124 )
        {
          if ( (v114 & 0x200) != 0 )
            v72 = v152;
          v123->QuadPart = v126;
        }
        goto LABEL_273;
      }
      if ( (v114 & 0x200) == 0 )
        goto LABEL_272;
      v125 = v124 == 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v125 = (v114 & 0x200) == 0;
    }
    if ( v125 )
      goto LABEL_272;
    goto LABEL_271;
  }
LABEL_191:
  LODWORD(v85) = a7;
  v82 = v168;
LABEL_128:
  if ( !v86 )
  {
    v89 = v170;
    goto LABEL_133;
  }
  v87 = v72 + 24;
  v88 = v72[24].LowPart;
  if ( (v88 & 0x20000) != 0 && v72[4].QuadPart < v74.QuadPart )
  {
    v127 = v72 + 56;
    v128 = v72[56].QuadPart;
    v129 = v128;
    if ( v74.QuadPart < v128 )
      v129 = v74.QuadPart;
    v130 = v72 + 5;
    v131 = v72[5];
    if ( v129 <= v131.QuadPart )
      goto LABEL_292;
    if ( (v88 & 0x200) != 0 )
    {
      v88 = v156[24].LowPart;
      v128 = v156[56].QuadPart;
      v131 = v156[5];
      v72 = v152;
    }
    if ( (v88 & 0x20000) != 0 )
    {
      if ( v128 < v129 )
      {
        v132 = (v88 & 0x200) == 0;
        goto LABEL_295;
      }
      if ( v131.QuadPart > v129 )
      {
        if ( *(_QWORD *)(v72[35].QuadPart + 16) && v129 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v133 = (v129 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v133 < v128 )
          {
            if ( (v88 & 0x200) != 0 )
              v72 = v152;
            v127->QuadPart = v133;
          }
          LODWORD(v85) = a7;
          goto LABEL_291;
        }
        if ( (v88 & 0x200) == 0 )
          goto LABEL_297;
        v132 = v128 == v129;
LABEL_295:
        if ( !v132 )
          v72 = v152;
LABEL_297:
        v127->QuadPart = v129;
      }
    }
LABEL_291:
    v130->QuadPart = v129;
LABEL_292:
    v82 = v168;
  }
  v72[4] = v74;
  if ( !(_BYTE)v85 )
    goto LABEL_131;
  v115 = v87->LowPart;
  if ( (v87->LowPart & 0x200) != 0 )
  {
    v115 = v156[24].LowPart;
    v72 = v152;
  }
  if ( (v115 & 0x20000) != 0 )
  {
    v134 = v72 + 56;
    v135 = v72[56].QuadPart;
    if ( v135 >= v74.QuadPart )
    {
      if ( v72[5].QuadPart <= v74.QuadPart )
        goto LABEL_195;
      if ( *(_QWORD *)(v72[35].QuadPart + 16) )
      {
        if ( v74.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
        {
          v85 = (v74.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v85 < v135 )
          {
            if ( (v115 & 0x200) != 0 )
              v72 = v152;
            v134->QuadPart = v85;
          }
          goto LABEL_195;
        }
        if ( (v115 & 0x200) == 0 || v135 == 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_314;
      }
      else if ( (v115 & 0x200) == 0 || v135 == v74.QuadPart )
      {
        goto LABEL_314;
      }
    }
    else if ( (v115 & 0x200) == 0 )
    {
      goto LABEL_314;
    }
    v72 = v152;
LABEL_314:
    *v134 = v74;
  }
LABEL_195:
  v72[5] = v74;
LABEL_131:
  v89 = v170;
  if ( v170 == 32 && *(__int64 *)v178 > 0 )
  {
    v136 = *(_QWORD *)(v82.QuadPart + 104);
    if ( v136 )
    {
      if ( v70 == *(_QWORD *)(v136 + 176) )
      {
        ((void (__fastcall *)(_QWORD, _QWORD))NtfsCheckSecurityFragmentation)(v71, (LARGE_INTEGER)v82.QuadPart);
        v82 = v168;
      }
    }
  }
  v86 = a6;
LABEL_133:
  v90 = v72[5];
  if ( v90.QuadPart < v72[56].QuadPart && (BYTE4(v72[55].QuadPart) || (v72[62].LowPart & 1) != 0) )
    v72[56] = v90;
  if ( v151 )
  {
    if ( v72[31].LowPart == 32 )
    {
      v74.QuadPart += *(unsigned int *)(v82.QuadPart + 356);
      v175 = v74;
    }
    NtfsDeleteAllocation(
      v71,
      (_FILE_OBJECT *)v72[34].QuadPart,
      (struct _CC_FILE_SIZES *)v72,
      (v74.QuadPart + *(unsigned int *)(v82.QuadPart + 480)) >> *(_BYTE *)(v82.QuadPart + 488),
      0x7FFFFFFFFFFFFFFFLL,
      1u,
      0);
    if ( (v72[24].LowPart & 0x10) != 0 )
    {
      *(LARGE_INTEGER *)(v70 + 160) = v72[57];
      *(LARGE_INTEGER *)(v70 + 168) = v72[4];
      *(_DWORD *)(v70 + 184) |= 0x40000008u;
    }
    if ( !v142 )
      goto LABEL_141;
    goto LABEL_335;
  }
  if ( v86 )
  {
    v91 = (_FILE_OBJECT *)v72[34].QuadPart;
    if ( !v91 )
    {
      if ( a8 )
      {
        v137 = *(_QWORD *)(*(_QWORD *)(v71 + 104) + 184LL);
        v91 = 0LL;
        if ( *(_QWORD *)(*(_QWORD *)(v137 + 48) + 40LL) == v72[35].QuadPart + 16 )
          v91 = *(_FILE_OBJECT **)(v137 + 48);
      }
      else
      {
        NtfsCreateInternalAttributeStream(v71, (__int64)v72, 0, 0, (__int64)L".0", 0LL);
        v91 = (_FILE_OBJECT *)v72[34].QuadPart;
      }
    }
    NtfsSetBothCacheSizes(v71, v91, (struct _CC_FILE_SIZES *)&v72[3], (__int64)v72);
    if ( (v72[24].LowPart & 0x10) != 0 )
    {
      *(LARGE_INTEGER *)(v70 + 168) = v72[4];
      *(_DWORD *)(v70 + 184) |= 8u;
    }
    LODWORD(v85) = v142;
    goto LABEL_140;
  }
  if ( v142 )
  {
LABEL_335:
    LOBYTE(v85) = 1;
LABEL_140:
    NtfsWriteFileSizes(v71, (_DWORD)v72, 0, v85, 1, 1);
  }
LABEL_141:
  if ( v150 )
  {
    v92 = v176;
    ((void (__fastcall *)(_QWORD, _QWORD))NtfsCleanupAttributeContext)((LARGE_INTEGER)v90.QuadPart, v176);
    memset(v92, 0, 0x58uLL);
    LODWORD(v140) = 0;
    if ( !NtfsLookupInFileRecord(v71, v70, (_DWORD *)(v70 + 8), v89, &v164, 0LL, 0, 0LL, v140, (__int64)v92) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v71, 2, 202636, v93, v70 + 8, v70, 0);
      NtfsAttachRepairInfoPriv(v71, 256, 0LL, (_LIST_ENTRY *)0x360003178CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v71, 0xC0000102, 0x3178Cu);
      NtfsRaiseStatusInternal(v71, -1073741566, v70 + 8, v70, 202636LL);
    }
  }
  if ( v177 )
    ExFreePoolWithTag(v177, 0);
  if ( (_BYTE *)v164.Buffer != v185 )
    ExFreePoolWithTag(v164.Buffer, 0);
  if ( v159 )
    CcUnpinData(v159);
}
