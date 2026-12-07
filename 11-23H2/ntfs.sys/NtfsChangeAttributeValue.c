/*
 * XREFs of NtfsChangeAttributeValue
 * Callers:
 *     NtfsAddAllocationForResidentWrite
 *     NtfsAddToAttributeList
 *     NtfsAllocateRecord
 *     NtfsClearPerFileQuota
 *     NtfsCommonCleanup
 *     NtfsConvertToNonresident
 *     NtfsCreateIndex
 *     NtfsDeallocateRecord
 *     NtfsDeleteFromAttributeList
 *     NtfsDeleteUsnWorker
 *     NtfsGrowStandardInformation
 *     NtfsReplaceFileEas
 *     NtfsResidentWrite
 *     NtfsResizeCorruptLog
 *     NtfsSetAllocationInfo
 *     NtfsSetEndOfFileInfo
 *     NtfsSetFsLabelInfo
 *     NtfsSetReparsePointInternal
 *     NtfsSetupUsnJournal
 *     NtfsStoreSecurityDescriptor
 *     NtfsUpdateAttributeListLastCompactedSize
 *     NtfsUpdateFileNameFlags
 *     NtfsUpdateFileQuota
 *     NtfsUpdateFileRecordUsn
 *     NtfsUpdateStandardInformation
 *     NtfsUpdateStorageReserveAreaTable
 *     NtfsUpdateVolumeInfo
 *     NtfsUpgradeAttributeDefTable
 *     NtfsUsnTrackModifiedRanges
 *     NtfsZeroRangeInStream
 *     NtOfsSetLength
 *     TxfAddTxfDataAttributeInternal
 *     TxfChangeReparsePoint
 *     TxfInitializeTopsStream
 *     TxfMoveAttrToDifferentFile
 *     TxfUpdateTopsMetadataStream
 *     TxfUpdateTxfDataAttributeMembers
 *     UpdateAttributeListEntry
 * Callees:
 *     __security_check_cookie
 *     _local_unwind_0
 *     MakeRoomForAttribute
 *     McTemplateU0ddid_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAddAllocation
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckSecurityFragmentation
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsDeleteAllocation
 *     NtfsLookupInFileRecord
 *     NtfsPinMappedData
 *     NtfsPinStream
 *     NtfsRaiseStatusInternal
 *     NtfsSetBothCacheSizes
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 *     NtfsZeroData
 *     SetFlagInterlocked
 */

