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
  char *v10; // rdi
  unsigned int v11; // r15d
  __int64 QuadPart; // r10
  char *v14; // r9
  bool v15; // al
  WCHAR *PoolWithTag; // r11
  __int64 v17; // rcx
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
  UNICODE_STRING *v32; // rax
  _QWORD *v33; // rcx
  __int16 LowPart; // r8
  unsigned int v35; // r9d
  unsigned int v36; // eax
  unsigned int v37; // edx
  unsigned __int64 *v38; // r9
  unsigned int v39; // esi
  int v40; // r13d
  LARGE_INTEGER v41; // rax
  __int64 v42; // r10
  LARGE_INTEGER v43; // rax
  UNICODE_STRING *v44; // r15
  char v45; // r12
  ULONG v46; // esi
  char *v47; // r13
  int v48; // r12d
  char *v49; // rcx
  __int16 *v50; // rax
  __int16 v51; // r10
  LARGE_INTEGER v52; // rax
  __int64 v53; // r11
  LARGE_INTEGER v54; // rax
  UNICODE_STRING *v55; // rdx
  unsigned __int64 *v56; // r9
  __int64 v57; // rcx
  unsigned int v58; // r8d
  unsigned __int64 *v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rdx
  size_t v62; // r8
  unsigned int v63; // esi
  char *v64; // rcx
  char v65; // al
  UNICODE_STRING *v66; // r8
  __int64 v67; // rdx
  char v68; // cl
  __int64 v69; // rax
  __int64 v70; // r8
  void *v71; // r12
  __int64 v72; // r12
  _LIST_ENTRY *v73; // rsi
  __int64 v74; // r9
  _LIST_ENTRY *v75; // rbx
  _LIST_ENTRY *v76; // rbx
  USHORT v77; // ax
  __int64 v78; // rdi
  __int64 v79; // r13
  __int16 *v80; // rsi
  unsigned int *p_Length; // r12
  unsigned int v82; // r14d
  signed __int64 v83; // r15
  __int64 v84; // r9
  unsigned int v85; // ecx
  unsigned int v86; // edx
  char v87; // r11
  ULONG v88; // edx
  void *v89; // rdi
  char **v90; // r14
  LARGE_INTEGER v91; // rax
  ULONG v92; // r15d
  unsigned int v93; // ecx
  unsigned int v94; // r12d
  unsigned int v95; // edi
  unsigned int v96; // r12d
  unsigned int v97; // edx
  unsigned int v98; // r13d
  ULONG v99; // r14d
  unsigned __int64 *v100; // rax
  unsigned __int64 *v101; // r14
  LARGE_INTEGER v102; // r15
  LONGLONG v103; // r9
  char *v104; // rcx
  char v105; // r10
  unsigned int v106; // edx
  char v107; // r14
  unsigned int v108; // ecx
  __int64 v109; // rdx
  __int64 v110; // r14
  __int64 v111; // rcx
  _FILE_OBJECT *v112; // rdx
  char v113; // r9
  void *v114; // rsi
  __int64 v115; // r9
  unsigned int v116; // edi
  unsigned int v117; // r15d
  unsigned int v118; // ecx
  unsigned int v119; // ecx
  LARGE_INTEGER v120; // r12
  unsigned int v121; // edx
  __int16 v122; // ax
  USHORT v123; // ax
  WCHAR *Buffer; // rcx
  unsigned int v125; // eax
  unsigned int v126; // r14d
  __int64 v127; // rdx
  __int64 v128; // rcx
  _LIST_ENTRY *v129; // rsi
  __int64 *v130; // rbx
  unsigned int v131; // edi
  LARGE_INTEGER v132; // r12
  unsigned int v133; // edi
  PVOID v134; // r15
  __int64 v135; // rdi
  signed __int64 *v136; // r8
  LONGLONG v137; // r10
  signed __int64 v138; // rcx
  signed __int64 *v139; // r8
  LONGLONG v140; // r11
  signed __int64 v141; // rcx
  signed __int64 *v142; // r9
  signed __int64 v143; // rdx
  signed __int64 v144; // rcx
  signed __int64 *v145; // rdi
  signed __int64 v146; // r11
  unsigned int v147; // r8d
  signed __int64 v148; // r11
  signed __int64 *v149; // rdx
  signed __int64 v150; // r9
  signed __int64 v151; // r8
  __int64 v152; // rax
  __int64 v153; // rcx
  __int64 *v154; // rbx
  __int64 v155; // [rsp+0h] [rbp-1E8h] BYREF
  unsigned __int64 v156; // [rsp+48h] [rbp-1A0h]
  int v157; // [rsp+50h] [rbp-198h]
  unsigned int v158; // [rsp+60h] [rbp-188h]
  char v159; // [rsp+70h] [rbp-178h]
  unsigned int v160; // [rsp+74h] [rbp-174h]
  char v161; // [rsp+78h] [rbp-170h]
  char v162; // [rsp+79h] [rbp-16Fh]
  char v163; // [rsp+7Ah] [rbp-16Eh]
  __int16 *v164; // [rsp+80h] [rbp-168h]
  size_t Size; // [rsp+88h] [rbp-160h]
  LARGE_INTEGER v166; // [rsp+90h] [rbp-158h]
  char v167; // [rsp+98h] [rbp-150h]
  char v168; // [rsp+99h] [rbp-14Fh]
  char v169; // [rsp+9Ah] [rbp-14Eh]
  unsigned int v170; // [rsp+9Ch] [rbp-14Ch]
  unsigned int v171; // [rsp+A0h] [rbp-148h]
  char v172[4]; // [rsp+A4h] [rbp-144h] BYREF
  UNICODE_STRING *i; // [rsp+A8h] [rbp-140h]
  unsigned int v174; // [rsp+B0h] [rbp-138h]
  PVOID Bcb; // [rsp+B8h] [rbp-130h] BYREF
  void *v176; // [rsp+C0h] [rbp-128h]
  void *Src; // [rsp+C8h] [rbp-120h]
  _LIST_ENTRY *v178; // [rsp+D0h] [rbp-118h]
  void *v179; // [rsp+D8h] [rbp-110h] BYREF
  unsigned int v180; // [rsp+E0h] [rbp-108h]
  LARGE_INTEGER v181; // [rsp+E8h] [rbp-100h] BYREF
  UNICODE_STRING v182; // [rsp+F0h] [rbp-F8h] BYREF
  int v183[2]; // [rsp+100h] [rbp-E8h]
  __int64 v184; // [rsp+108h] [rbp-E0h]
  unsigned __int64 *v185; // [rsp+110h] [rbp-D8h]
  LARGE_INTEGER FileOffset; // [rsp+118h] [rbp-D0h] BYREF
  unsigned int v187; // [rsp+120h] [rbp-C8h]
  ULONG v188; // [rsp+128h] [rbp-C0h]
  unsigned int v189; // [rsp+12Ch] [rbp-BCh]
  unsigned int v190; // [rsp+130h] [rbp-B8h]
  __int64 v191; // [rsp+138h] [rbp-B0h]
  int v192[2]; // [rsp+140h] [rbp-A8h]
  int v193[2]; // [rsp+148h] [rbp-A0h]
  signed __int64 v194; // [rsp+150h] [rbp-98h]
  __int64 v195; // [rsp+158h] [rbp-90h]
  void *v196; // [rsp+160h] [rbp-88h]
  PVOID v197; // [rsp+168h] [rbp-80h]
  UNICODE_STRING v198; // [rsp+170h] [rbp-78h] BYREF
  unsigned int v199; // [rsp+180h] [rbp-68h]
  unsigned int v200; // [rsp+184h] [rbp-64h]
  unsigned __int64 *v201; // [rsp+188h] [rbp-60h]
  __int64 *v202; // [rsp+190h] [rbp-58h]
  _BYTE v203[16]; // [rsp+198h] [rbp-50h] BYREF

  v202 = &v155;
  v10 = (char *)a4;
  v11 = a3;
  QuadPart = a2;
  v166.QuadPart = a2;
  v178 = a1;
  *(_QWORD *)v193 = a1;
  *(_QWORD *)v183 = a2;
  v187 = a3;
  Src = a4;
  v14 = (char *)a10;
  v176 = a10;
  v196 = a10;
  *(_QWORD *)v192 = 0LL;
  v198 = 0LL;
  v171 = 0;
  v184 = *(_QWORD *)(a2 + 96);
  v191 = v184;
  v172[0] = 0;
  v15 = 0;
  v179 = 0LL;
  LODWORD(Size) = 0;
  Bcb = 0LL;
  v197 = 0LL;
  *(_QWORD *)&v182.Length = 0LL;
  PoolWithTag = (WCHAR *)v203;
  v182.Buffer = (PWCH)v203;
  v17 = a10[1];
  i = (UNICODE_STRING *)v17;
  v18 = *a10;
  *(_QWORD *)v192 = v18;
  v174 = *(_DWORD *)v18;
  v190 = v174;
  v19 = *(_BYTE *)(v18 + 8);
  if ( v19 )
  {
    if ( *(_DWORD *)(v18 + 44) )
    {
      v154 = (__int64 *)(a2 + 8);
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x3200031234LL, (__int64)a10, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, v18, (_LIST_ENTRY *)0x3200031234LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31234u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, v154, (_LIST_ENTRY *)v166.QuadPart, 201268LL);
    }
    v20 = *(_DWORD *)(v18 + 40);
  }
  else
  {
    v20 = *(_DWORD *)(v18 + 16);
  }
  LODWORD(v164) = v20;
  if ( a6 )
  {
    v23 = Length;
    v171 = v11 + Length;
    v21 = v11 + Length - v20;
    v170 = v21;
    v22 = ((v11 + Length + 7) & 0xFFFFFFF8) - ((v20 + 7) & 0xFFFFFFF8);
    PoolWithTag = (WCHAR *)v203;
    v15 = v11 + Length > *(_DWORD *)(v184 + 360);
  }
  else
  {
    v171 = v20;
    v21 = 0;
    v170 = 0;
    v22 = 0;
    v23 = Length;
  }
  if ( v10 )
  {
    if ( v11 > v20 )
    {
      LODWORD(Size) = v11 - v20;
    }
  }
  else if ( v11 >= v20 )
  {
    LODWORD(Size) = v23 + v11 - v20;
    v11 += v23;
    v187 = v11;
    v23 = 0;
    Length = 0;
  }
  if ( !v19 && !v15 )
  {
    v24 = (unsigned int)(*(_DWORD *)(v17 + 28) - *(_DWORD *)(v17 + 24));
    if ( v22 <= (int)v24 || (v24 = v21 + *(_DWORD *)(v18 + 4), (unsigned int)v24 < *(_DWORD *)(v184 + 344)) )
    {
      if ( v22 > 0 || v21 && v174 != 128 )
      {
        v77 = 2 * *(unsigned __int8 *)(v18 + 9);
        v24 = v77;
        v182.MaximumLength = v77;
        v182.Length = v77;
        if ( v77 > 0x10u )
        {
          PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, v77, 'AFtN');
          v182.Buffer = PoolWithTag;
          v77 = v182.Length;
          v14 = (char *)v176;
          QuadPart = v166.QuadPart;
        }
        if ( v77 )
        {
          memmove(PoolWithTag, (const void *)(v18 + *(unsigned __int16 *)(v18 + 10)), v77);
          v14 = (char *)v176;
          QuadPart = v166.QuadPart;
        }
      }
      if ( v22 > 0 )
      {
        v65 = 1;
        v66 = (UNICODE_STRING *)(QuadPart + 8);
        for ( i = (UNICODE_STRING *)(QuadPart + 8); ; v66 = i )
        {
          if ( !v65 )
          {
            NtfsCleanupAttributeContext(v24, v14);
            v71 = v176;
            memset(v176, 0, 0x58uLL);
            v156 = (unsigned __int64)v71;
            v72 = v166.QuadPart;
            v73 = v178;
            if ( !NtfsLookupInFileRecord(v178, v166.QuadPart, i, (UNICODE_STRING *)v174, &v182, 0LL, 0, 0LL, 0, v156) )
            {
              NtfsAttachCorruption_BadOrOrphanFRS((__int64)v73, 2, 0x33000312D8LL, v74, (_DWORD *)(v72 + 8), v72, 0);
              NtfsAttachRepairInfoPriv((__int64)v73, 256, 0LL, (_LIST_ENTRY *)0x33000312D8LL);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(v73, 0xC0000102, 0x312D8u);
              }
              NtfsRaiseStatusInternal(v73, 0xC0000102, (__int64 *)(v72 + 8), (_LIST_ENTRY *)v72, 201432LL);
            }
            v14 = (char *)v176;
            v18 = *(_QWORD *)v176;
            *(_QWORD *)v192 = *(_QWORD *)v176;
            if ( v174 == 32 )
            {
              if ( *(_BYTE *)(v18 + 8) )
              {
                goto LABEL_80;
              }
              v20 = *(_DWORD *)(v18 + 16);
              v200 = v20;
              if ( v20 > (unsigned int)v164 )
              {
                v171 += v20 - (_DWORD)v164;
                v11 += v20 - (_DWORD)v164;
                v187 = v11;
                DbgPrint(
                  "NtfsChangeAttributeValue: Grown %x, NewSize %x, ValueOffset %x, ValueLength %x, CurrentLength %x, ZeroLength %x\n",
                  v20 - (_DWORD)v164,
                  v171,
                  v11,
                  v23,
                  v20,
                  Size);
                LODWORD(v164) = v20;
                v199 = v20;
                if ( v171 > *(_DWORD *)(v184 + 360) )
                {
                  local_unwind_0((__int64)v202, (__int64)&loc_1C015FD85);
LABEL_80:
                  v75 = v178;
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    (__int64)v178,
                    2,
                    0x34000312F5LL,
                    (__int64)v14,
                    (_DWORD *)(v72 + 8),
                    v72,
                    0);
                  NtfsAttachRepairInfoPriv((__int64)v75, 256, 0LL, (_LIST_ENTRY *)0x34000312F5LL);
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(v75, 0xC0000102, 0x312F5u);
                  }
                  NtfsRaiseStatusInternal(v75, 0xC0000102, (__int64 *)(v72 + 8), (_LIST_ENTRY *)v72, 201461LL);
                }
                v14 = (char *)v176;
              }
            }
            QuadPart = v72;
            v66 = i;
          }
          v162 = 0;
          v160 = (v171 + 7 + *(unsigned __int16 *)(v18 + 20)) & 0xFFFFFFF8;
          v185 = *(unsigned __int64 **)v14;
          FileOffset = *(LARGE_INTEGER *)(v14 + 8);
          v25 = v14 + 48;
          v67 = *(_QWORD *)(QuadPart + 96);
          v68 = *(_BYTE *)(v67 + 492);
          v69 = *((_QWORD *)v14 + 6) ? *(unsigned int *)(*((_QWORD *)v14 + 4) + 16LL) : *(unsigned int *)&v66->Length;
          v181.QuadPart = (LONGLONG)(v14 + 16);
          NtfsPinMappedData(
            (__int64)v178,
            *(_QWORD *)(v67 + 48),
            (LARGE_INTEGER)(v69 << v68),
            *(unsigned int *)(v67 + 360),
            (PVOID *)v14 + 2);
          v70 = v160 - *((_DWORD *)v185 + 1);
          if ( *(_DWORD *)(FileOffset.QuadPart + 28) - *(_DWORD *)(FileOffset.QuadPart + 24) >= (int)v70 )
          {
            break;
          }
          MakeRoomForAttribute(v178, v166.QuadPart, v70, v176);
          v14 = (char *)v176;
          QuadPart = v166.QuadPart;
          v65 = v162;
        }
        v33 = v176;
        v32 = (UNICODE_STRING *)*((_QWORD *)v176 + 1);
        i = v32;
        v18 = *(_QWORD *)v176;
        *(_QWORD *)v192 = *(_QWORD *)v176;
        v31 = (void **)((char *)v176 + 16);
      }
      else
      {
        v25 = v14 + 48;
        v26 = *(_QWORD *)(QuadPart + 96);
        if ( *((_QWORD *)v14 + 6) )
        {
          v27 = *(unsigned int *)(*((_QWORD *)v14 + 4) + 16LL);
        }
        else
        {
          v27 = *(unsigned int *)(QuadPart + 8);
        }
        v28 = *(unsigned int *)(v26 + 360);
        FileOffset.QuadPart = v27 << *(_BYTE *)(v26 + 492);
        v29 = *(_QWORD *)(v26 + 48);
        v185 = (unsigned __int64 *)v29;
        if ( FileOffset.QuadPart + v28 > *(_QWORD *)(v29 + 24) )
        {
          v76 = v178;
          NtfsAttachCorruption_BadOrOrphanFRS(
            (__int64)v178,
            2,
            0x63000505C3LL,
            (__int64)v14,
            (_DWORD *)(*(_QWORD *)(v29 + 176) + 8LL),
            *(_QWORD *)(v29 + 176),
            0);
          NtfsAttachRepairInfoPriv((__int64)v76, 256, 0LL, (_LIST_ENTRY *)0x63000505C3LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(v76, 0xC0000102, 0x505C3u);
          }
          NtfsRaiseStatusInternal(v76, 0xC0000102, (__int64 *)(v185[22] + 8), (_LIST_ENTRY *)v185[22], 329155LL);
        }
        v181.QuadPart = (LONGLONG)(v14 + 16);
        if ( !CcPinMappedData(
                *(PFILE_OBJECT *)(v29 + 272),
                &FileOffset,
                v28,
                HIDWORD(v178->Blink) & 1,
                (PVOID *)v14 + 2) )
        {
          NtfsRaiseStatusInternal(v178, 0xC00000D8, 0LL, 0LL, 329169LL);
        }
        if ( v10 )
        {
          v30 = RtlCompareMemory((const void *)(v18 + v11 + *(unsigned __int16 *)(v18 + 20)), v10, v23);
          v10 += v30;
          Src = v10;
          v11 += v30;
          v187 = v11;
          v23 -= v30;
        }
        v31 = (void **)v181.QuadPart;
        LODWORD(v32) = (_DWORD)i;
        v33 = v176;
      }
      LowPart = v18 - (_WORD)v32;
      FileOffset.LowPart = v18 - (_DWORD)v32;
      v35 = Size;
      if ( (_DWORD)Size )
      {
        v51 = v20 + *(_WORD *)(v18 + 20);
        LODWORD(v164) = v20 + *(unsigned __int16 *)(v18 + 20);
        if ( *v25 )
        {
          v53 = *(unsigned int *)(v33[4] + 16LL);
          v52 = v166;
        }
        else
        {
          v52 = v166;
          v53 = *(unsigned int *)(v166.QuadPart + 8);
        }
        v54 = NtfsWriteLog(
                (__int64)v178,
                *(_QWORD *)(v184 + 48),
                *v31,
                7,
                0LL,
                Size,
                7,
                0LL,
                0,
                v53 << *(_BYTE *)(*(_QWORD *)(v52.QuadPart + 96) + 492LL),
                LowPart,
                v51,
                *(_DWORD *)(v184 + 360));
        v55 = i;
        i->Buffer = (PWCH)v54.QuadPart;
        v167 = 0;
        v56 = (unsigned __int64 *)((char *)&v55->Length + FileOffset.LowPart);
        v185 = v56;
        if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
        {
          McTemplateU0ddid_EtwWriteTransfer(
            *(_QWORD *)&v55[2].Length & 0xFFFFFFFFFFFFLL,
            &attrsup_c14831,
            WORD1(v55[2].Buffer),
            HIDWORD(v55[2].Buffer),
            v55[2].Length,
            *(_DWORD *)v56);
          v56 = v185;
        }
        v57 = ((_DWORD)v164 + (_DWORD)Size + 7) & 0xFFFFFFF8;
        v160 = v57;
        if ( (unsigned int)v57 < *((_DWORD *)v56 + 1) )
        {
          v167 = 1;
          memset((char *)v56 + (unsigned int)v164, 0, (unsigned int)Size);
          v56 = v185;
          v57 = v160;
        }
        memmove(
          (char *)v56 + v57,
          (char *)v56 + *((unsigned int *)v56 + 1),
          LODWORD(i[1].Buffer) - *((_DWORD *)v56 + 1) - FileOffset.LowPart);
        v58 = v160;
        v59 = v185;
        LODWORD(i[1].Buffer) += v160 - *((_DWORD *)v185 + 1);
        *((_DWORD *)v59 + 1) = v58;
        v35 = Size;
        v60 = (unsigned int)v164;
        *((_DWORD *)v59 + 4) = (unsigned __int16)((_WORD)v164 + Size - *((_WORD *)v59 + 10));
        if ( !v167 )
        {
          memset((char *)v59 + v60, 0, v35);
          v35 = Size;
        }
        LowPart = FileOffset.LowPart;
      }
      if ( !v23 )
      {
        v36 = v170;
        if ( v35 )
        {
LABEL_40:
          if ( v36 )
          {
            if ( v174 != 128 )
            {
              v50 = NtfsCreateScb((__int64)v178, v166.QuadPart, v174, &v182, 1, 0LL, 0LL);
              if ( v50 )
              {
                *((_DWORD *)v50 + 48) &= 0xFFFFFDDF;
              }
            }
          }
          goto LABEL_93;
        }
        if ( !v170 )
        {
LABEL_93:
          if ( (_BYTE *)v182.Buffer != v203 )
          {
            ExFreePoolWithTag(v182.Buffer, 0);
          }
          return;
        }
      }
      v37 = v11 + *(unsigned __int16 *)(v18 + 20);
      LODWORD(v164) = v37;
      if ( v11 >= v20 )
      {
        v38 = 0LL;
        v201 = 0LL;
        v40 = 0;
        v39 = v170;
      }
      else
      {
        v38 = (unsigned __int64 *)(v18 + v37);
        v201 = v38;
        v39 = v170;
        if ( v170 )
        {
          v40 = v20 - v11;
        }
        else
        {
          v40 = v23;
        }
      }
      if ( *v25 )
      {
        v42 = *(unsigned int *)(*((_QWORD *)v176 + 4) + 16LL);
        v41 = v166;
      }
      else
      {
        v41 = v166;
        v42 = *(unsigned int *)(v166.QuadPart + 8);
      }
      v43 = NtfsWriteLog(
              (__int64)v178,
              *(_QWORD *)(v184 + 48),
              *(void **)v181.QuadPart,
              7,
              (unsigned __int64 *)v10,
              v23,
              7,
              v38,
              v40,
              v42 << *(_BYTE *)(*(_QWORD *)(v41.QuadPart + 96) + 492LL),
              LowPart,
              v37,
              *(_DWORD *)(v184 + 360));
      v44 = i;
      i->Buffer = (PWCH)v43.QuadPart;
      if ( v39 )
      {
        v160 = 1;
        v45 = 1;
      }
      else
      {
        v160 = 0;
        v45 = 0;
      }
      v168 = 0;
      v46 = FileOffset.LowPart;
      v47 = (char *)v44 + FileOffset.LowPart;
      if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
      {
        McTemplateU0ddid_EtwWriteTransfer(
          *(_QWORD *)&v44[2].Length & 0xFFFFFFFFFFFFLL,
          &attrsup_c14831,
          WORD1(v44[2].Buffer),
          HIDWORD(v44[2].Buffer),
          v44[2].Length,
          *(_DWORD *)v47);
      }
      if ( v45 )
      {
        v48 = (int)v164;
        v160 = (v23 + (_DWORD)v164 + 7) & 0xFFFFFFF8;
        if ( v160 < *((_DWORD *)v47 + 1) )
        {
          v168 = 1;
          if ( v23 )
          {
            v64 = &v47[(unsigned int)v164];
            if ( v10 )
            {
              memmove(v64, v10, v23);
            }
            else
            {
              memset(v64, 0, v23);
            }
          }
        }
        v61 = *((unsigned int *)v47 + 1);
        v62 = LODWORD(v44[1].Buffer) - (_DWORD)v61 - v46;
        v63 = v160;
        memmove(&v47[v160], &v47[v61], v62);
        LODWORD(v44[1].Buffer) += v63 - *((_DWORD *)v47 + 1);
        *((_DWORD *)v47 + 1) = v63;
        *((_DWORD *)v47 + 4) = (unsigned __int16)(v48 + v23 - *((_WORD *)v47 + 10));
      }
      else
      {
        v48 = (int)v164;
      }
      if ( !v168 )
      {
        v49 = &v47[v48];
        if ( v10 )
        {
          memmove(v49, v10, v23);
        }
        else
        {
          memset(v49, 0, v23);
        }
      }
      v36 = v170;
      goto LABEL_40;
    }
  }
  v78 = *(_QWORD *)v192;
  v198.Length = 2 * *(unsigned __int8 *)(*(_QWORD *)v192 + 9LL);
  v198.MaximumLength = v198.Length;
  v198.Buffer = (PWCH)(*(_QWORD *)v192 + *(unsigned __int16 *)(*(_QWORD *)v192 + 10LL));
  v79 = *(_QWORD *)v193;
  v80 = NtfsCreateScb(*(__int64 *)v193, *(__int64 *)v183, **(_DWORD **)v192, &v198, 0, 0LL, v172);
  v164 = v80;
  NtfsSnapshotScb((_QWORD *)v79, (__int64)v80);
  v163 = 0;
  v159 = 0;
  v169 = 0;
  v161 = 0;
  v181.QuadPart = 0LL;
  v194 = 0LL;
  p_Length = (unsigned int *)(v80 + 96);
  i = (UNICODE_STRING *)(v80 + 96);
  if ( (*((_DWORD *)v80 + 48) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(v79, (__int64)v80, v78);
    NtfsSnapshotScb((_QWORD *)v79, (__int64)v80);
  }
  v82 = v171;
  if ( a6 && v171 > *((_DWORD *)v80 + 8) && v190 == 32 )
  {
    v163 = 1;
  }
  v83 = v171;
  v194 = v171;
  v184 = (__int64)(v80 + 16);
  v176 = (void *)(v171 - *((_QWORD *)v80 + 4));
  v181.QuadPart = v187;
  if ( *(_BYTE *)(v78 + 8) )
  {
    NtfsCreateInternalAttributeStream((_LIST_ENTRY *)v79, (_CC_FILE_SIZES *)v80, 1, 0, (__int64)L",.", 0LL);
  }
  else
  {
    NtfsConvertToNonresident(v79, *(__int64 *)v183, v78, a8, v196);
    v78 = *(_QWORD *)v196;
    *(_QWORD *)v192 = *(_QWORD *)v196;
  }
  if ( *(_DWORD *)(v78 + 44) )
  {
    v129 = *(_LIST_ENTRY **)v183;
    v130 = (__int64 *)(*(_QWORD *)v183 + 8LL);
    NtfsAttachCorruption_BadOrOrphanFRS(
      v79,
      2,
      0x3500031481LL,
      v84,
      (_DWORD *)(*(_QWORD *)v183 + 8LL),
      *(__int64 *)v183,
      0);
    NtfsAttachRepairInfoPriv(v79, 256, v78, (_LIST_ENTRY *)0x3500031481LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v79, 0xC0000102, 0x31481u);
    }
    NtfsRaiseStatusInternal((_LIST_ENTRY *)v79, 0xC0000102, v130, v129, 201857LL);
  }
  v85 = *(_DWORD *)(v78 + 40);
  if ( v82 <= v85 )
  {
    v86 = *(_DWORD *)(v191 + 356);
    if ( v86 > v85 - v82
      || *((_DWORD *)v80 + 62) == 32
      && (*(_QWORD *)v183 == *(_QWORD *)(*(_QWORD *)(v191 + 48) + 176LL) || 2 * (v86 + v82) >= v85) )
    {
      v87 = v159;
    }
    else
    {
      v87 = 1;
      v159 = 1;
    }
    goto LABEL_115;
  }
  v195 = 0LL;
  if ( a9 )
  {
    if ( !v182.Length )
    {
      v122 = *(unsigned __int8 *)(v78 + 9);
      if ( (_BYTE)v122 )
      {
        v123 = 2 * v122;
        v182.MaximumLength = v123;
        v182.Length = v123;
        if ( v123 > 0x10u )
        {
          Buffer = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, v123, 'AFtN');
          v182.Buffer = Buffer;
          v123 = v182.Length;
        }
        else
        {
          Buffer = v182.Buffer;
        }
        if ( v123 )
        {
          memmove(Buffer, (const void *)(v78 + *(unsigned __int16 *)(v78 + 10)), v123);
        }
      }
    }
    v169 = 1;
  }
  v125 = *(_DWORD *)(v78 + 40);
  v126 = v82 - v125;
  v127 = v126;
  v195 = v126;
  if ( *((_DWORD *)v80 + 62) == 32 )
  {
    if ( v125 <= 0x4000 )
    {
      if ( v125 <= 0x1000 )
      {
        goto LABEL_190;
      }
      v127 = v126 + 4096LL;
    }
    else
    {
      v127 = v126 + 0x2000LL;
    }
    v195 = v127;
  }
