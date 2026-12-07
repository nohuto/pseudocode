/*
 * XREFs of NtfsSetAllocationInfo
 * Callers:
 *     NtfsCommonSetInformation
 * Callees:
 *     ClearFlagInterlocked
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddAllocation
 *     NtfsAddSparseAllocation
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCommitCurrentTransaction
 *     NtfsConvertToNonresident
 *     NtfsCreateInternalAttributeStream
 *     NtfsDeleteAllocation
 *     NtfsDeleteInternalAttributeStream
 *     NtfsFindRollbackStructByType
 *     NtfsLookupInFileRecord
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPreloadAllocationInternal
 *     NtfsPrepareForCriticalIo
 *     NtfsPrepareToShrinkFileSize
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsSetBothCacheSizes
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTagFileForStorageNotification
 *     NtfsUpdateFileDupInfo
 *     NtfsUpdateFileTimestampsForModification
 *     NtfsUpdateFileTimestampsFromNonpagedFcb
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateScbFromFileObject
 *     NtfsUpdateStandardInformation
 *     NtfsUpdateStandardInformationForExclusiveFcbs
 *     NtfsWriteUsnJournalChanges
 *     SetFlagInterlocked
 *     TxfOverwriteAttribute
 *     TxfSetAttrSize
 */