void __fastcall NtfsChangeAttributeValue(
        _LIST_ENTRY *a1,
        __int64 a2,
        unsigned int a3,
        void *a4,
        unsigned int Length,
        char a6,
        char a7,
        char a8,
        char a9,
        __int64 *a10)
{
  __int64 v10; // rdi
  unsigned int v11; // r15d
  LARGE_INTEGER v12; // r10
  char *v14; // r9
  unsigned __int64 *v15; // rbx
  bool v16; // al
  WCHAR *PoolWithTag; // r11
  LARGE_INTEGER *v18; // rcx
  __int64 v19; // rsi
  char v20; // r8
  unsigned int v21; // r13d
  unsigned int v22; // edx
  signed int v23; // r12d
  unsigned int v24; // r14d
  __int64 v25; // rcx
  _QWORD *v26; // r12
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // r10
  __int64 v30; // rcx
  unsigned int v31; // eax
  void **QuadPart; // rdx
  LARGE_INTEGER *v33; // rax
  _QWORD *v34; // rcx
  __int16 LowPart; // r8
  unsigned int v36; // r9d
  unsigned int v37; // eax
  unsigned int v38; // edx
  unsigned __int64 *v39; // r9
  unsigned int v40; // esi
  int v41; // r13d
  LARGE_INTEGER v42; // rax
  __int64 v43; // r10
  LARGE_INTEGER v44; // rax
  LARGE_INTEGER *v45; // r15
  char v46; // r12
  ULONG v47; // esi
  char *v48; // r13
  int v49; // r12d
  char *v50; // rcx
  __int16 *v51; // rax
  __int16 v52; // r10
  LARGE_INTEGER v53; // rax
  __int64 v54; // r11
  LARGE_INTEGER v55; // rax
  LARGE_INTEGER *v56; // rdx
  unsigned __int64 *v57; // r9
  __int64 v58; // rcx
  unsigned int v59; // r8d
  unsigned __int64 *v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rdx
  size_t v63; // r8
  unsigned int v64; // esi
  char *v65; // rcx
  char v66; // al
  LARGE_INTEGER *v67; // r8
  __int64 v68; // rdx
  char v69; // cl
  __int64 v70; // rax
  int v71; // r12d
  __int64 v72; // r12
  _LIST_ENTRY *v73; // rsi
  __int64 v74; // r9
  _LIST_ENTRY *v75; // rbx
  USHORT v76; // ax
  __int64 v77; // rdi
  __int64 IoIssuerThread; // rbx
  __int64 v79; // r13
  __int16 *v80; // rsi
  int v81; // r8d
  unsigned int *v82; // r12
  unsigned int v83; // r14d
  signed __int64 v84; // r15
  __int64 v85; // r9
  unsigned int v86; // ecx
  unsigned int v87; // edx
  char v88; // r11
  ULONG v89; // edx
  void *v90; // rdi
  __int64 v91; // r14
  LARGE_INTEGER v92; // rax
  ULONG v93; // r15d
  unsigned int v94; // ecx
  unsigned int v95; // r12d
  unsigned int v96; // edi
  unsigned int v97; // edx
  unsigned __int64 *v98; // rax
  unsigned __int64 *v99; // r14
  LARGE_INTEGER v100; // r15
  LONGLONG v101; // r9
  char *v102; // rcx
  char v103; // r10
  unsigned int v104; // edx
  char v105; // r14
  unsigned int v106; // ecx
  __int64 v107; // rdx
  __int64 v108; // rcx
  _FILE_OBJECT *v109; // rdx
  char v110; // r9
  __int64 v111; // r9
  unsigned int v112; // edi
  unsigned int v113; // r15d
  unsigned int v114; // ecx
  unsigned int v115; // ecx
  unsigned int v116; // edx
  __int16 v117; // ax
  USHORT v118; // ax
  WCHAR *Buffer; // rcx
  unsigned int v120; // eax
  unsigned int v121; // r14d
  __int64 v122; // rdx
  __int64 v123; // rcx
  unsigned int v124; // edi
  LARGE_INTEGER v125; // r12
  unsigned int v126; // edi
  PVOID v127; // r15
  __int64 v128; // rdi
  signed __int64 *v129; // r8
  LONGLONG v130; // r10
  signed __int64 v131; // rcx
  signed __int64 *v132; // r8
  LONGLONG v133; // r11
  signed __int64 v134; // rcx
  signed __int64 *v135; // r9
  signed __int64 v136; // rdx
  signed __int64 v137; // rcx
  signed __int64 *v138; // rdi
  signed __int64 v139; // r11
  unsigned int v140; // r8d
  signed __int64 v141; // r11
  signed __int64 *v142; // rdx
  signed __int64 v143; // r9
  signed __int64 v144; // r8
  __int64 v145; // rax
  __int64 v146; // rcx
  int v147; // ebx
  __int64 v148; // [rsp+0h] [rbp-1E8h] BYREF
  __int64 v149; // [rsp+48h] [rbp-1A0h]
  int v150; // [rsp+50h] [rbp-198h]
  unsigned int v151; // [rsp+60h] [rbp-188h]
  char v152; // [rsp+70h] [rbp-178h]
  unsigned int v153; // [rsp+74h] [rbp-174h]
  char v154; // [rsp+78h] [rbp-170h]
  char v155; // [rsp+79h] [rbp-16Fh]
  char v156; // [rsp+7Ah] [rbp-16Eh]
  __int16 *v157; // [rsp+80h] [rbp-168h]
  size_t Size; // [rsp+88h] [rbp-160h]
  LARGE_INTEGER v159; // [rsp+90h] [rbp-158h]
  char v160; // [rsp+98h] [rbp-150h]
  char v161; // [rsp+99h] [rbp-14Fh]
  char v162; // [rsp+9Ah] [rbp-14Eh]
  unsigned int v163; // [rsp+9Ch] [rbp-14Ch]
  unsigned int v164; // [rsp+A0h] [rbp-148h]
  char v165[4]; // [rsp+A4h] [rbp-144h] BYREF
  LARGE_INTEGER *i; // [rsp+A8h] [rbp-140h]
  int v167; // [rsp+B0h] [rbp-138h]
  PVOID Bcb; // [rsp+B8h] [rbp-130h] BYREF
  void *v169; // [rsp+C0h] [rbp-128h]
  void *Src; // [rsp+C8h] [rbp-120h]
  _LIST_ENTRY *v171; // [rsp+D0h] [rbp-118h]
  void *v172; // [rsp+D8h] [rbp-110h] BYREF
  int v173; // [rsp+E0h] [rbp-108h]
  LARGE_INTEGER v174; // [rsp+E8h] [rbp-100h] BYREF
  UNICODE_STRING v175; // [rsp+F0h] [rbp-F8h] BYREF
  int v176[2]; // [rsp+100h] [rbp-E8h]
  __int64 v177; // [rsp+108h] [rbp-E0h]
  unsigned __int64 *v178; // [rsp+110h] [rbp-D8h]
  LARGE_INTEGER FileOffset; // [rsp+118h] [rbp-D0h] BYREF
  unsigned int v180; // [rsp+120h] [rbp-C8h]
  int v181; // [rsp+128h] [rbp-C0h]
  int v182; // [rsp+12Ch] [rbp-BCh]
  int v183; // [rsp+130h] [rbp-B8h]
  __int64 v184; // [rsp+138h] [rbp-B0h]
  int v185[2]; // [rsp+140h] [rbp-A8h]
  int v186[2]; // [rsp+148h] [rbp-A0h]
  signed __int64 v187; // [rsp+150h] [rbp-98h]
  __int64 v188; // [rsp+158h] [rbp-90h]
  void *v189; // [rsp+160h] [rbp-88h]
  PVOID v190; // [rsp+168h] [rbp-80h]
  UNICODE_STRING v191; // [rsp+170h] [rbp-78h] BYREF
  unsigned int v192; // [rsp+180h] [rbp-68h]
  unsigned int v193; // [rsp+184h] [rbp-64h]
  unsigned __int64 *v194; // [rsp+188h] [rbp-60h]
  __int64 *v195; // [rsp+190h] [rbp-58h]
  _BYTE v196[16]; // [rsp+198h] [rbp-50h] BYREF

  v195 = &v148;
  v10 = (__int64)a4;
  v11 = a3;
  v12.QuadPart = a2;
  v159.QuadPart = a2;
  v171 = a1;
  *(_QWORD *)v186 = a1;
  *(_QWORD *)v176 = a2;
  v180 = a3;
  Src = a4;
  v14 = (char *)a10;
  v169 = a10;
  v189 = a10;
  v15 = 0LL;
  *(_QWORD *)v185 = 0LL;
  v191 = 0LL;
  v164 = 0;
  v177 = *(_QWORD *)(a2 + 96);
  v184 = v177;
  v165[0] = 0;
  v16 = 0;
  v172 = 0LL;
  LODWORD(Size) = 0;
  Bcb = 0LL;
  v190 = 0LL;
  *(_QWORD *)&v175.Length = 0LL;
  PoolWithTag = (WCHAR *)v196;
  v175.Buffer = (PWCH)v196;
  v18 = (LARGE_INTEGER *)a10[1];
  i = v18;
  v19 = *a10;
  *(_QWORD *)v185 = v19;
  v167 = *(_DWORD *)v19;
  v183 = v167;
  v20 = *(_BYTE *)(v19 + 8);
  if ( v20 )
  {
    if ( *(_DWORD *)(v19 + 44) )
    {
      v147 = a2 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x3200031234LL, (__int64)a10, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, v19, (_LIST_ENTRY *)0x3200031234LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31234u);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, v147, v159.LowPart, 201268LL);
      __debugbreak();
    }
    v21 = *(_DWORD *)(v19 + 40);
  }
  else
  {
    v21 = *(_DWORD *)(v19 + 16);
  }
  LODWORD(v157) = v21;
  if ( a6 )
  {
    v24 = Length;
    v164 = v11 + Length;
    v22 = v11 + Length - v21;
    v163 = v22;
    v23 = ((v11 + Length + 7) & 0xFFFFFFF8) - ((v21 + 7) & 0xFFFFFFF8);
    PoolWithTag = (WCHAR *)v196;
    v16 = v11 + Length > *(_DWORD *)(v177 + 360);
  }
  else
  {
    v164 = v21;
    v22 = 0;
    v163 = 0;
    v23 = 0;
    v24 = Length;
  }
  if ( v10 )
  {
    if ( v11 > v21 )
    {
      LODWORD(Size) = v11 - v21;
    }
  }
  else if ( v11 >= v21 )
  {
    LODWORD(Size) = v24 + v11 - v21;
    v11 += v24;
    v180 = v11;
    v24 = 0;
    Length = 0;
  }
  if ( !v20 && !v16 )
  {
    v25 = v18[3].HighPart - v18[3].LowPart;
    if ( v23 <= (int)v25 || (v25 = v22 + *(_DWORD *)(v19 + 4), (unsigned int)v25 < *(_DWORD *)(v177 + 344)) )
    {
      if ( v23 > 0 || v22 && v167 != 128 )
      {
        v76 = 2 * *(unsigned __int8 *)(v19 + 9);
        v25 = v76;
        v175.MaximumLength = v76;
        v175.Length = v76;
        if ( v76 > 0x10u )
        {
          PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, v76, 'AFtN');
          v175.Buffer = PoolWithTag;
          v76 = v175.Length;
          v14 = (char *)v169;
          v12 = v159;
        }
        if ( v76 )
        {
          memmove(PoolWithTag, (const void *)(v19 + *(unsigned __int16 *)(v19 + 10)), v76);
          v14 = (char *)v169;
          v12 = v159;
        }
      }
      if ( v23 <= 0 )
      {
        v26 = v14 + 48;
        v27 = *(_QWORD *)(v12.QuadPart + 96);
        if ( *((_QWORD *)v14 + 6) )
        {
          v28 = *(unsigned int *)(*((_QWORD *)v14 + 4) + 16LL);
        }
        else
        {
          v28 = *(unsigned int *)(v12.QuadPart + 8);
        }
        v29 = *(unsigned int *)(v27 + 360);
        FileOffset.QuadPart = v28 << *(_BYTE *)(v27 + 492);
        v30 = *(_QWORD *)(v27 + 48);
        v178 = (unsigned __int64 *)v30;
        if ( FileOffset.QuadPart + v29 > *(_QWORD *)(v30 + 24) )
        {
          v75 = v171;
          NtfsAttachCorruption_BadOrOrphanFRS(
            (__int64)v171,
            2,
            0x63000505C3LL,
            (__int64)v14,
            (_DWORD *)(*(_QWORD *)(v30 + 176) + 8LL),
            *(_QWORD *)(v30 + 176),
            0);
          NtfsAttachRepairInfoPriv((__int64)v75, 256, 0LL, (_LIST_ENTRY *)0x63000505C3LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(v75, 0xC0000102, 0x505C3u);
          }
          NtfsRaiseStatusInternal((_DWORD)v75, -1073741566, v178[22] + 8, v178[22], 329155LL);
          __debugbreak();
        }
        v174.QuadPart = (LONGLONG)(v14 + 16);
        if ( !CcPinMappedData(
                *(PFILE_OBJECT *)(v30 + 272),
                &FileOffset,
                v29,
                HIDWORD(v171->Blink) & 1,
                (PVOID *)v14 + 2) )
        {
          NtfsRaiseStatusInternal((_DWORD)v171, -1073741608, 0, 0, 329169LL);
          __debugbreak();
        }
        if ( v10 )
        {
          v31 = RtlCompareMemory((const void *)(v19 + v11 + *(unsigned __int16 *)(v19 + 20)), (const void *)v10, v24);
          v10 += v31;
          Src = (void *)v10;
          v11 += v31;
          v180 = v11;
          v24 -= v31;
        }
        QuadPart = (void **)v174.QuadPart;
        LODWORD(v33) = (_DWORD)i;
        v34 = v169;
LABEL_21:
        LowPart = v19 - (_WORD)v33;
        FileOffset.LowPart = v19 - (_DWORD)v33;
        v36 = Size;
        if ( (_DWORD)Size )
        {
          v52 = v21 + *(_WORD *)(v19 + 20);
          LODWORD(v157) = v21 + *(unsigned __int16 *)(v19 + 20);
          if ( *v26 )
          {
            v54 = *(unsigned int *)(v34[4] + 16LL);
            v53 = v159;
          }
          else
          {
            v53 = v159;
            v54 = *(unsigned int *)(v159.QuadPart + 8);
          }
          v55 = NtfsWriteLog(
                  (__int64)v171,
                  *(_QWORD *)(v177 + 48),
                  *QuadPart,
                  7,
                  v15,
                  Size,
                  7,
                  v15,
                  (int)v15,
                  v54 << *(_BYTE *)(*(_QWORD *)(v53.QuadPart + 96) + 492LL),
                  LowPart,
                  v52,
                  *(_DWORD *)(v177 + 360));
          v56 = i;
          i[1] = v55;
          v160 = 0;
          v57 = (unsigned __int64 *)((char *)&v56->QuadPart + FileOffset.LowPart);
          v178 = v57;
          if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
          {
            McTemplateU0ddid_EtwWriteTransfer(
              v56[4].QuadPart & 0xFFFFFFFFFFFFLL,
              &attrsup_c14831,
              HIWORD(v56[5].u.LowPart),
              v56[5].HighPart,
              v56[4].QuadPart,
              *(_DWORD *)v57);
            v57 = v178;
          }
          v58 = ((_DWORD)v157 + (_DWORD)Size + 7) & 0xFFFFFFF8;
          v153 = v58;
          if ( (unsigned int)v58 < *((_DWORD *)v57 + 1) )
          {
            v160 = 1;
            memset((char *)v57 + (unsigned int)v157, 0, (unsigned int)Size);
            v57 = v178;
            v58 = v153;
          }
          memmove(
            (char *)v57 + v58,
            (char *)v57 + *((unsigned int *)v57 + 1),
            i[3].LowPart - *((_DWORD *)v57 + 1) - FileOffset.LowPart);
          v59 = v153;
          v60 = v178;
          i[3].LowPart += v153 - *((_DWORD *)v178 + 1);
          *((_DWORD *)v60 + 1) = v59;
          v36 = Size;
          v61 = (unsigned int)v157;
          *((_DWORD *)v60 + 4) = (unsigned __int16)((_WORD)v157 + Size - *((_WORD *)v60 + 10));
          if ( !v160 )
          {
            memset((char *)v60 + v61, 0, v36);
            v36 = Size;
          }
          LowPart = FileOffset.LowPart;
        }
        if ( !v24 )
        {
          v37 = v163;
          if ( v36 )
          {
LABEL_40:
            if ( v37 )
            {
              if ( v167 != 128 )
              {
                v51 = NtfsCreateScb((__int64)v171, v159.QuadPart, v167, &v175, 1, (__int64)v15, (char *)v15);
                if ( v51 )
                {
                  *((_DWORD *)v51 + 48) &= 0xFFFFFDDF;
                }
              }
            }
            goto LABEL_93;
          }
          if ( !v163 )
          {
LABEL_93:
            if ( (_BYTE *)v175.Buffer != v196 )
            {
              ExFreePoolWithTag(v175.Buffer, 0);
            }
            return;
          }
        }
        v38 = v11 + *(unsigned __int16 *)(v19 + 20);
        LODWORD(v157) = v38;
        if ( v11 >= v21 )
        {
          v39 = v15;
          v194 = v15;
          v41 = (int)v15;
          v40 = v163;
        }
        else
        {
          v39 = (unsigned __int64 *)(v19 + v38);
          v194 = v39;
          v40 = v163;
          if ( v163 )
          {
            v41 = v21 - v11;
          }
          else
          {
            v41 = v24;
          }
        }
        if ( *v26 )
        {
          v43 = *(unsigned int *)(*((_QWORD *)v169 + 4) + 16LL);
          v42 = v159;
        }
        else
        {
          v42 = v159;
          v43 = *(unsigned int *)(v159.QuadPart + 8);
        }
        v44 = NtfsWriteLog(
                (__int64)v171,
                *(_QWORD *)(v177 + 48),
                *(void **)v174.QuadPart,
                7,
                (unsigned __int64 *)v10,
                v24,
                7,
                v39,
                v41,
                v43 << *(_BYTE *)(*(_QWORD *)(v42.QuadPart + 96) + 492LL),
                LowPart,
                v38,
                *(_DWORD *)(v177 + 360));
        v45 = i;
        i[1] = v44;
        if ( v40 )
        {
          v153 = 1;
          v46 = 1;
        }
        else
        {
          v153 = (unsigned int)v15;
          v46 = 0;
        }
        v161 = 0;
        v47 = FileOffset.LowPart;
        v48 = (char *)v45 + FileOffset.LowPart;
        if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
        {
          McTemplateU0ddid_EtwWriteTransfer(
            v45[4].QuadPart & 0xFFFFFFFFFFFFLL,
            &attrsup_c14831,
            HIWORD(v45[5].u.LowPart),
            v45[5].HighPart,
            v45[4].QuadPart,
            *(_DWORD *)v48);
        }
        if ( v46 )
        {
          v49 = (int)v157;
          v153 = (v24 + (_DWORD)v157 + 7) & 0xFFFFFFF8;
          if ( v153 < *((_DWORD *)v48 + 1) )
          {
            v161 = 1;
            if ( v24 )
            {
              v65 = &v48[(unsigned int)v157];
              if ( v10 )
              {
                memmove(v65, (const void *)v10, v24);
              }
              else
              {
                memset(v65, 0, v24);
              }
            }
          }
          v62 = *((unsigned int *)v48 + 1);
          v63 = v45[3].LowPart - (_DWORD)v62 - v47;
          v64 = v153;
          memmove(&v48[v153], &v48[v62], v63);
          v45[3].LowPart += v64 - *((_DWORD *)v48 + 1);
          *((_DWORD *)v48 + 1) = v64;
          *((_DWORD *)v48 + 4) = (unsigned __int16)(v49 + v24 - *((_WORD *)v48 + 10));
        }
        else
        {
          v49 = (int)v157;
        }
        if ( !v161 )
        {
          v50 = &v48[v49];
          if ( v10 )
          {
            memmove(v50, (const void *)v10, v24);
          }
          else
          {
            memset(v50, 0, v24);
          }
        }
        v37 = v163;
        goto LABEL_40;
      }
      v66 = 1;
      v67 = (LARGE_INTEGER *)(v12.QuadPart + 8);
      for ( i = (LARGE_INTEGER *)(v12.QuadPart + 8); ; v67 = i )
      {
        if ( v66 )
        {
          goto LABEL_66;
        }
        NtfsCleanupAttributeContext(v25, v14);
        v71 = (int)v169;
        memset(v169, 0, 0x58uLL);
        LODWORD(v149) = v71;
        v72 = v159.QuadPart;
        v73 = v171;
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 (_DWORD)v171,
                                 v159.LowPart,
                                 &v175,
                                 (__int64)v15,
                                 0,
                                 v15,
                                 (_DWORD)v15,
                                 v149) )
        {
          v15 = (unsigned __int64 *)(v72 + 8);
          v10 = 0x33000312D8LL;
          NtfsAttachCorruption_BadOrOrphanFRS((__int64)v73, 2, 0x33000312D8LL, v74, (_DWORD *)(v72 + 8), v72, 0);
          NtfsAttachRepairInfoPriv((__int64)v73, 256, 0LL, (_LIST_ENTRY *)0x33000312D8LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(v73, 0xC0000102, 0x312D8u);
          }
          NtfsRaiseStatusInternal((_DWORD)v73, -1073741566, v72 + 8, v72, 201432LL);
        }
        v14 = (char *)v169;
        v19 = *(_QWORD *)v169;
        *(_QWORD *)v185 = *(_QWORD *)v169;
        if ( v167 == 32 )
        {
          if ( *(_BYTE *)(v19 + 8) )
          {
            goto LABEL_80;
          }
          v21 = *(_DWORD *)(v19 + 16);
          v193 = v21;
          if ( v21 > (unsigned int)v157 )
          {
            break;
          }
        }
