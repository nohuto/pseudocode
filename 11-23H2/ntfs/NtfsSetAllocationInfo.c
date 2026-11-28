/*
 * XREFs of NtfsSetAllocationInfo @ 0x1C01276C0
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C0128BA0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C000C6A0 (NtfsFindRollbackStructByType.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0015DC4 (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C001C7C8 (NtfsSnapshotScb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001CE40 (NtfsUpdateScbFromFileObject.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C00631A4 (TxfOverwriteAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E87BC (NtfsWriteUsnJournalChanges.c)
 *     NtfsAddAllocation @ 0x1C00F3854 (NtfsAddAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C01183A4 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C0119BE8 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C011D7B4 (NtfsConvertToNonresident.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFileDupInfo @ 0x1C012B970 (NtfsUpdateFileDupInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C0136820 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsAddSparseAllocation @ 0x1C0164304 (NtfsAddSparseAllocation.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C016BDB8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0175ECC (NtfsPrepareForCriticalIo.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0176710 (NtfsTagFileForStorageNotification.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C02050C4 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfSetAttrSize @ 0x1C027BCA8 (TxfSetAttrSize.c)
 */

__int64 __fastcall NtfsSetAllocationInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v8; // r13
  char v9; // di
  int *v10; // rsi
  int v12; // r9d
  __int64 QuadPart; // rcx
  struct _CC_FILE_SIZES *v14; // r12
  __int64 v15; // rdx
  int v16; // r9d
  LARGE_INTEGER AllocationSize; // rax
  LARGE_INTEGER v18; // rcx
  __int64 v19; // rcx
  LARGE_INTEGER v20; // rax
  LARGE_INTEGER v21; // rcx
  int v22; // r8d
  LARGE_INTEGER v23; // rdx
  int v24; // r8d
  signed __int64 v25; // r9
  __int64 v26; // r9
  LARGE_INTEGER v27; // rdx
  LARGE_INTEGER v28; // r8
  __int64 v29; // rsi
  __int64 v30; // rdx
  __int16 v31; // r8
  __int64 v32; // rdx
  _FILE_OBJECT *v33; // rdi
  __int64 v34; // r9
  __int64 v35; // rsi
  _QWORD *v36; // rdi
  int v37; // eax
  _QWORD *i; // rdi
  __int64 v39; // rsi
  __int64 v40; // rax
  LARGE_INTEGER v41; // rax
  LARGE_INTEGER v42; // rax
  LARGE_INTEGER v43; // r10
  int v44; // ecx
  int v45; // ecx
  __int64 v46; // rax
  bool v47; // al
  signed __int64 v48; // r10
  int v49; // edx
  signed __int64 v50; // r8
  LARGE_INTEGER v51; // r8
  LARGE_INTEGER v52; // rcx
  LARGE_INTEGER v53; // rax
  int v54; // r9d
  signed __int64 v55; // r10
  signed __int64 v56; // r8
  signed __int16 v57; // ax
  signed __int16 v58; // tt
  _QWORD *v59; // r12
  __int64 v60; // rcx
  _QWORD *v61; // rax
  __int64 v62; // rax
  unsigned int v63; // ecx
  __int64 v64; // rcx
  _QWORD *v65; // rax
  __int64 result; // rax
  int v67; // [rsp+70h] [rbp-100h]
  int v68; // [rsp+78h] [rbp-F8h]
  int v69; // [rsp+80h] [rbp-F0h]
  int v70; // [rsp+88h] [rbp-E8h]
  char v71; // [rsp+98h] [rbp-D8h]
  char v72; // [rsp+99h] [rbp-D7h]
  char v73; // [rsp+9Ah] [rbp-D6h]
  char v74; // [rsp+9Bh] [rbp-D5h]
  LARGE_INTEGER NewFileSize; // [rsp+A0h] [rbp-D0h] BYREF
  int v76; // [rsp+A8h] [rbp-C8h]
  __int64 v77; // [rsp+B0h] [rbp-C0h]
  __int64 v78; // [rsp+B8h] [rbp-B8h]
  LARGE_INTEGER v79; // [rsp+C0h] [rbp-B0h]
  __int64 v80; // [rsp+C8h] [rbp-A8h]
  int v81[38]; // [rsp+D8h] [rbp-98h] BYREF
  int v84; // [rsp+198h] [rbp+28h]
  int v85; // [rsp+198h] [rbp+28h]
  char v87; // [rsp+1A0h] [rbp+30h]

  v8 = *(_QWORD *)(a4 + 176);
  v73 = 0;
  v87 = 0;
  v9 = 0;
  NewFileSize.QuadPart = 0LL;
  memset(v81, 0, 0x58uLL);
  v71 = 0;
  v74 = 0;
  v79.QuadPart = 0LL;
  v72 = 0;
  if ( (*(_DWORD *)(a4 + 496) & 0x40) != 0 )
    return 0LL;
  v10 = (int *)(a4 + 192);
  if ( (*(_DWORD *)(a4 + 192) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  if ( a5 )
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
  NtfsSnapshotScb(a1, a4);
  QuadPart = **(_QWORD **)(a3 + 24);
  NewFileSize.QuadPart = QuadPart;
  v14 = (struct _CC_FILE_SIZES *)(a4 + 24);
  v15 = *(_QWORD *)(a4 + 24);
  v78 = v15;
  v80 = v15;
  if ( QuadPart <= *(_QWORD *)(*(_QWORD *)(a4 + 184) + 7856LL) )
  {
    if ( QuadPart < *(_QWORD *)(a4 + 32) )
    {
      result = NtfsPrepareToShrinkFileSize(a1, a2, a4, QuadPart);
      if ( (_DWORD)result )
        return result;
      v9 = 1;
    }
    else
    {
      if ( (*v10 & 0x20000) == 0 || QuadPart >= v15 )
      {
LABEL_9:
        if ( *(_QWORD *)(a1 + 392) && QuadPart < *(_QWORD *)(a4 + 32) && *(_DWORD *)(a4 + 248) == 128 )
        {
          if ( QuadPart )
          {
            LOBYTE(v12) = 1;
            if ( (unsigned int)TxfSetAttrSize(a1, a4, a2, v12, QuadPart, 1) )
              goto LABEL_38;
          }
          else
          {
            TxfOverwriteAttribute(a1, a4, 0LL, 0);
          }
          QuadPart = NewFileSize.QuadPart;
          if ( NewFileSize.QuadPart == *(_QWORD *)(a4 + 32) )
          {
            NtfsPostUsnChangeWithOverrideOption(a1, a4, 4LL, 0, 0LL, 0LL, 0LL);
            goto LABEL_38;
          }
        }
        if ( QuadPart != v14->AllocationSize.QuadPart && *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
        {
          v46 = *(_QWORD *)(a2 + 40);
          v47 = v46 && *(_QWORD *)(v46 + 8);
          v73 = v47;
          if ( !v47 && (*(_DWORD *)(v8 + 4) & 4) == 0 && (*(_DWORD *)(a3 + 16) & 2) == 0 )
          {
            NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"&(", 0LL);
            v73 = 1;
            v72 = 1;
            QuadPart = NewFileSize.QuadPart;
          }
        }
        if ( (*v10 & 8) != 0 )
        {
          v71 = 1;
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(a4 + 176),
                  (_DWORD *)(*(_QWORD *)(a4 + 176) + 8LL),
                  *(_DWORD *)(a4 + 248),
                  (PCUNICODE_STRING)(a4 + 256),
                  0LL,
                  0,
                  0LL,
                  0,
                  (unsigned __int64)v81)
            && (*(_DWORD *)(a4 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              998424,
              v16,
              *(_QWORD *)(a4 + 176) + 8LL,
              *(_QWORD *)(a4 + 176),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F3C18LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF3C18u);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 176) + 8, *(_QWORD *)(a4 + 176), 998424LL);
          }
          AllocationSize = v14->AllocationSize;
          if ( NewFileSize.QuadPart <= v14->AllocationSize.QuadPart )
          {
            v18.QuadPart = (NewFileSize.LowPart + 7) & 0xFFFFFFF8;
            NewFileSize = v18;
            if ( v18.LowPart != AllocationSize.LowPart )
            {
              LOBYTE(v70) = 0;
              LOBYTE(v69) = v73 == 0;
              LOBYTE(v68) = 0;
              LOBYTE(v67) = 1;
              NtfsChangeAttributeValue(a1, v8, v18.LowPart, 0LL, 0, v67, v68, v69, v70, v81);
              NtfsCleanupAttributeContext(v19, v81);
              v71 = 0;
              v20 = *(LARGE_INTEGER *)(a4 + 32);
              v21 = NewFileSize;
              if ( NewFileSize.QuadPart < v20.QuadPart )
              {
                NtfsPostUsnChangeWithOverrideOption(
                  a1,
                  a4,
                  4LL,
                  0,
                  NewFileSize.QuadPart,
                  v20.QuadPart - NewFileSize.QuadPart,
                  0LL);
                v21 = NewFileSize;
              }
              v22 = *v10;
              if ( (*v10 & 0x20000) != 0
                && v14->AllocationSize.QuadPart > v21.QuadPart
                && *(_QWORD *)(a4 + 448) > v21.QuadPart )
              {
                if ( (*v10 & 0x200) != 0 )
                {
                  v22 = *v10;
                  v21 = NewFileSize;
                }
                *(LARGE_INTEGER *)(a4 + 448) = v21;
              }
              v14->AllocationSize = v21;
              if ( (v22 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v21.QuadPart )
                goto LABEL_153;
              v23 = *(LARGE_INTEGER *)(a4 + 448);
              if ( v21.QuadPart < v23.QuadPart )
                v23 = v21;
              if ( v23.QuadPart <= *(_QWORD *)(a4 + 40) )
              {
LABEL_153:
                *(LARGE_INTEGER *)(a4 + 32) = v21;
                if ( (*(_DWORD *)(a4 + 192) & 0x200) != 0 )
                  v21 = NewFileSize;
                v49 = *(_DWORD *)(a4 + 192);
                if ( (v49 & 0x20000) == 0 )
                  goto LABEL_173;
                v50 = *(_QWORD *)(a4 + 448);
                if ( v50 >= v21.QuadPart )
                {
                  if ( *(_QWORD *)(a4 + 40) <= v21.QuadPart )
                  {
LABEL_173:
                    *(LARGE_INTEGER *)(a4 + 40) = v21;
                    *(LARGE_INTEGER *)(a4 + 456) = v21;
                    goto LABEL_38;
                  }
                  if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
                  {
                    if ( v21.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      if ( (__int64)((v21.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) < v50 )
                      {
                        if ( (v49 & 0x200) != 0 )
                          v21 = NewFileSize;
                        *(_QWORD *)(a4 + 448) = (v21.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      }
                      goto LABEL_173;
                    }
                    if ( (v49 & 0x200) == 0 || v50 == 0x7FFFFFFFFFFFFFFFLL )
                      goto LABEL_172;
                  }
                  else if ( (v49 & 0x200) == 0 || v50 == v21.QuadPart )
                  {
                    goto LABEL_172;
                  }
                }
                else if ( (v49 & 0x200) == 0 )
                {
                  goto LABEL_172;
                }
                v21 = NewFileSize;
LABEL_172:
                *(LARGE_INTEGER *)(a4 + 448) = v21;
                goto LABEL_173;
              }
              if ( (v22 & 0x200) != 0 )
                v21 = NewFileSize;
              v24 = *v10;
              if ( (*v10 & 0x20000) != 0 )
              {
                v25 = *(_QWORD *)(a4 + 448);
                if ( v25 < v23.QuadPart )
                {
                  if ( (v24 & 0x200) == 0 )
                    goto LABEL_151;
                  goto LABEL_150;
                }
                if ( *(_QWORD *)(a4 + 40) > v23.QuadPart )
                {
                  if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
                  {
                    if ( v23.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
                    {
                      if ( (v24 & 0x200) != 0 && v25 != 0x7FFFFFFFFFFFFFFFLL )
                        v21 = NewFileSize;
                      *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
                    }
                    else
                    {
                      v48 = (v23.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v48 < v25 )
                      {
                        if ( (v24 & 0x200) != 0 )
                          v21 = NewFileSize;
                        *(_QWORD *)(a4 + 448) = v48;
                      }
                    }
                    goto LABEL_152;
                  }
                  if ( (v24 & 0x200) == 0 || v25 == v23.QuadPart )
                    goto LABEL_151;
LABEL_150:
                  v21 = NewFileSize;
LABEL_151:
                  *(LARGE_INTEGER *)(a4 + 448) = v23;
                }
              }
LABEL_152:
              *(LARGE_INTEGER *)(a4 + 40) = v23;
              goto LABEL_153;
            }
LABEL_38:
            v29 = a3;
LABEL_39:
            if ( v78 != v14->AllocationSize.QuadPart )
            {
              *(_DWORD *)(a2 + 80) |= 0x2000u;
              v87 = 1;
            }
            if ( v9 )
            {
              NtfsUpdateFileTimestampsForModification(a2, v8, a5);
            }
            else
            {
              v76 = 0x400000;
              v77 = 0LL;
              if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 )
              {
                v76 = 6291456;
                NtfsUpdateFileTimestampsFromNonpagedFcb(v8, 0LL);
              }
              else
              {
                v77 = MEMORY[0xFFFFF78000000014];
                v30 = *(_QWORD *)(v8 + 104);
                v31 = *(_WORD *)(v30 + 4);
                if ( (v31 & 7) == 0 )
                  goto LABEL_44;
                _m_prefetchw((const void *)(v30 + 4));
                v57 = *(_WORD *)(v30 + 4);
                do
                {
                  v58 = v57;
                  v57 = _InterlockedCompareExchange16((volatile signed __int16 *)(v30 + 4), v57 & 0xFFF8, v57);
                }
                while ( v58 != v57 );
                if ( (v57 & 7) != 0 )
                {
                  v32 = v77;
                  if ( (v57 & 2) != 0 )
                    *(_QWORD *)(v8 + 136) = v77;
                  if ( (v57 & 4) != 0 )
                    *(_QWORD *)(v8 + 144) = v32;
                  if ( (v57 & 1) != 0
                    && ((dword_1C00A85C4 & 1) == 0 || (v57 & 6) != 0 || (*(_BYTE *)(v8 + 4) & 0x10) != 0) )
                  {
                    *(_QWORD *)(v8 + 192) = v32;
                  }
                }
                else
                {
LABEL_44:
                  v32 = v77;
                }
                if ( (v31 & 4) == 0 )
                  *(_QWORD *)(v8 + 144) = v32;
                v76 = 6291456;
              }
              if ( (*(_DWORD *)(a5 + 4) & 0x600000) != 0x600000 )
                _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x600000u);
            }
            v33 = (_FILE_OBJECT *)a2;
            NtfsUpdateScbFromFileObject(a2, a4, 1);
            if ( (*(_DWORD *)(v8 + 4) & 0x10) != 0 )
              NtfsUpdateStandardInformation(a1, v8, 0LL, v34);
            if ( v87 )
              ClearFlagInterlocked((_DWORD *)(a4 + 192), 4);
            if ( (*(_DWORD *)(v8 + 4) & 4) != 0 )
            {
              v84 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))NtfsTagFileForStorageNotification)(
                      a1,
                      v29,
                      a4,
                      1LL,
                      (LARGE_INTEGER)v79.QuadPart);
              if ( v84 < 0 )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v84 < 0xFFFFFFED
                  && v84 != -1073741802
                  && v84 != -1073741807
                  && (unsigned int)(v84 + 2147483643) > 1
                  && v84 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v84, 0xF3D97u);
                }
                NtfsRaiseStatusInternal(a1, v84, 0, 0, 998807LL);
              }
              v74 = 0;
            }
            v35 = *(_QWORD *)(a1 + 96);
            if ( (*(_DWORD *)(a1 + 16) & 0x80000) == 0 )
            {
              if ( *(_QWORD *)(a1 + 248) )
                NtfsWriteUsnJournalChanges(a1);
              if ( (*(_DWORD *)(a1 + 16) & 4) != 0 )
                NtfsUpdateStandardInformationForExclusiveFcbs(a1);
              NtfsCommitCurrentTransaction(a1);
              while ( 1 )
              {
                v36 = *(_QWORD **)(a1 + 160);
                if ( v36 == (_QWORD *)(a1 + 160) )
                  break;
                v59 = v36 - 2;
                NtfsAcquireExclusiveScbEx(a1, v36[2], 4);
                v60 = *(v36 - 2);
                v61 = (_QWORD *)*(v36 - 1);
                if ( *(_QWORD **)(*v59 + 8LL) != v59 || (_QWORD *)*v61 != v59 )
                  goto LABEL_255;
                *v61 = v60;
                *(_QWORD *)(v60 + 8) = v61;
                v62 = v59[4];
                v63 = *(_DWORD *)(v62 + 620);
                if ( *(_DWORD *)(v62 + 616) > v63 )
                  *(_DWORD *)(v62 + 616) = v63;
                *(_DWORD *)(v59[4] + 620LL) = -1;
                NtfsReleaseFcbEx(a1, *(_QWORD *)(v59[4] + 176LL), 0);
                v64 = *v36;
                v65 = (_QWORD *)v36[1];
                if ( *(_QWORD **)(*v36 + 8LL) != v36 || (_QWORD *)*v65 != v36 )
LABEL_255:
                  __fastfail(3u);
                *v65 = v64;
                *(_QWORD *)(v64 + 8) = v65;
                if ( *((_DWORD *)v59 + 10) == 32 )
                  ExFreeToPagedLookasideList(&NtfsDeallocatedRecordsLookasideList, v36 - 2);
                else
                  ExFreePoolWithTag(v36 - 2, 0);
              }
              *(_QWORD *)(a1 + 176) = 0LL;
              if ( !*(_DWORD *)(v35 + 4848) )
              {
                v37 = *(_DWORD *)(a1 + 4);
                if ( (v37 & 0x2000) != 0 )
                {
                  *(_DWORD *)(a1 + 4) = v37 & 0xFFFFDFFF;
                  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v35 + 40) + 176LL), 0);
                }
              }
              *(_DWORD *)(a1 + 4) &= ~0x2000u;
              for ( i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, 0LL);
                    i;
                    i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, (__int64)i) )
              {
                v39 = i[10];
                if ( v39 )
                {
                  i[3] = *(_QWORD *)(v39 + 24);
                  v40 = *(_QWORD *)(v39 + 184);
                  if ( v39 == *(_QWORD *)(v40 + 48) || v39 == *(_QWORD *)(v40 + 208) )
                  {
                    FsRtlTruncateLargeMcb((PLARGE_MCB)(v39 + 624), 0LL);
                    FsRtlTruncateLargeMcb((PLARGE_MCB)(v39 + 656), 0LL);
                  }
                  i[4] = *(_QWORD *)(v39 + 32);
                  i[5] = *(_QWORD *)(v39 + 40);
                  i[6] = *(_QWORD *)(v39 + 448);
                  i[7] = *(_QWORD *)(v39 + 456);
                  if ( (*(_DWORD *)(*(_QWORD *)(v39 + 176) + 4LL) & 4) != 0 )
                  {
                    i[8] = 0x7FFFFFFFFFFFFFFFLL;
                    i[9] = 0LL;
                  }
                  *((_DWORD *)i + 22) = *(_DWORD *)(v39 + 192) & 0x208;
                }
              }
              v14 = (struct _CC_FILE_SIZES *)(a4 + 24);
              v33 = (_FILE_OBJECT *)a2;
            }
            if ( v73 )
            {
              if ( *(_DWORD *)(a1 + 24) )
                NtfsCheckpointCurrentTransaction(a1);
              NtfsSetBothCacheSizes(a1, v33, v14, a4);
            }
            if ( v71 )
            {
              if ( *(_QWORD *)&v81[4] )
              {
                CcUnpinData(*(PVOID *)&v81[4]);
                *(_QWORD *)&v81[4] = 0LL;
              }
              if ( *(_QWORD *)&v81[10] )
              {
                CcUnpinData(*(PVOID *)&v81[10]);
                *(_QWORD *)&v81[10] = 0LL;
              }
              if ( *(_QWORD *)&v81[18] )
              {
                CcUnpinData(*(PVOID *)&v81[18]);
                *(_QWORD *)&v81[18] = 0LL;
              }
            }
            NtfsUpdateFileDupInfo(a1, v8, a5);
            if ( !*(_DWORD *)(a4 + 200) && *(_QWORD *)(a4 + 272) )
            {
              NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
              v72 = 0;
            }
            if ( v74 )
              NtfsTagFileForStorageNotification(a1, a3, a4, 1LL, v78);
            if ( v72 && (*(_DWORD *)(a4 + 192) & 0x400) == 0 )
              NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
            return 0LL;
          }
          NtfsConvertToNonresident(a1, v8, *(__int64 *)v81, 1, v81);
          QuadPart = NewFileSize.QuadPart;
        }
        v26 = *(_QWORD *)(a4 + 184);
        NewFileSize.QuadPart = (QuadPart + *(unsigned int *)(v26 + 480)) >> *(_BYTE *)(v26 + 488);
        v27.QuadPart = NewFileSize.QuadPart << *(_BYTE *)(v26 + 488);
        NewFileSize = v27;
        v28 = v14->AllocationSize;
        if ( v14->AllocationSize.QuadPart <= v27.QuadPart )
        {
          if ( v14->AllocationSize.QuadPart >= v27.QuadPart )
            goto LABEL_37;
          if ( *(__int16 *)(a4 + 444) < 0 )
          {
            NtfsAddSparseAllocation(a1, v27.QuadPart - v28.QuadPart);
          }
          else
          {
            v43 = v27;
            if ( (*v10 & 0x80000) == 0 )
            {
              v44 = *(_DWORD *)(a4 + 436);
              if ( v44 )
              {
                v43.QuadPart = -v44 & (v27.QuadPart + v44 - 1);
                NewFileSize = v43;
              }
            }
            NtfsAddAllocation(
              a1,
              (_FILE_OBJECT *)a2,
              a4,
              (*(unsigned int *)(v26 + 480) + v28.QuadPart) >> *(_BYTE *)(v26 + 488),
              (v43.QuadPart + *(unsigned int *)(v26 + 480) - v28.QuadPart) >> *(_BYTE *)(v26 + 488),
              0,
              0LL);
          }
          SetFlagInterlocked((unsigned int *)(a4 + 192), 1u);
          if ( (*(_DWORD *)(v8 + 4) & 4) == 0 )
          {
LABEL_37:
            if ( (*(_DWORD *)(v8 + 4) & 4) != 0 )
            {
              NtfsPreloadAllocationInternal(
                a1,
                a4,
                0,
                0LL,
                (v14->AllocationSize.QuadPart + *(unsigned int *)(*(_QWORD *)(a4 + 184) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 184) + 488LL),
                0LL);
              v29 = a3;
              NtfsPrepareForCriticalIo(a1, a3, a4, 0LL, *(_QWORD *)(*(_QWORD *)(a4 + 184) + 7856LL), 3);
              goto LABEL_39;
            }
            goto LABEL_38;
          }
          v42.QuadPart = v14->AllocationSize.QuadPart - v78;
LABEL_100:
          v79 = v42;
          goto LABEL_37;
        }
        if ( (*(_DWORD *)(v8 + 4) & 4) != 0 )
        {
          v85 = NtfsTagFileForStorageNotification(a1, a3, a4, 2LL, v78);
          if ( v85 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v85 < 0xFFFFFFED
              && v85 != -1073741802
              && v85 != -1073741807
              && (unsigned int)(v85 + 2147483643) > 1
              && v85 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v85, 0xF3CE0u);
            }
            NtfsRaiseStatusInternal(a1, v85, 0, 0, 998624LL);
          }
          v74 = 1;
          v27 = NewFileSize;
        }
        v41 = *(LARGE_INTEGER *)(a4 + 32);
        if ( v27.QuadPart >= v41.QuadPart )
        {
LABEL_91:
          NtfsDeleteAllocation(
            a1,
            (_FILE_OBJECT *)a2,
            (struct _CC_FILE_SIZES *)a4,
            (v27.QuadPart + *(unsigned int *)(*(_QWORD *)(a4 + 184) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 184) + 488LL),
            0x7FFFFFFFFFFFFFFFLL,
            1u,
            1);
          if ( (*(_DWORD *)(v8 + 4) & 4) == 0 )
            goto LABEL_37;
          v42 = v14->AllocationSize;
          goto LABEL_100;
        }
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 4LL, 0, v27.QuadPart, v41.QuadPart - v27.QuadPart, 0LL);
        v27 = NewFileSize;
        if ( (*v10 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= NewFileSize.QuadPart )
          goto LABEL_102;
        v51 = *(LARGE_INTEGER *)(a4 + 448);
        v52 = v51;
        if ( NewFileSize.QuadPart < v51.QuadPart )
          v52 = NewFileSize;
        v53 = *(LARGE_INTEGER *)(a4 + 40);
        if ( v52.QuadPart <= v53.QuadPart )
        {
LABEL_102:
          *(LARGE_INTEGER *)(a4 + 32) = v27;
          if ( v27.QuadPart >= *(_QWORD *)(a4 + 40) )
          {
LABEL_107:
            if ( v27.QuadPart < *(_QWORD *)(a4 + 448) && (*(_BYTE *)(a4 + 444) != 0 || (*(_BYTE *)(a4 + 496) & 1) != 0) )
              *(LARGE_INTEGER *)(a4 + 448) = v27;
            goto LABEL_91;
          }
          if ( (*(_DWORD *)(a4 + 192) & 0x200) != 0 )
            v27 = NewFileSize;
          v45 = *(_DWORD *)(a4 + 192);
          if ( (v45 & 0x20000) == 0 )
          {
LABEL_106:
            *(LARGE_INTEGER *)(a4 + 40) = v27;
            goto LABEL_107;
          }
          v56 = *(_QWORD *)(a4 + 448);
          if ( v56 >= v27.QuadPart )
          {
            if ( *(_QWORD *)(a4 + 40) <= v27.QuadPart )
              goto LABEL_106;
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
            {
              if ( v27.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (__int64)((v27.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) < v56 )
                {
                  if ( (v45 & 0x200) != 0 )
                    v27 = NewFileSize;
                  *(_QWORD *)(a4 + 448) = (v27.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                }
                goto LABEL_106;
              }
              if ( (v45 & 0x200) == 0 || v56 == 0x7FFFFFFFFFFFFFFFLL )
                goto LABEL_225;
            }
            else if ( (v45 & 0x200) == 0 || v56 == v27.QuadPart )
            {
              goto LABEL_225;
            }
          }
          else if ( (v45 & 0x200) == 0 )
          {
            goto LABEL_225;
          }
          v27 = NewFileSize;
LABEL_225:
          *(LARGE_INTEGER *)(a4 + 448) = v27;
          goto LABEL_106;
        }
        if ( (*v10 & 0x200) != 0 )
        {
          v51 = *(LARGE_INTEGER *)(a4 + 448);
          v53 = *(LARGE_INTEGER *)(a4 + 40);
          v27 = NewFileSize;
        }
        v54 = *v10;
        if ( (*v10 & 0x20000) != 0 )
        {
          if ( v51.QuadPart < v52.QuadPart )
          {
            if ( (v54 & 0x200) == 0 )
              goto LABEL_207;
            goto LABEL_206;
          }
          if ( v53.QuadPart > v52.QuadPart )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
            {
              if ( v52.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v54 & 0x200) != 0 && v51.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
                  v27 = NewFileSize;
                *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
              }
              else
              {
                v55 = (v52.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v55 < v51.QuadPart )
                {
                  if ( (v54 & 0x200) != 0 )
                    v27 = NewFileSize;
                  *(_QWORD *)(a4 + 448) = v55;
                }
              }
              goto LABEL_208;
            }
            if ( (v54 & 0x200) == 0 || v51.QuadPart == v52.QuadPart )
              goto LABEL_207;
LABEL_206:
            v27 = NewFileSize;
LABEL_207:
            *(LARGE_INTEGER *)(a4 + 448) = v52;
          }
        }
LABEL_208:
        *(LARGE_INTEGER *)(a4 + 40) = v52;
        goto LABEL_102;
      }
      if ( !MmCanFileBeTruncated(*(PSECTION_OBJECT_POINTERS *)(a2 + 40), &NewFileSize) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000243, 0xF3BA9u);
        return 3221226051LL;
      }
    }
    QuadPart = NewFileSize.QuadPart;
    goto LABEL_9;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF3B67u);
  return 3221225485LL;
}