__int64 __fastcall NtfsSetAllocationInfo(__int64 a1, _FILE_OBJECT *a2, __int64 a3, unsigned __int64 a4, __int64 a5)
{
  __int64 v8; // r13
  char v9; // di
  int *v10; // rsi
  LARGE_INTEGER v12; // rcx
  _CC_FILE_SIZES *v13; // r12
  signed __int64 v14; // rdx
  __int64 v15; // r9
  LARGE_INTEGER AllocationSize; // rax
  LARGE_INTEGER v17; // rcx
  __int64 v18; // rcx
  LARGE_INTEGER v19; // rax
  LARGE_INTEGER v20; // rcx
  int v21; // r8d
  LARGE_INTEGER v22; // rdx
  int v23; // r8d
  signed __int64 v24; // r9
  __int64 v25; // r9
  LARGE_INTEGER v26; // rdx
  __int64 QuadPart; // r8
  _IRP *v28; // rsi
  __int64 v29; // rdx
  __int16 v30; // r8
  __int64 v31; // rdx
  _FILE_OBJECT *v32; // rdi
  __int64 v33; // rsi
  _QWORD *v34; // rdi
  int v35; // eax
  _QWORD *i; // rdi
  __int64 v37; // rsi
  __int64 v38; // rax
  LARGE_INTEGER v39; // rax
  unsigned __int64 v40; // rax
  LARGE_INTEGER v41; // r10
  int v42; // ecx
  int v43; // ecx
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  bool v45; // al
  signed __int64 v46; // r10
  int v47; // edx
  signed __int64 v48; // r8
  LARGE_INTEGER v49; // r8
  LARGE_INTEGER v50; // rcx
  LARGE_INTEGER v51; // rax
  int v52; // r9d
  signed __int64 v53; // r10
  signed __int64 v54; // r8
  signed __int16 v55; // ax
  signed __int16 v56; // tt
  _QWORD *v57; // r12
  __int64 v58; // rcx
  _QWORD *v59; // rax
  __int64 v60; // rax
  unsigned int v61; // ecx
  __int64 v62; // rcx
  _QWORD *v63; // rax
  __int64 result; // rax
  char v65; // [rsp+98h] [rbp-D8h]
  char v66; // [rsp+99h] [rbp-D7h]
  char v67; // [rsp+9Ah] [rbp-D6h]
  char v68; // [rsp+9Bh] [rbp-D5h]
  LARGE_INTEGER NewFileSize; // [rsp+A0h] [rbp-D0h] BYREF
  int v70; // [rsp+A8h] [rbp-C8h]
  __int64 v71; // [rsp+B0h] [rbp-C0h]
  unsigned __int64 v72; // [rsp+B8h] [rbp-B8h]
  unsigned __int64 v73; // [rsp+C0h] [rbp-B0h]
  signed __int64 v74; // [rsp+C8h] [rbp-A8h]
  int v75[38]; // [rsp+D8h] [rbp-98h] BYREF
  signed int v78; // [rsp+198h] [rbp+28h]
  signed int v79; // [rsp+198h] [rbp+28h]
  char v81; // [rsp+1A0h] [rbp+30h]

  v8 = *(_QWORD *)(a4 + 176);
  v67 = 0;
  v81 = 0;
  v9 = 0;
  NewFileSize.QuadPart = 0LL;
  memset(v75, 0, 0x58uLL);
  v65 = 0;
  v68 = 0;
  v73 = 0LL;
  v66 = 0;
  if ( (*(_DWORD *)(a4 + 496) & 0x40) != 0 )
  {
    return 0LL;
  }
  v10 = (int *)(a4 + 192);
  if ( (*(_DWORD *)(a4 + 192) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  }
  if ( a5 )
  {
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
  }
  NtfsSnapshotScb((_QWORD *)a1, a4);
  v12 = **(LARGE_INTEGER **)(a3 + 24);
  NewFileSize = v12;
  v13 = (_CC_FILE_SIZES *)(a4 + 24);
  v14 = *(_QWORD *)(a4 + 24);
  v72 = v14;
  v74 = v14;
  if ( v12.QuadPart <= *(_QWORD *)(*(_QWORD *)(a4 + 184) + 7856LL) )
  {
    if ( v12.QuadPart < *(_QWORD *)(a4 + 32) )
    {
      result = NtfsPrepareToShrinkFileSize(a1, (__int64)a2, a4, v12.QuadPart);
      if ( (_DWORD)result )
      {
        return result;
      }
      v9 = 1;
    }
    else
    {
      if ( (*v10 & 0x20000) == 0 || v12.QuadPart >= v14 )
      {
LABEL_9:
        if ( *(_QWORD *)(a1 + 392) && v12.QuadPart < *(_QWORD *)(a4 + 32) && *(_DWORD *)(a4 + 248) == 128 )
        {
          if ( v12.QuadPart )
          {
            if ( (unsigned int)TxfSetAttrSize(a1, a4, (__int64)a2, 1, v12.QuadPart, 1) )
            {
              goto LABEL_38;
            }
          }
          else
          {
            TxfOverwriteAttribute(a1, a4, 0LL, 0);
          }
          v12 = NewFileSize;
          if ( NewFileSize.QuadPart == *(_QWORD *)(a4 + 32) )
          {
            NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, 0LL, 0LL, 0LL);
            goto LABEL_38;
          }
        }
        if ( v12.QuadPart != v13->AllocationSize.QuadPart && *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
        {
          SectionObjectPointer = a2->SectionObjectPointer;
          v45 = SectionObjectPointer && SectionObjectPointer->SharedCacheMap;
          v67 = v45;
          if ( !v45 && (*(_DWORD *)(v8 + 4) & 4) == 0 && (*(_DWORD *)(a3 + 16) & 2) == 0 )
          {
            NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"&(", 0LL);
            v67 = 1;
            v66 = 1;
            v12 = NewFileSize;
          }
        }
        if ( (*v10 & 8) != 0 )
        {
          v65 = 1;
          if ( !NtfsLookupInFileRecord(
                  (_LIST_ENTRY *)a1,
                  *(_QWORD *)(a4 + 176),
                  (int *)(*(_QWORD *)(a4 + 176) + 8LL),
                  *(unsigned int *)(a4 + 248),
                  (PCUNICODE_STRING)(a4 + 256),
                  0LL,
                  0,
                  0LL,
                  0,
                  (unsigned __int64)v75)
            && (*(_DWORD *)(a4 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              0xA9000F3C18LL,
              v15,
              (_DWORD *)(*(_QWORD *)(a4 + 176) + 8LL),
              *(_QWORD *)(a4 + 176),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F3C18LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xF3C18u);
            }
            NtfsRaiseStatusInternal(
              a1,
              0xC0000102,
              (__int64 *)(*(_QWORD *)(a4 + 176) + 8LL),
              *(_QWORD *)(a4 + 176),
              998424LL);
          }
          AllocationSize = v13->AllocationSize;
          if ( NewFileSize.QuadPart <= v13->AllocationSize.QuadPart )
          {
            v17.QuadPart = (NewFileSize.LowPart + 7) & 0xFFFFFFF8;
            NewFileSize = v17;
            if ( v17.LowPart != AllocationSize.LowPart )
            {
              NtfsChangeAttributeValue((_LIST_ENTRY *)a1, v8, v17.LowPart, 0LL, 0, 1, 0, v67 == 0, 0, (__int64 *)v75);
              NtfsCleanupAttributeContext(v18, v75);
              v65 = 0;
              v19 = *(LARGE_INTEGER *)(a4 + 32);
              v20 = NewFileSize;
              if ( NewFileSize.QuadPart < v19.QuadPart )
              {
                NtfsPostUsnChangeWithOverrideOption(
                  a1,
                  a4,
                  4,
                  0,
                  NewFileSize.QuadPart,
                  v19.QuadPart - NewFileSize.QuadPart,
                  0LL);
                v20 = NewFileSize;
              }
              v21 = *v10;
              if ( (*v10 & 0x20000) != 0
                && v13->AllocationSize.QuadPart > v20.QuadPart
                && *(_QWORD *)(a4 + 448) > v20.QuadPart )
              {
                if ( (*v10 & 0x200) != 0 )
                {
                  v21 = *v10;
                  v20 = NewFileSize;
                }
                *(LARGE_INTEGER *)(a4 + 448) = v20;
              }
              v13->AllocationSize = v20;
              if ( (v21 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v20.QuadPart )
              {
                goto LABEL_153;
              }
              v22 = *(LARGE_INTEGER *)(a4 + 448);
              if ( v20.QuadPart < v22.QuadPart )
              {
                v22 = v20;
              }
              if ( v22.QuadPart <= *(_QWORD *)(a4 + 40) )
              {
LABEL_153:
                *(LARGE_INTEGER *)(a4 + 32) = v20;
                if ( (*(_DWORD *)(a4 + 192) & 0x200) != 0 )
                {
                  v20 = NewFileSize;
                }
                v47 = *(_DWORD *)(a4 + 192);
                if ( (v47 & 0x20000) == 0 )
                {
                  goto LABEL_173;
                }
                v48 = *(_QWORD *)(a4 + 448);
                if ( v48 >= v20.QuadPart )
                {
                  if ( *(_QWORD *)(a4 + 40) <= v20.QuadPart )
                  {
LABEL_173:
                    *(LARGE_INTEGER *)(a4 + 40) = v20;
                    *(LARGE_INTEGER *)(a4 + 456) = v20;
                    goto LABEL_38;
                  }
                  if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
                  {
                    if ( v20.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      if ( (__int64)((v20.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) < v48 )
                      {
                        if ( (v47 & 0x200) != 0 )
                        {
                          v20 = NewFileSize;
                        }
                        *(_QWORD *)(a4 + 448) = (v20.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      }
                      goto LABEL_173;
                    }
                    if ( (v47 & 0x200) == 0 || v48 == 0x7FFFFFFFFFFFFFFFLL )
                    {
                      goto LABEL_172;
                    }
                  }
                  else if ( (v47 & 0x200) == 0 || v48 == v20.QuadPart )
                  {
                    goto LABEL_172;
                  }
                }
                else if ( (v47 & 0x200) == 0 )
                {
                  goto LABEL_172;
                }
                v20 = NewFileSize;
LABEL_172:
                *(LARGE_INTEGER *)(a4 + 448) = v20;
                goto LABEL_173;
              }
              if ( (v21 & 0x200) != 0 )
              {
                v20 = NewFileSize;
              }
              v23 = *v10;
              if ( (*v10 & 0x20000) != 0 )
              {
                v24 = *(_QWORD *)(a4 + 448);
                if ( v24 < v22.QuadPart )
                {
                  if ( (v23 & 0x200) == 0 )
                  {
                    goto LABEL_151;
                  }
                  goto LABEL_150;
                }
                if ( *(_QWORD *)(a4 + 40) > v22.QuadPart )
                {
                  if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
                  {
                    if ( v22.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
                    {
                      if ( (v23 & 0x200) != 0 && v24 != 0x7FFFFFFFFFFFFFFFLL )
                      {
                        v20 = NewFileSize;
                      }
                      *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
                    }
                    else
                    {
                      v46 = (v22.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v46 < v24 )
                      {
                        if ( (v23 & 0x200) != 0 )
                        {
                          v20 = NewFileSize;
                        }
                        *(_QWORD *)(a4 + 448) = v46;
                      }
                    }
                    goto LABEL_152;
                  }
                  if ( (v23 & 0x200) == 0 || v24 == v22.QuadPart )
                  {
                    goto LABEL_151;
                  }
LABEL_150:
                  v20 = NewFileSize;
LABEL_151:
                  *(LARGE_INTEGER *)(a4 + 448) = v22;
                }
              }
LABEL_152:
              *(LARGE_INTEGER *)(a4 + 40) = v22;
              goto LABEL_153;
            }
LABEL_38:
            v28 = (_IRP *)a3;
LABEL_39:
            if ( v72 != v13->AllocationSize.QuadPart )
            {
              a2->Flags |= 0x2000u;
              v81 = 1;
            }
            if ( v9 )
            {
              NtfsUpdateFileTimestampsForModification((__int64)a2, v8, a5);
            }
            else
            {
              v70 = 0x400000;
              v71 = 0LL;
              if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 )
              {
                v70 = 6291456;
                NtfsUpdateFileTimestampsFromNonpagedFcb(v8, 0LL);
              }
              else
              {
                v71 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                v29 = *(_QWORD *)(v8 + 104);
                v30 = *(_WORD *)(v29 + 4);
                if ( (v30 & 7) == 0 )
                {
                  goto LABEL_44;
                }
                _m_prefetchw((const void *)(v29 + 4));
                v55 = *(_WORD *)(v29 + 4);
                do
                {
                  v56 = v55;
                  v55 = _InterlockedCompareExchange16((volatile signed __int16 *)(v29 + 4), v55 & 0xFFF8, v55);
                }
                while ( v56 != v55 );
                if ( (v55 & 7) != 0 )
                {
                  v31 = v71;
                  if ( (v55 & 2) != 0 )
                  {
                    *(_QWORD *)(v8 + 136) = v71;
                  }
                  if ( (v55 & 4) != 0 )
                  {
                    *(_QWORD *)(v8 + 144) = v31;
                  }
                  if ( (v55 & 1) != 0
                    && ((dword_1C00A85C4 & 1) == 0 || (v55 & 6) != 0 || (*(_BYTE *)(v8 + 4) & 0x10) != 0) )
                  {
                    *(_QWORD *)(v8 + 192) = v31;
                  }
                }
                else
                {
LABEL_44:
                  v31 = v71;
                }
                if ( (v30 & 4) == 0 )
                {
                  *(_QWORD *)(v8 + 144) = v31;
                }
                v70 = 6291456;
              }
              if ( (*(_DWORD *)(a5 + 4) & 0x600000) != 0x600000 )
              {
                _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x600000u);
              }
            }
            v32 = a2;
            NtfsUpdateScbFromFileObject((__int64)a2, a4, 1);
            if ( (*(_DWORD *)(v8 + 4) & 0x10) != 0 )
            {
              NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v8, 0LL);
            }
            if ( v81 )
            {
              ClearFlagInterlocked((_DWORD *)(a4 + 192), 4);
            }
            if ( (*(_DWORD *)(v8 + 4) & 4) != 0 )
            {
              v78 = NtfsTagFileForStorageNotification(a1, v28, (__int64 *)a4, 1, v73);
              if ( v78 < 0 )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v78 < 0xFFFFFFED
                  && v78 != -1073741802
                  && v78 != -1073741807
                  && (unsigned int)(v78 + 2147483643) > 1
                  && v78 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v78, 0xF3D97u);
                }
                NtfsRaiseStatusInternal(a1, v78, 0LL, 0LL, 998807LL);
              }
              v68 = 0;
            }
            v33 = *(_QWORD *)(a1 + 96);
            if ( (*(_DWORD *)(a1 + 16) & 0x80000) == 0 )
            {
              if ( *(_QWORD *)(a1 + 248) )
              {
                NtfsWriteUsnJournalChanges(a1);
              }
              if ( (*(_DWORD *)(a1 + 16) & 4) != 0 )
              {
                NtfsUpdateStandardInformationForExclusiveFcbs(a1);
              }
              NtfsCommitCurrentTransaction(a1);
              while ( 1 )
              {
                v34 = *(_QWORD **)(a1 + 160);
                if ( v34 == (_QWORD *)(a1 + 160) )
                {
                  break;
                }
                v57 = v34 - 2;
                NtfsAcquireExclusiveScbEx((_QWORD *)a1, v34[2], 4);
                v58 = *(v34 - 2);
                v59 = (_QWORD *)*(v34 - 1);
                if ( *(_QWORD **)(*v57 + 8LL) != v57 || (_QWORD *)*v59 != v57 )
                {
                  goto LABEL_255;
                }
                *v59 = v58;
                *(_QWORD *)(v58 + 8) = v59;
                v60 = v57[4];
                v61 = *(_DWORD *)(v60 + 620);
                if ( *(_DWORD *)(v60 + 616) > v61 )
                {
                  *(_DWORD *)(v60 + 616) = v61;
                }
                *(_DWORD *)(v57[4] + 620LL) = -1;
                NtfsReleaseFcbEx(a1, *(_QWORD *)(v57[4] + 176LL), 0);
                v62 = *v34;
                v63 = (_QWORD *)v34[1];
                if ( *(_QWORD **)(*v34 + 8LL) != v34 || (_QWORD *)*v63 != v34 )
                {
LABEL_255:
                  __fastfail(3u);
                }
                *v63 = v62;
                *(_QWORD *)(v62 + 8) = v63;
                if ( *((_DWORD *)v57 + 10) == 32 )
                {
                  ExFreeToPagedLookasideList(&NtfsDeallocatedRecordsLookasideList, v34 - 2);
                }
                else
                {
                  ExFreePoolWithTag(v34 - 2, 0);
                }
              }
              *(_QWORD *)(a1 + 176) = 0LL;
              if ( !*(_DWORD *)(v33 + 4848) )
              {
                v35 = *(_DWORD *)(a1 + 4);
                if ( (v35 & 0x2000) != 0 )
                {
                  *(_DWORD *)(a1 + 4) = v35 & 0xFFFFDFFF;
                  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v33 + 40) + 176LL), 0);
                }
              }
              *(_DWORD *)(a1 + 4) &= ~0x2000u;
              for ( i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, 0LL);
                    i;
                    i = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, (__int64)i) )
              {
                v37 = i[10];
                if ( v37 )
                {
                  i[3] = *(_QWORD *)(v37 + 24);
                  v38 = *(_QWORD *)(v37 + 184);
                  if ( v37 == *(_QWORD *)(v38 + 48) || v37 == *(_QWORD *)(v38 + 208) )
                  {
                    FsRtlTruncateLargeMcb((PLARGE_MCB)(v37 + 624), 0LL);
                    FsRtlTruncateLargeMcb((PLARGE_MCB)(v37 + 656), 0LL);
                  }
                  i[4] = *(_QWORD *)(v37 + 32);
                  i[5] = *(_QWORD *)(v37 + 40);
                  i[6] = *(_QWORD *)(v37 + 448);
                  i[7] = *(_QWORD *)(v37 + 456);
                  if ( (*(_DWORD *)(*(_QWORD *)(v37 + 176) + 4LL) & 4) != 0 )
                  {
                    i[8] = 0x7FFFFFFFFFFFFFFFLL;
                    i[9] = 0LL;
                  }
                  *((_DWORD *)i + 22) = *(_DWORD *)(v37 + 192) & 0x208;
                }
              }
              v13 = (_CC_FILE_SIZES *)(a4 + 24);
              v32 = a2;
            }
            if ( v67 )
            {
              if ( *(_DWORD *)(a1 + 24) )
              {
                NtfsCheckpointCurrentTransaction(a1);
              }
              NtfsSetBothCacheSizes(a1, v32, v13, a4);
            }
            if ( v65 )
            {
              if ( *(_QWORD *)&v75[4] )
              {
                CcUnpinData(*(PVOID *)&v75[4]);
                *(_QWORD *)&v75[4] = 0LL;
              }
              if ( *(_QWORD *)&v75[10] )
              {
                CcUnpinData(*(PVOID *)&v75[10]);
                *(_QWORD *)&v75[10] = 0LL;
              }
              if ( *(_QWORD *)&v75[18] )
              {
                CcUnpinData(*(PVOID *)&v75[18]);
                *(_QWORD *)&v75[18] = 0LL;
              }
            }
            NtfsUpdateFileDupInfo(a1, v8, (unsigned __int16 *)a5);
            if ( !*(_DWORD *)(a4 + 200) && *(_QWORD *)(a4 + 272) )
            {
              NtfsDeleteInternalAttributeStream(a1, a4, 0, 0);
              v66 = 0;
            }
            if ( v68 )
            {
              NtfsTagFileForStorageNotification(a1, (_IRP *)a3, (__int64 *)a4, 1, v72);
            }
            if ( v66 && (*(_DWORD *)(a4 + 192) & 0x400) == 0 )
            {
              NtfsDeleteInternalAttributeStream(a1, a4, 0, 0);
            }
            return 0LL;
          }
          NtfsConvertToNonresident(a1, v8, *(__int64 *)v75, 1, v75);
          v12 = NewFileSize;
        }
        v25 = *(_QWORD *)(a4 + 184);
        NewFileSize.QuadPart = (v12.QuadPart + *(unsigned int *)(v25 + 480)) >> *(_BYTE *)(v25 + 488);
        v26.QuadPart = NewFileSize.QuadPart << *(_BYTE *)(v25 + 488);
        NewFileSize = v26;
        QuadPart = v13->AllocationSize.QuadPart;
        if ( v13->AllocationSize.QuadPart <= v26.QuadPart )
        {
          if ( v13->AllocationSize.QuadPart >= v26.QuadPart )
          {
            goto LABEL_37;
          }
          if ( *(__int16 *)(a4 + 444) < 0 )
          {
            NtfsAddSparseAllocation(a1, a2, a4, QuadPart, v26.QuadPart - QuadPart);
          }
          else
          {
            v41 = v26;
            if ( (*v10 & 0x80000) == 0 )
            {
              v42 = *(_DWORD *)(a4 + 436);
              if ( v42 )
              {
                v41.QuadPart = -v42 & (v26.QuadPart + v42 - 1);
                NewFileSize = v41;
              }
            }
            NtfsAddAllocation(
              a1,
              a2,
              a4,
              (*(unsigned int *)(v25 + 480) + QuadPart) >> *(_BYTE *)(v25 + 488),
              (v41.QuadPart + *(unsigned int *)(v25 + 480) - QuadPart) >> *(_BYTE *)(v25 + 488),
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
                (v13->AllocationSize.QuadPart + *(unsigned int *)(*(_QWORD *)(a4 + 184) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 184) + 488LL),
                0LL);
              v28 = (_IRP *)a3;
              NtfsPrepareForCriticalIo(a1, (_IRP *)a3, a4, 0LL, *(_QWORD *)(*(_QWORD *)(a4 + 184) + 7856LL), 3);
              goto LABEL_39;
            }
            goto LABEL_38;
          }
          v40 = v13->AllocationSize.QuadPart - v72;