LABEL_84:
        v12.QuadPart = v72;
        v67 = i;
LABEL_66:
        v155 = 0;
        v153 = (v164 + 7 + *(unsigned __int16 *)(v19 + 20)) & 0xFFFFFFF8;
        v178 = *(unsigned __int64 **)v14;
        FileOffset = *(LARGE_INTEGER *)(v14 + 8);
        v26 = v14 + 48;
        v68 = *(_QWORD *)(v12.QuadPart + 96);
        v69 = *(_BYTE *)(v68 + 492);
        if ( *((_QWORD *)v14 + 6) )
        {
          v70 = *(unsigned int *)(*((_QWORD *)v14 + 4) + 16LL);
        }
        else
        {
          v70 = v67->LowPart;
        }
        v174.QuadPart = (LONGLONG)(v14 + 16);
        NtfsPinMappedData(
          (__int64)v171,
          *(_QWORD *)(v68 + 48),
          (LARGE_INTEGER)(v70 << v69),
          *(unsigned int *)(v68 + 360),
          (PVOID *)v14 + 2);
        if ( *(_DWORD *)(FileOffset.QuadPart + 28) - *(_DWORD *)(FileOffset.QuadPart + 24) >= (int)(v153
                                                                                                  - *((_DWORD *)v178 + 1)) )
        {
          v34 = v169;
          v33 = (LARGE_INTEGER *)*((_QWORD *)v169 + 1);
          i = v33;
          v19 = *(_QWORD *)v169;
          *(_QWORD *)v185 = *(_QWORD *)v169;
          QuadPart = (void **)((char *)v169 + 16);
          goto LABEL_21;
        }
        MakeRoomForAttribute((_DWORD)v171, v159.LowPart);
        v14 = (char *)v169;
        v12 = v159;
        v66 = v155;
      }
      v164 += v21 - (_DWORD)v157;
      v11 += v21 - (_DWORD)v157;
      v180 = v11;
      DbgPrint(
        "NtfsChangeAttributeValue: Grown %x, NewSize %x, ValueOffset %x, ValueLength %x, CurrentLength %x, ZeroLength %x\n",
        v21 - (_DWORD)v157,
        v164,
        v11,
        v24,
        v21,
        Size);
      LODWORD(v157) = v21;
      v192 = v21;
      if ( v164 > *(_DWORD *)(v177 + 360) )
      {
        local_unwind_0((__int64)v195, (__int64)&loc_1C015FD85);
LABEL_80:
        v10 = v72 + 8;
        v19 = 0x34000312F5LL;
        v15 = (unsigned __int64 *)v171;
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)v171, 2, 0x34000312F5LL, (__int64)v14, (_DWORD *)(v72 + 8), v72, 0);
        NtfsAttachRepairInfoPriv((__int64)v15, 256, 0LL, (_LIST_ENTRY *)0x34000312F5LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v15, 0xC0000102, 0x312F5u);
        }
        NtfsRaiseStatusInternal((_DWORD)v15, -1073741566, v10, v72, 201461LL);
      }
      v14 = (char *)v169;
      goto LABEL_84;
    }
  }
  v77 = *(_QWORD *)v185;
  v191.Length = 2 * *(unsigned __int8 *)(*(_QWORD *)v185 + 9LL);
  v191.MaximumLength = v191.Length;
  v191.Buffer = (PWCH)(*(_QWORD *)v185 + *(unsigned __int16 *)(*(_QWORD *)v185 + 10LL));
  IoIssuerThread = 0LL;
  v79 = *(_QWORD *)v186;
  v80 = NtfsCreateScb(*(__int64 *)v186, *(__int64 *)v176, **(_DWORD **)v185, &v191, 0, 0LL, v165);
  v157 = v80;
  NtfsSnapshotScb((_QWORD *)v79, (__int64)v80);
  v156 = 0;
  v152 = 0;
  v162 = 0;
  v154 = 0;
  v174.QuadPart = 0LL;
  v187 = 0LL;
  v82 = (unsigned int *)(v80 + 96);
  i = (LARGE_INTEGER *)(v80 + 96);
  if ( (*((_DWORD *)v80 + 48) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(v79, (__int64)v80, v77);
    NtfsSnapshotScb((_QWORD *)v79, (__int64)v80);
  }
  v83 = v164;
  if ( a6 && v164 > *((_DWORD *)v80 + 8) && v183 == 32 )
  {
    v156 = 1;
  }
  v84 = v164;
  v187 = v164;
  v177 = (__int64)(v80 + 16);
  v169 = (void *)(v164 - *((_QWORD *)v80 + 4));
  v174.QuadPart = v180;
  if ( *(_BYTE *)(v77 + 8) )
  {
    LOBYTE(v81) = 1;
    NtfsCreateInternalAttributeStream(v79, (_DWORD)v80, v81, 0, (__int64)L",.", 0LL);
  }
  else
  {
    NtfsConvertToNonresident(v79, *(__int64 *)v176, v77, a8, v189);
    v77 = *(_QWORD *)v189;
    *(_QWORD *)v185 = *(_QWORD *)v189;
  }
  if ( *(_DWORD *)(v77 + 44) )
  {
    v80 = *(__int16 **)v176;
    IoIssuerThread = *(_QWORD *)v176 + 8LL;
    v83 = 201857;
    NtfsAttachCorruption_BadOrOrphanFRS(
      v79,
      2,
      0x3500031481LL,
      v85,
      (_DWORD *)(*(_QWORD *)v176 + 8LL),
      *(__int64 *)v176,
      0);
    NtfsAttachRepairInfoPriv(v79, 256, v77, (_LIST_ENTRY *)0x3500031481LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v79, 0xC0000102, 0x31481u);
    }
    v118 = NtfsRaiseStatusInternal(v79, -1073741566, IoIssuerThread, (_DWORD)v80, 201857LL);
    goto LABEL_197;
  }
  v86 = *(_DWORD *)(v77 + 40);
  if ( v83 > v86 )
  {
    v188 = 0LL;
    if ( !a9 )
    {
      goto LABEL_189;
    }
    if ( v175.Length || (v117 = *(unsigned __int8 *)(v77 + 9), !(_BYTE)v117) )
    {
LABEL_188:
      v162 = 1;
LABEL_189:
      v120 = *(_DWORD *)(v77 + 40);
      v121 = v83 - v120;
      v122 = v121;
      v188 = v121;
      if ( *((_DWORD *)v80 + 62) != 32 )
      {
        goto LABEL_190;
      }
      if ( v120 <= 0x4000 )
      {
        if ( v120 <= 0x1000 )
        {
          goto LABEL_190;
        }
        v122 = v121 + 4096LL;
      }
      else
      {
        v122 = v121 + 0x2000LL;
      }
      v188 = v122;
LABEL_190:
      NtfsAddAllocation(
        v79,
        *((_FILE_OBJECT **)v80 + 34),
        (__int64)v80,
        *(__int64 *)(v77 + 40) >> *(_BYTE *)(v184 + 488),
        (v122 + *(unsigned int *)(v184 + 480)) >> *(_BYTE *)(v184 + 488),
        IoIssuerThread,
        IoIssuerThread);
      v88 = v152;
      if ( (*v82 & 0x10) != 0 )
      {
        v123 = *(_QWORD *)v176;
        *(_QWORD *)(*(_QWORD *)v176 + 160LL) = *((_QWORD *)v80 + 57);
        *(_DWORD *)(v123 + 184) |= 0x40000000u;
      }
      goto LABEL_115;
    }
    v118 = 2 * v117;
    v175.MaximumLength = v118;
    v175.Length = v118;
    if ( v118 <= 0x10u )
    {
      Buffer = v175.Buffer;
      goto LABEL_186;
    }
LABEL_197:
    Buffer = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, v118, 'AFtN');
    v175.Buffer = Buffer;
    v118 = v175.Length;