LABEL_190:
  NtfsAddAllocation(
    v79,
    *((_FILE_OBJECT **)v80 + 34),
    (__int64)v80,
    *(__int64 *)(v78 + 40) >> *(_BYTE *)(v191 + 488),
    (v127 + *(unsigned int *)(v191 + 480)) >> *(_BYTE *)(v191 + 488),
    0,
    0LL);
  v87 = v159;
  if ( (*p_Length & 0x10) != 0 )
  {
    v128 = *(_QWORD *)v183;
    *(_QWORD *)(*(_QWORD *)v183 + 160LL) = *((_QWORD *)v80 + 57);
    *(_DWORD *)(v128 + 184) |= 0x40000000u;
  }
LABEL_115:
  v88 = Length;
  v89 = Src;
  if ( Length && Src || (v107 = a7, v105 = a6, a7) && a6 )
  {
    v90 = (char **)(v80 + 20);
    v178 = (_LIST_ENTRY *)(v80 + 20);
    v91 = *(LARGE_INTEGER *)(v80 + 20);
    if ( v181.QuadPart >= v91.QuadPart )
    {
      v92 = v181.LowPart - v91.LowPart;
      v160 = v181.LowPart - v91.LowPart;
      v162 = 0;
      v93 = v181.LowPart - v91.LowPart;
    }
    else
    {
      v92 = 0;
      v160 = 0;
      v162 = 1;
      v93 = 0;
    }
    v160 = v93;
    if ( a7 )
    {
      v188 = 0;
      v189 = 0;
      v94 = v91.LowPart & 0xFFF;
      v180 = v94;
      v166.QuadPart = v91.QuadPart & 0xFFFFFFFFFFFFF000uLL;
      while ( 1 )
      {
        v95 = v93;
        if ( !v93 )
        {
          break;
        }
        if ( 4096 - v94 <= v93 )
        {
          v95 = 4096 - v94;
        }
        v160 = v95;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v131 = v94 + v95;
        NtfsPinStream(v79, (__int64)v80, v166, v131, &Bcb, &v179);
        v179 = (char *)v179 + v94;
        v158 = v131;
        LOWORD(v157) = v94;
        v132 = v166;
        v133 = v160;
        NtfsWriteLog(v79, (__int64)v80, Bcb, 8, 0LL, v160, 0, 0LL, 0, v166.QuadPart, v157, 0, v158);
        memset(v179, 0, v133);
        v93 = v92 - v133;
        v92 = v93;
        v160 = v93;
        v166.QuadPart = v132.QuadPart + 4096;
        v94 = 0;
        v180 = 0;
      }
      v166.QuadPart = v181.QuadPart & 0xFFFFFFFFFFFFF000uLL;
      v96 = v181.LowPart & 0xFFF;
      v180 = v96;
      v97 = Length;
      v98 = Length;
      v189 = Length;
      if ( v162 )
      {
        v99 = *(_DWORD *)v90 - v181.LowPart;
        v188 = v99;
        if ( v163 && v96 + Length > 0x1000 )
        {
          v134 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Length, 'AFtN');
          v197 = v134;
          memmove(v134, Src, Length);
          v100 = (unsigned __int64 *)v134;
          Src = v134;
          v163 = 0;
          v97 = Length;
        }
        else
        {
          v100 = (unsigned __int64 *)Src;
        }
        if ( !a6 )
        {
          if ( v99 > v97 )
          {
            v99 = v97;
          }
          v188 = v99;
        }
        while ( v99 )
        {
          v116 = 4096 - v96;
          v117 = 4096 - v96;
          if ( 4096 - v96 > v98 )
          {
            v117 = v98;
          }
          if ( v116 >= v99 )
          {
            v116 = v99;
          }
          v118 = v116;
          if ( v116 <= v117 )
          {
            v118 = v117;
          }
          v119 = v96 + v118;
          v160 = v119;
          if ( v117 )
          {
            v174 = 8;
            v185 = v100;
          }
          else
          {
            v174 = 0;
            v185 = 0LL;
          }
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
            v119 = v160;
          }
          NtfsPinStream(*(__int64 *)v193, (__int64)v80, v166, v119, &Bcb, &v179);
          v179 = (char *)v179 + v96;
          LOWORD(v157) = v96;
          v120 = v166;
          NtfsWriteLog(
            *(__int64 *)v193,
            (__int64)v80,
            Bcb,
            v174,
            v185,
            v117,
            8,
            (unsigned __int64 *)v179,
            v116,
            v166.QuadPart,
            v157,
            0,
            v160);
          if ( v117 )
          {
            memmove(v179, Src, v117);
          }
          v99 -= v116;
          v188 = v99;
          v98 -= v117;
          v189 = v98;
          v166.QuadPart = v120.QuadPart + 4096;
          v96 = 0;
          v180 = 0;
          v100 = (unsigned __int64 *)((char *)Src + v117);
          Src = v100;
        }
      }
      v101 = (unsigned __int64 *)Src;
      v102 = v166;
      while ( v98 )
      {
        v135 = 4096 - v96;
        if ( (unsigned int)v135 > v98 )
        {
          v135 = v98;
        }
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsPinStream(*(__int64 *)v193, (__int64)v80, v102, (unsigned int)v135, &Bcb, &v179);
        v179 = (char *)v179 + v96;
        NtfsWriteLog(*(__int64 *)v193, (__int64)v80, Bcb, 8, v101, v135, 0, 0LL, 0, v102.QuadPart, v96, 0, v96 + v135);
        memmove(v179, v101, (unsigned int)v135);
        v98 -= v135;
        v189 = v98;
        v102.QuadPart += 4096LL;
        v166 = v102;
        v96 = 0;
        v180 = 0;
        v101 = (unsigned __int64 *)((char *)v101 + v135);
        Src = v101;
      }
      v79 = *(_QWORD *)v193;
      p_Length = (unsigned int *)&i->Length;
      v90 = (char **)v178;
    }
    else
    {
      if ( v93 )
      {
        NtfsCheckpointCurrentTransaction(v79);
        if ( !NtfsZeroData(v79, (__int64)v80, *((PFILE_OBJECT *)v80 + 34), *v90, v160, 0LL, 0LL) )
        {
          NtfsRaiseStatusInternal((_LIST_ENTRY *)v79, 0xC00000D8, 0LL, 0LL, 202395LL);
        }
        v88 = Length;
      }
      if ( !CcCopyWriteEx(*((PFILE_OBJECT *)v80 + 34), &v181, v88, *(_BYTE *)(v79 + 12) & 1, v89, 0LL) )
      {
        NtfsRaiseStatusInternal((_LIST_ENTRY *)v79, 0xC00000D8, 0LL, 0LL, 202407LL);
      }
    }
    v103 = v181.QuadPart + Length;
    v104 = *v90;
    if ( v103 <= (__int64)*v90 )
    {
LABEL_131:
      v105 = a6;
      if ( !a6 )
      {
LABEL_136:
        v87 = v159;
        v107 = a7;
        v83 = v194;
        goto LABEL_137;
      }
      if ( (*p_Length & 0x200) != 0 )
      {
        v104 = *v90;
        v80 = v164;
      }
      v106 = *p_Length;
      if ( (*p_Length & 0x20000) == 0 )
      {
LABEL_135:
        *v90 = (char *)v103;
        goto LABEL_136;
      }
      v139 = (signed __int64 *)(v80 + 224);
      v140 = *((_QWORD *)v80 + 56);
      if ( v140 >= v103 )
      {
        if ( (__int64)v104 <= v103 )
        {
          goto LABEL_135;
        }
        if ( *(_QWORD *)(*((_QWORD *)v80 + 35) + 16LL) )
        {
          if ( v103 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v141 = (v103 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v141 < v140 )
            {
              if ( (v106 & 0x200) != 0 )
              {
                v80 = v164;
              }
              *v139 = v141;
            }
            goto LABEL_135;
          }
          if ( (v106 & 0x200) == 0 || v140 == 0x7FFFFFFFFFFFFFFFLL )
          {
            goto LABEL_266;
          }
        }
        else if ( (v106 & 0x200) == 0 || v140 == v103 )
        {
          goto LABEL_266;
        }
      }
      else if ( (v106 & 0x200) == 0 )
      {
        goto LABEL_266;
      }
      v80 = v164;
LABEL_266:
      *v139 = v103;
      goto LABEL_135;
    }
    if ( (*p_Length & 0x200) != 0 )
    {
      v104 = *v90;
      v80 = v164;
    }
    v121 = *p_Length;
    if ( (*p_Length & 0x20000) == 0 )
    {
LABEL_177:
      *v90 = (char *)v103;
      if ( a7 )
      {
        v161 = 1;
      }
      SetFlagInterlocked(p_Length, 4u);
      v104 = *v90;
      goto LABEL_131;
    }
    v136 = (signed __int64 *)(v80 + 224);
    v137 = *((_QWORD *)v80 + 56);
    if ( v137 >= v103 )
    {
      if ( (__int64)v104 <= v103 )
      {
        goto LABEL_177;
      }
      if ( *(_QWORD *)(*((_QWORD *)v80 + 35) + 16LL) )
      {
        if ( v103 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v121 & 0x200) != 0 && v137 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v80 = v164;
          }
          *v136 = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v138 = (v103 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v138 < v137 )
          {
            if ( (v121 & 0x200) != 0 )
            {
              v80 = v164;
            }
            *v136 = v138;
          }
        }
        goto LABEL_177;
      }
      if ( (v121 & 0x200) == 0 || v137 == v103 )
      {
LABEL_249:
        *v136 = v103;
        goto LABEL_177;
      }
    }
    else if ( (v121 & 0x200) == 0 )
    {
      goto LABEL_249;
    }
    v80 = v164;
    goto LABEL_249;
  }