LABEL_100:
          v73 = v40;
          goto LABEL_37;
        }
        if ( (*(_DWORD *)(v8 + 4) & 4) != 0 )
        {
          v79 = NtfsTagFileForStorageNotification(a1, (_IRP *)a3, (__int64 *)a4, 2, v72);
          if ( v79 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v79 < 0xFFFFFFED
              && v79 != -1073741802
              && v79 != -1073741807
              && (unsigned int)(v79 + 2147483643) > 1
              && v79 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v79, 0xF3CE0u);
            }
            NtfsRaiseStatusInternal(a1, v79, 0LL, 0LL, 998624LL);
          }
          v68 = 1;
          v26 = NewFileSize;
        }
        v39 = *(LARGE_INTEGER *)(a4 + 32);
        if ( v26.QuadPart >= v39.QuadPart )
        {
LABEL_91:
          NtfsDeleteAllocation(
            (_QWORD *)a1,
            a2,
            (_CC_FILE_SIZES *)a4,
            (v26.QuadPart + *(unsigned int *)(*(_QWORD *)(a4 + 184) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 184) + 488LL),
            0x7FFFFFFFFFFFFFFFLL,
            1u,
            1);
          if ( (*(_DWORD *)(v8 + 4) & 4) == 0 )
          {
            goto LABEL_37;
          }
          v40 = v13->AllocationSize.QuadPart;
          goto LABEL_100;
        }
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, v26.QuadPart, v39.QuadPart - v26.QuadPart, 0LL);
        v26 = NewFileSize;
        if ( (*v10 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= NewFileSize.QuadPart )
        {
          goto LABEL_102;
        }
        v49 = *(LARGE_INTEGER *)(a4 + 448);
        v50 = v49;
        if ( NewFileSize.QuadPart < v49.QuadPart )
        {
          v50 = NewFileSize;
        }
        v51 = *(LARGE_INTEGER *)(a4 + 40);
        if ( v50.QuadPart <= v51.QuadPart )
        {
LABEL_102:
          *(LARGE_INTEGER *)(a4 + 32) = v26;
          if ( v26.QuadPart >= *(_QWORD *)(a4 + 40) )
          {
LABEL_107:
            if ( v26.QuadPart < *(_QWORD *)(a4 + 448) && (*(_BYTE *)(a4 + 444) != 0 || (*(_BYTE *)(a4 + 496) & 1) != 0) )
            {
              *(LARGE_INTEGER *)(a4 + 448) = v26;
            }
            goto LABEL_91;
          }
          if ( (*(_DWORD *)(a4 + 192) & 0x200) != 0 )
          {
            v26 = NewFileSize;
          }
          v43 = *(_DWORD *)(a4 + 192);
          if ( (v43 & 0x20000) == 0 )
          {
LABEL_106:
            *(LARGE_INTEGER *)(a4 + 40) = v26;
            goto LABEL_107;
          }
          v54 = *(_QWORD *)(a4 + 448);
          if ( v54 >= v26.QuadPart )
          {
            if ( *(_QWORD *)(a4 + 40) <= v26.QuadPart )
            {
              goto LABEL_106;
            }
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
            {
              if ( v26.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (__int64)((v26.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) < v54 )
                {
                  if ( (v43 & 0x200) != 0 )
                  {
                    v26 = NewFileSize;
                  }
                  *(_QWORD *)(a4 + 448) = (v26.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                }
                goto LABEL_106;
              }
              if ( (v43 & 0x200) == 0 || v54 == 0x7FFFFFFFFFFFFFFFLL )
              {
                goto LABEL_225;
              }
            }
            else if ( (v43 & 0x200) == 0 || v54 == v26.QuadPart )
            {
              goto LABEL_225;
            }
          }
          else if ( (v43 & 0x200) == 0 )
          {
            goto LABEL_225;
          }
          v26 = NewFileSize;
LABEL_225:
          *(LARGE_INTEGER *)(a4 + 448) = v26;
          goto LABEL_106;
        }
        if ( (*v10 & 0x200) != 0 )
        {
          v49 = *(LARGE_INTEGER *)(a4 + 448);
          v51 = *(LARGE_INTEGER *)(a4 + 40);
          v26 = NewFileSize;
        }
        v52 = *v10;
        if ( (*v10 & 0x20000) != 0 )
        {
          if ( v49.QuadPart < v50.QuadPart )
          {
            if ( (v52 & 0x200) == 0 )
            {
              goto LABEL_207;
            }
            goto LABEL_206;
          }
          if ( v51.QuadPart > v50.QuadPart )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
            {
              if ( v50.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v52 & 0x200) != 0 && v49.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v26 = NewFileSize;
                }
                *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
              }
              else
              {
                v53 = (v50.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v53 < v49.QuadPart )
                {
                  if ( (v52 & 0x200) != 0 )
                  {
                    v26 = NewFileSize;
                  }
                  *(_QWORD *)(a4 + 448) = v53;
                }
              }
              goto LABEL_208;
            }
            if ( (v52 & 0x200) == 0 || v49.QuadPart == v50.QuadPart )
            {
              goto LABEL_207;
            }
LABEL_206:
            v26 = NewFileSize;
LABEL_207:
            *(LARGE_INTEGER *)(a4 + 448) = v50;
          }
        }
LABEL_208:
        *(LARGE_INTEGER *)(a4 + 40) = v50;
        goto LABEL_102;
      }
      if ( !MmCanFileBeTruncated(a2->SectionObjectPointer, &NewFileSize) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000243, 0xF3BA9u);
        }
        return 3221226051LL;
      }
    }
    v12 = NewFileSize;
    goto LABEL_9;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF3B67u);
  }
  return 3221225485LL;
}