LABEL_186:
    if ( v118 )
    {
      memmove(Buffer, (const void *)(v77 + *(unsigned __int16 *)(v77 + 10)), v118);
    }
    goto LABEL_188;
  }
  v87 = *(_DWORD *)(v184 + 356);
  if ( v87 > v86 - v83
    || *((_DWORD *)v80 + 62) == 32
    && (*(_QWORD *)v176 == *(_QWORD *)(*(_QWORD *)(v184 + 48) + 176LL) || 2 * (v87 + v83) >= v86) )
  {
    v88 = v152;
  }
  else
  {
    v88 = 1;
    v152 = 1;
  }
LABEL_115:
  v89 = Length;
  v90 = Src;
  if ( !Length || !Src )
  {
    v105 = a7;
    v103 = a6;
    if ( !a7 || !a6 )
    {
      goto LABEL_137;
    }
  }
  v91 = (__int64)(v80 + 20);
  v171 = (_LIST_ENTRY *)(v80 + 20);
  v92 = *(LARGE_INTEGER *)(v80 + 20);
  if ( v174.QuadPart >= v92.QuadPart )
  {
    v93 = v174.LowPart - v92.LowPart;
    v153 = v174.LowPart - v92.LowPart;
    v155 = 0;
    v94 = v174.LowPart - v92.LowPart;
  }
  else
  {
    v93 = IoIssuerThread;
    v153 = IoIssuerThread;
    v155 = 1;
    v94 = IoIssuerThread;
  }
  v153 = v94;
  if ( !a7 )
  {
    if ( v94 )
    {
      NtfsCheckpointCurrentTransaction(v79);
      if ( !NtfsZeroData(
              v79,
              (__int64)v80,
              *((PFILE_OBJECT *)v80 + 34),
              *(char **)v91,
              v153,
              IoIssuerThread,
              IoIssuerThread) )
      {
        NtfsRaiseStatusInternal(v79, -1073741608, 0, 0, 202395LL);
      }
      v89 = Length;
    }
    if ( !CcCopyWriteEx(
            *((PFILE_OBJECT *)v80 + 34),
            &v174,
            v89,
            *(_BYTE *)(v79 + 12) & 1,
            v90,
            (PETHREAD)IoIssuerThread) )
    {
      NtfsRaiseStatusInternal(v79, -1073741608, 0, 0, 202407LL);
      goto LABEL_232;
    }
    goto LABEL_130;
  }
  v181 = IoIssuerThread;
  v182 = IoIssuerThread;
  v95 = v92.LowPart & 0xFFF;
  v173 = v95;
  v159.QuadPart = v92.QuadPart & 0xFFFFFFFFFFFFF000uLL;
  while ( 1 )
  {
    v96 = v94;
    if ( !v94 )
    {
      break;
    }
    if ( 4096 - v95 <= v94 )
    {
      v96 = 4096 - v95;
    }
    v153 = v96;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = (PVOID)IoIssuerThread;
    }
    v124 = v95 + v96;
    NtfsPinStream(v79, (__int64)v80, v159, v124, &Bcb, &v172);
    v172 = (char *)v172 + v95;
    v151 = v124;
    LOWORD(v150) = v95;
    v125 = v159;
    v126 = v153;
    NtfsWriteLog(
      v79,
      (__int64)v80,
      Bcb,
      8,
      (unsigned __int64 *)IoIssuerThread,
      v153,
      IoIssuerThread,
      (unsigned __int64 *)IoIssuerThread,
      IoIssuerThread,
      v159.QuadPart,
      v150,
      IoIssuerThread,
      v151);
    memset(v172, 0, v126);
    v94 = v93 - v126;
    v93 = v94;
    v153 = v94;
    v159.QuadPart = v125.QuadPart + 4096;
    v95 = IoIssuerThread;
    v173 = IoIssuerThread;
  }
  v159.QuadPart = v174.QuadPart & 0xFFFFFFFFFFFFF000uLL;
  LODWORD(v82) = v174.LowPart & 0xFFF;
  v173 = (int)v82;
  v97 = Length;
  LODWORD(v79) = Length;
  v182 = Length;
  if ( !v155 )
  {
    goto LABEL_127;
  }
  LODWORD(v91) = *(_DWORD *)v91 - v174.LowPart;
  v181 = v91;
  if ( v156 && (unsigned int)v82 + Length > 0x1000 )
  {
    v127 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Length, 'AFtN');
    v190 = v127;
    memmove(v127, Src, Length);
    v98 = (unsigned __int64 *)v127;
    Src = v127;
    v156 = 0;
    v97 = Length;
  }
  else
  {
    v98 = (unsigned __int64 *)Src;
  }
  if ( !a6 )
  {
    if ( (unsigned int)v91 > v97 )
    {
      LODWORD(v91) = v97;
    }
    v181 = v91;
  }
  while ( 1 )
  {
    if ( (_DWORD)v91 )
    {
      goto LABEL_159;
    }
LABEL_127:
    v99 = (unsigned __int64 *)Src;
    v100 = v159;
    while ( (_DWORD)v79 )
    {
      v128 = (unsigned int)(4096 - (_DWORD)v82);
      if ( (unsigned int)v128 > (unsigned int)v79 )
      {
        v128 = (unsigned int)v79;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = (PVOID)IoIssuerThread;
      }
      NtfsPinStream(*(__int64 *)v186, (__int64)v80, v100, (unsigned int)v128, &Bcb, &v172);
      v172 = (char *)v172 + (unsigned int)v82;
      NtfsWriteLog(
        *(__int64 *)v186,
        (__int64)v80,
        Bcb,
        8,
        v99,
        v128,
        IoIssuerThread,
        (unsigned __int64 *)IoIssuerThread,
        IoIssuerThread,
        v100.QuadPart,
        (__int16)v82,
        IoIssuerThread,
        (_DWORD)v82 + v128);
      memmove(v172, v99, (unsigned int)v128);
      LODWORD(v79) = v79 - v128;
      v182 = v79;
      v100.QuadPart += 4096LL;
      v159 = v100;
      LODWORD(v82) = IoIssuerThread;
      v173 = IoIssuerThread;
      v99 = (unsigned __int64 *)((char *)v99 + v128);
      Src = v99;
    }
    v79 = *(_QWORD *)v186;
    v82 = (unsigned int *)i;
    v91 = (__int64)v171;
LABEL_130:
    v101 = v174.QuadPart + Length;
    v102 = *(char **)v91;
    if ( v101 > *(_QWORD *)v91 )
    {
      if ( (*v82 & 0x200) != 0 )
      {
        v102 = *(char **)v91;
        v80 = v157;
      }
      v116 = *v82;
      if ( (*v82 & 0x20000) == 0 )
      {
        goto LABEL_177;
      }
LABEL_232:
      v129 = (signed __int64 *)(v80 + 224);
      v130 = *((_QWORD *)v80 + 56);
      if ( v130 >= v101 )
      {
        if ( (__int64)v102 <= v101 )
        {
LABEL_177:
          *(_QWORD *)v91 = v101;
          if ( a7 )
          {
            v154 = 1;
          }
          SetFlagInterlocked(v82, 4u);
          v102 = *(char **)v91;
          goto LABEL_131;
        }
        if ( *(_QWORD *)(*((_QWORD *)v80 + 35) + 16LL) )
        {
          if ( v101 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v116 & 0x200) != 0 && v130 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v80 = v157;
            }
            *v129 = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v131 = (v101 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v131 < v130 )
            {
              if ( (v116 & 0x200) != 0 )
              {
                v80 = v157;
              }
              *v129 = v131;
            }
          }
          goto LABEL_177;
        }
        if ( (v116 & 0x200) == 0 || v130 == v101 )
        {
LABEL_249:
          *v129 = v101;
          goto LABEL_177;
        }
      }
      else if ( (v116 & 0x200) == 0 )
      {
        goto LABEL_249;
      }
      v80 = v157;
      goto LABEL_249;
    }