LABEL_137:
  if ( !v105 )
  {
    v109 = v191;
    goto LABEL_145;
  }
  if ( (*p_Length & 0x20000) != 0 && *(_QWORD *)v184 < v83 )
  {
    v142 = (signed __int64 *)(v80 + 224);
    v143 = *((_QWORD *)v80 + 56);
    v144 = v143;
    if ( v83 < v143 )
    {
      v144 = v83;
    }
    v145 = (signed __int64 *)(v80 + 20);
    v146 = *((_QWORD *)v80 + 5);
    if ( v144 <= v146 )
    {
      goto LABEL_292;
    }
    if ( (*p_Length & 0x200) != 0 )
    {
      v143 = *v142;
      v146 = *v145;
      v80 = v164;
    }
    v147 = *p_Length;
    if ( (*p_Length & 0x20000) != 0 )
    {
      if ( v143 < v144 )
      {
        if ( (v147 & 0x200) == 0 )
        {
          goto LABEL_290;
        }
        goto LABEL_289;
      }
      if ( v146 > v144 )
      {
        if ( *(_QWORD *)(*((_QWORD *)v80 + 35) + 16LL) )
        {
          if ( v144 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v148 = (v144 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v148 < v143 )
            {
              if ( (v147 & 0x200) != 0 )
              {
                v80 = v164;
              }
              *v142 = v148;
            }
            goto LABEL_291;
          }
          if ( (v147 & 0x200) == 0 || v143 == 0x7FFFFFFFFFFFFFFFLL )
          {
            goto LABEL_290;
          }
        }
        else if ( (v147 & 0x200) == 0 || v143 == v144 )
        {
          goto LABEL_290;
        }
LABEL_289:
        v80 = v164;
LABEL_290:
        *v142 = v144;
      }
    }
LABEL_291:
    *v145 = v144;
LABEL_292:
    v87 = v159;
  }
  *(_QWORD *)v184 = v83;
  if ( !v107 )
  {
    goto LABEL_144;
  }
  if ( (*p_Length & 0x200) != 0 )
  {
    v80 = v164;
  }
  v108 = *p_Length;
  if ( (*p_Length & 0x20000) != 0 )
  {
    v149 = (signed __int64 *)(v80 + 224);
    v150 = *((_QWORD *)v80 + 56);
    if ( v150 >= v83 )
    {
      if ( *((_QWORD *)v80 + 5) <= v83 )
      {
        goto LABEL_143;
      }
      if ( *(_QWORD *)(*((_QWORD *)v80 + 35) + 16LL) )
      {
        if ( v83 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v151 = (v83 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v151 < v150 )
          {
            if ( (v108 & 0x200) != 0 )
            {
              v80 = v164;
            }
            *v149 = v151;
          }
          goto LABEL_143;
        }
        if ( (v108 & 0x200) == 0 || v150 == 0x7FFFFFFFFFFFFFFFLL )
        {
          goto LABEL_309;
        }
      }
      else if ( (v108 & 0x200) == 0 || v150 == v83 )
      {
        goto LABEL_309;
      }
    }
    else if ( (v108 & 0x200) == 0 )
    {
      goto LABEL_309;
    }
    v80 = v164;
LABEL_309:
    *v149 = v83;
  }