LABEL_131:
    v103 = a6;
    if ( a6 )
    {
      if ( (*v82 & 0x200) != 0 )
      {
        v102 = *(char **)v91;
        v80 = v157;
      }
      v104 = *v82;
      if ( (*v82 & 0x20000) == 0 )
      {
        goto LABEL_135;
      }
      v132 = (signed __int64 *)(v80 + 224);
      v133 = *((_QWORD *)v80 + 56);
      if ( v133 >= v101 )
      {
        if ( (__int64)v102 <= v101 )
        {
LABEL_135:
          *(_QWORD *)v91 = v101;
          goto LABEL_136;
        }
        if ( *(_QWORD *)(*((_QWORD *)v80 + 35) + 16LL) )
        {
          if ( v101 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v134 = (v101 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v134 < v133 )
            {
              if ( (v104 & 0x200) != 0 )
              {
                v80 = v157;
              }
              *v132 = v134;
            }
            goto LABEL_135;
          }
          if ( (v104 & 0x200) == 0 || v133 == 0x7FFFFFFFFFFFFFFFLL )
          {
            goto LABEL_266;
          }
        }
        else if ( (v104 & 0x200) == 0 || v133 == v101 )
        {
          goto LABEL_266;
        }
      }
      else if ( (v104 & 0x200) == 0 )
      {
        goto LABEL_266;
      }
      v80 = v157;
LABEL_266:
      *v132 = v101;
      goto LABEL_135;
    }
LABEL_136:
    v88 = v152;
    v105 = a7;
    v84 = v187;
LABEL_137:
    if ( !v103 )
    {
      v107 = v184;
LABEL_145:
      v91 = *(_QWORD *)v176;
      goto LABEL_146;
    }
    if ( (*v82 & 0x20000) != 0 && *(_QWORD *)v177 < v84 )
    {
      v135 = (signed __int64 *)(v80 + 224);
      v136 = *((_QWORD *)v80 + 56);
      v137 = v136;
      if ( v84 < v136 )
      {
        v137 = v84;
      }
      v138 = (signed __int64 *)(v80 + 20);
      v139 = *((_QWORD *)v80 + 5);
      if ( v137 <= v139 )
      {
        goto LABEL_292;
      }
      if ( (*v82 & 0x200) != 0 )
      {
        v136 = *v135;
        v139 = *v138;
        v80 = v157;
      }
      v140 = *v82;
      if ( (*v82 & 0x20000) != 0 )
      {
        if ( v136 < v137 )
        {
          if ( (v140 & 0x200) == 0 )
          {
            goto LABEL_290;
          }
          goto LABEL_289;
        }
        if ( v139 > v137 )
        {
          if ( *(_QWORD *)(*((_QWORD *)v80 + 35) + 16LL) )
          {
            if ( v137 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v141 = (v137 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v141 < v136 )
              {
                if ( (v140 & 0x200) != 0 )
                {
                  v80 = v157;
                }
                *v135 = v141;
              }
              goto LABEL_291;
            }
            if ( (v140 & 0x200) == 0 || v136 == 0x7FFFFFFFFFFFFFFFLL )
            {
              goto LABEL_290;
            }
          }
          else if ( (v140 & 0x200) == 0 || v136 == v137 )
          {
            goto LABEL_290;
          }
LABEL_289:
          v80 = v157;
LABEL_290:
          *v135 = v137;
        }
      }
LABEL_291:
      *v138 = v137;
LABEL_292:
      v88 = v152;
    }
    *(_QWORD *)v177 = v84;
    if ( !v105 )
    {
      goto LABEL_144;
    }
    if ( (*v82 & 0x200) != 0 )
    {
      v80 = v157;
    }
    v106 = *v82;
    if ( (*v82 & 0x20000) != 0 )
    {
      v142 = (signed __int64 *)(v80 + 224);
      v143 = *((_QWORD *)v80 + 56);
      if ( v143 >= v84 )
      {
        if ( *((_QWORD *)v80 + 5) <= v84 )
        {
          goto LABEL_143;
        }
        if ( *(_QWORD *)(*((_QWORD *)v80 + 35) + 16LL) )
        {
          if ( v84 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v144 = (v84 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v144 < v143 )
            {
              if ( (v106 & 0x200) != 0 )
              {
                v80 = v157;
              }
              *v142 = v144;
            }
            goto LABEL_143;
          }
          if ( (v106 & 0x200) == 0 || v143 == 0x7FFFFFFFFFFFFFFFLL )
          {
            goto LABEL_309;
          }
        }
        else if ( (v106 & 0x200) == 0 || v143 == v84 )
        {
          goto LABEL_309;
        }
      }
      else if ( (v106 & 0x200) == 0 )
      {
        goto LABEL_309;
      }
      v80 = v157;
LABEL_309:
      *v142 = v84;
    }