LABEL_143:
  *((_QWORD *)v80 + 5) = v83;
LABEL_144:
  v109 = v191;
  if ( v190 != 32 )
  {
LABEL_145:
    v110 = *(_QWORD *)v183;
    goto LABEL_146;
  }
  v110 = *(_QWORD *)v183;
  if ( (__int64)v176 > 0 )
  {
    v152 = *(_QWORD *)(v191 + 104);
    if ( v152 )
    {
      if ( *(_QWORD *)v183 == *(_QWORD *)(v152 + 176) )
      {
        NtfsCheckSecurityFragmentation(v79, v191);
        v105 = a6;
        v87 = v159;
        v109 = v191;
      }
    }
  }
LABEL_146:
  v111 = *((_QWORD *)v80 + 5);
  if ( v111 < *((_QWORD *)v80 + 56) && (*((_BYTE *)v80 + 444) || (*((_DWORD *)v80 + 124) & 1) != 0) )
  {
    *((_QWORD *)v80 + 56) = v111;
  }
  if ( v87 )
  {
    if ( *((_DWORD *)v80 + 62) == 32 )
    {
      v83 += *(unsigned int *)(v109 + 356);
      v194 = v83;
    }
    NtfsDeleteAllocation(
      (_QWORD *)v79,
      *((_FILE_OBJECT **)v80 + 34),
      (_CC_FILE_SIZES *)v80,
      (v83 + *(unsigned int *)(v109 + 480)) >> *(_BYTE *)(v109 + 488),
      0x7FFFFFFFFFFFFFFFLL,
      1u,
      0);
    if ( (*p_Length & 0x10) != 0 )
    {
      *(_QWORD *)(v110 + 160) = *((_QWORD *)v80 + 57);
      *(_QWORD *)(v110 + 168) = *(_QWORD *)v184;
      *(_DWORD *)(v110 + 184) |= 0x40000008u;
    }
    if ( !v161 )
    {
      goto LABEL_154;
    }
    goto LABEL_330;
  }
  if ( v105 )
  {
    v112 = (_FILE_OBJECT *)*((_QWORD *)v80 + 34);
    if ( !v112 )
    {
      if ( a8 )
      {
        v153 = *(_QWORD *)(*(_QWORD *)(v79 + 104) + 184LL);
        v112 = 0LL;
        if ( *(_QWORD *)(*(_QWORD *)(v153 + 48) + 40LL) == *((_QWORD *)v80 + 35) + 16LL )
        {
          v112 = *(_FILE_OBJECT **)(v153 + 48);
        }
      }
      else
      {
        NtfsCreateInternalAttributeStream((_LIST_ENTRY *)v79, (_CC_FILE_SIZES *)v80, 0, 0, (__int64)L".0", 0LL);
        v112 = (_FILE_OBJECT *)*((_QWORD *)v80 + 34);
      }
    }
    NtfsSetBothCacheSizes(v79, v112, (_CC_FILE_SIZES *)v80 + 1, (__int64)v80);
    if ( (*p_Length & 0x10) != 0 )
    {
      *(_QWORD *)(v110 + 168) = *(_QWORD *)v184;
      *(_DWORD *)(v110 + 184) |= 8u;
    }
    v113 = v161;
    goto LABEL_153;
  }
  if ( v161 )
  {
LABEL_330:
    v113 = 1;
LABEL_153:
    NtfsWriteFileSizes(v79, (__int64)v80, 0LL, v113, 1, 1);
  }
LABEL_154:
  if ( v169 )
  {
    v114 = v196;
    NtfsCleanupAttributeContext(v111, v196);
    memset(v114, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)v79,
            v110,
            (UNICODE_STRING *)(v110 + 8),
            (UNICODE_STRING *)v190,
            &v182,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v114) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v79, 2, 0x360003178ELL, v115, (_DWORD *)(v110 + 8), v110, 0);
      NtfsAttachRepairInfoPriv(v79, 256, 0LL, (_LIST_ENTRY *)0x360003178ELL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v79, 0xC0000102, 0x3178Eu);
      }
      NtfsRaiseStatusInternal((_LIST_ENTRY *)v79, 0xC0000102, (__int64 *)(v110 + 8), (_LIST_ENTRY *)v110, 202638LL);
    }
  }
  if ( v197 )
  {
    ExFreePoolWithTag(v197, 0);
  }
  if ( (_BYTE *)v182.Buffer != v203 )
  {
    ExFreePoolWithTag(v182.Buffer, 0);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
}