LABEL_143:
    *((_QWORD *)v80 + 5) = v84;
LABEL_144:
    v107 = v184;
    if ( v183 != 32 )
    {
      goto LABEL_145;
    }
    v91 = *(_QWORD *)v176;
    if ( (__int64)v169 > 0 )
    {
      v145 = *(_QWORD *)(v184 + 104);
      if ( v145 )
      {
        if ( *(_QWORD *)v176 == *(_QWORD *)(v145 + 176) )
        {
          NtfsCheckSecurityFragmentation(v79, v184);
          v103 = a6;
          v88 = v152;
          v107 = v184;
        }
      }
    }
LABEL_146:
    v108 = *((_QWORD *)v80 + 5);
    if ( v108 < *((_QWORD *)v80 + 56) && (*((_BYTE *)v80 + 444) || (*((_DWORD *)v80 + 124) & 1) != 0) )
    {
      *((_QWORD *)v80 + 56) = v108;
    }
    if ( !v88 )
    {
      if ( v103 )
      {
        v109 = (_FILE_OBJECT *)*((_QWORD *)v80 + 34);
        if ( !v109 )
        {
          if ( a8 )
          {
            v146 = *(_QWORD *)(*(_QWORD *)(v79 + 104) + 184LL);
            v109 = (_FILE_OBJECT *)IoIssuerThread;
            if ( *(_QWORD *)(*(_QWORD *)(v146 + 48) + 40LL) == *((_QWORD *)v80 + 35) + 16LL )
            {
              v109 = *(_FILE_OBJECT **)(v146 + 48);
            }
          }
          else
          {
            NtfsCreateInternalAttributeStream(v79, (_DWORD)v80, 0, 0, (__int64)L".0", IoIssuerThread);
            v109 = (_FILE_OBJECT *)*((_QWORD *)v80 + 34);
          }
        }
        NtfsSetBothCacheSizes(v79, v109, (_CC_FILE_SIZES *)v80 + 1, (__int64)v80);
        if ( (*v82 & 0x10) != 0 )
        {
          *(_QWORD *)(v91 + 168) = *(_QWORD *)v177;
          *(_DWORD *)(v91 + 184) |= 8u;
        }
        v110 = v154;
      }
      else
      {
        if ( !v154 )
        {
          goto LABEL_154;
        }
LABEL_330:
        v110 = 1;
      }
      NtfsWriteFileSizes(v79, (__int64)v80, 0LL, v110, 1, 1);
      goto LABEL_154;
    }
    if ( *((_DWORD *)v80 + 62) == 32 )
    {
      v84 += *(unsigned int *)(v107 + 356);
      v187 = v84;
    }
    NtfsDeleteAllocation(
      (_QWORD *)v79,
      *((_FILE_OBJECT **)v80 + 34),
      (_CC_FILE_SIZES *)v80,
      (v84 + *(unsigned int *)(v107 + 480)) >> *(_BYTE *)(v107 + 488),
      0x7FFFFFFFFFFFFFFFLL,
      1u,
      0);
    if ( (*v82 & 0x10) != 0 )
    {
      *(_QWORD *)(v91 + 160) = *((_QWORD *)v80 + 57);
      *(_QWORD *)(v91 + 168) = *(_QWORD *)v177;
      *(_DWORD *)(v91 + 184) |= 0x40000008u;
    }
    if ( v154 )
    {
      goto LABEL_330;
    }
LABEL_154:
    if ( !v162 )
    {
      break;
    }
    v80 = (__int16 *)v189;
    NtfsCleanupAttributeContext(v108, v189);
    memset(v80, 0, 0x58uLL);
    if ( (unsigned __int8)NtfsLookupInFileRecord(
                            v79,
                            v91,
                            &v175,
                            IoIssuerThread,
                            0,
                            (void *)IoIssuerThread,
                            IoIssuerThread,
                            (_DWORD)v80) )
    {
      break;
    }
    IoIssuerThread = 0x360003178ELL;
    NtfsAttachCorruption_BadOrOrphanFRS(v79, 2, 0x360003178ELL, v111, (_DWORD *)(v91 + 8), v91, 0);
    NtfsAttachRepairInfoPriv(v79, 256, 0LL, (_LIST_ENTRY *)0x360003178ELL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v79, 0xC0000102, 0x3178Eu);
    }
    v98 = (unsigned __int64 *)NtfsRaiseStatusInternal(v79, -1073741566, (int)v91 + 8, v91, 202638LL);
LABEL_159:
    v112 = 4096 - (_DWORD)v82;
    v113 = 4096 - (_DWORD)v82;
    if ( 4096 - (int)v82 > (unsigned int)v79 )
    {
      v113 = v79;
    }
    if ( v112 >= (unsigned int)v91 )
    {
      v112 = v91;
    }
    v114 = v112;
    if ( v112 <= v113 )
    {
      v114 = v113;
    }
    v115 = (_DWORD)v82 + v114;
    v153 = v115;
    if ( v113 )
    {
      v167 = 8;
      v178 = v98;
    }
    else
    {
      v167 = IoIssuerThread;
      v178 = (unsigned __int64 *)IoIssuerThread;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = (PVOID)IoIssuerThread;
      v115 = v153;
    }
    NtfsPinStream(*(__int64 *)v186, (__int64)v80, v159, v115, &Bcb, &v172);
    v172 = (char *)v172 + (unsigned int)v82;
    LOWORD(v150) = (_WORD)v82;
    v82 = (unsigned int *)v159.QuadPart;
    NtfsWriteLog(
      *(__int64 *)v186,
      (__int64)v80,
      Bcb,
      v167,
      v178,
      v113,
      8,
      (unsigned __int64 *)v172,
      v112,
      v159.QuadPart,
      v150,
      IoIssuerThread,
      v153);
    if ( v113 )
    {
      memmove(v172, Src, v113);
    }
    LODWORD(v91) = v91 - v112;
    v181 = v91;
    LODWORD(v79) = v79 - v113;
    v182 = v79;
    v159.QuadPart = (LONGLONG)(v82 + 1024);
    LODWORD(v82) = IoIssuerThread;
    v173 = IoIssuerThread;
    v98 = (unsigned __int64 *)((char *)Src + v113);
    Src = v98;
  }
  if ( v190 )
  {
    ExFreePoolWithTag(v190, 0);
  }
  if ( (_BYTE *)v175.Buffer != v196 )
  {
    ExFreePoolWithTag(v175.Buffer, 0);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
}
