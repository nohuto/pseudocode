/*
 * XREFs of NtfsReplaceAttribute @ 0x1C01476B0
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C01482D8 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C00059FC (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsCreateAttribute @ 0x1C00E4C18 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C014971C (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteReservedBitmap @ 0x1C01580A4 (NtfsDeleteReservedBitmap.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C015A008 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsReplaceAttribute(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, unsigned __int64 a6)
{
  __int64 v7; // r15
  __int16 v10; // cx
  char v11; // r14
  PSLIST_ENTRY v12; // rax
  int v13; // edx
  int v14; // r9d
  int v15; // eax
  int v16; // ecx
  int v17; // ecx
  int v18; // r8d
  __int16 v19; // r9
  int v20; // ecx
  signed __int64 v21; // r9
  _FILE_OBJECT *v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  signed __int64 v25; // rdx
  signed __int64 v26; // r8
  signed __int64 v27; // r9
  __int64 v28; // rdx
  signed __int64 v29; // rcx
  signed __int64 v30; // r8
  signed __int64 v31; // r9
  __int64 v32; // rdx
  PSLIST_ENTRY v33; // rax
  int v34; // r9d
  PSLIST_ENTRY v35; // rax
  int v36; // edx
  size_t v37; // [rsp+40h] [rbp-B8h]
  char v38; // [rsp+50h] [rbp-A8h]
  __int16 v39[2]; // [rsp+54h] [rbp-A4h] BYREF
  char v40; // [rsp+58h] [rbp-A0h]
  PVOID v41[19]; // [rsp+60h] [rbp-98h] BYREF
  signed __int64 v44; // [rsp+128h] [rbp+30h]

  v7 = a3;
  v38 = 0;
  memset(v41, 0, 0x58uLL);
  if ( (*(_DWORD *)(a4 + 192) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  v10 = *(_WORD *)(a4 + 444);
  v39[0] = v10;
  if ( (dword_1C00A41D0 & 0x80u) == 0 )
    v39[0] = v10 & 0xBFFF;
  v11 = 1;
  v12 = NtfsAddStructToRollbackList(a1, 1830, (_SLIST_ENTRY *)a4, 1);
  LODWORD(v12[3].Next) = *(_DWORD *)(a4 + 436);
  BYTE6(v12[3].Next) = *(_BYTE *)(a4 + 446);
  WORD2(v12[3].Next) = *(_WORD *)(a4 + 444);
  HIDWORD(v12->Next) |= 1u;
  NtfsSnapshotScb(a1, a4);
  v13 = *(_DWORD *)(a4 + 192);
  if ( (v13 & 8) != 0 )
  {
    LODWORD(v37) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a4 + 176),
            (_DWORD *)(*(_QWORD *)(a4 + 176) + 8LL),
            *(_DWORD *)(a4 + 248),
            (PCUNICODE_STRING)(a4 + 256),
            0LL,
            0,
            0LL,
            v37,
            (__int64)v41)
      && (*(_DWORD *)(a4 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 674109, v14, *(_QWORD *)(a4 + 176) + 8LL, *(_QWORD *)(a4 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A493DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA493Du);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 176) + 8, *(_QWORD *)(a4 + 176), 674109LL);
    }
    NtfsDeleteAttributeRecord(a1, v7, 15, (__int64)v41);
    if ( *(_BYTE *)(a4 + 444) || (*(_DWORD *)(a4 + 496) & 1) != 0 )
      *(_QWORD *)(a4 + 448) = 0LL;
    v15 = *(_DWORD *)(a4 + 192);
    v16 = v15;
    if ( (v15 & 0x20000) != 0 && *(__int64 *)(a4 + 24) > 0 && *(__int64 *)(a4 + 448) > 0 )
    {
      if ( (v15 & 0x200) != 0 )
        v16 = *(_DWORD *)(a4 + 192);
      *(_QWORD *)(a4 + 448) = 0LL;
    }
    *(_QWORD *)(a4 + 24) = 0LL;
    if ( (v16 & 0x20000) == 0 || *(__int64 *)(a4 + 32) >= 0 )
      goto LABEL_11;
    v25 = 0LL;
    if ( *(__int64 *)(a4 + 448) <= 0 )
      v25 = *(_QWORD *)(a4 + 448);
    if ( v25 <= *(_QWORD *)(a4 + 40) )
      goto LABEL_11;
    if ( (v16 & 0x200) != 0 )
      v16 = *(_DWORD *)(a4 + 192);
    if ( (v16 & 0x20000) != 0 )
    {
      v26 = *(_QWORD *)(a4 + 448);
      if ( v26 >= v25 )
      {
        if ( *(_QWORD *)(a4 + 40) <= v25 )
          goto LABEL_81;
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
        {
          if ( v25 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v27 = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v27 < v26 )
              *(_QWORD *)(a4 + 448) = v27;
          }
          v7 = a3;
          goto LABEL_81;
        }
      }
      *(_QWORD *)(a4 + 448) = v25;
    }
LABEL_81:
    *(_QWORD *)(a4 + 40) = v25;
LABEL_11:
    *(_QWORD *)(a4 + 32) = 0LL;
    v17 = *(_DWORD *)(a4 + 192);
    if ( (v17 & 0x200) != 0 )
      v17 = *(_DWORD *)(a4 + 192);
    if ( (v17 & 0x20000) != 0 )
    {
      v28 = *(_QWORD *)(a4 + 448);
      if ( v28 < 0 || *(__int64 *)(a4 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) || v28 > 0) )
        *(_QWORD *)(a4 + 448) = 0LL;
    }
    *(_QWORD *)(a4 + 40) = 0LL;
    *(_QWORD *)(a4 + 456) = 0LL;
    if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
    {
      NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"$&", 0LL);
      v38 = 1;
      NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(a4 + 272), (struct _CC_FILE_SIZES *)(a4 + 24), a4);
    }
    NtfsCreateAttribute(a1, a2, v7, a4, a5, a6, 0LL, 0, 0, v39);
    goto LABEL_132;
  }
  v40 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
  {
    NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"&(", 0LL);
    v38 = 1;
    v13 = *(_DWORD *)(a4 + 192);
  }
  v18 = *(_DWORD *)(*(_QWORD *)(a4 + 184) + 356LL);
  v19 = *(_WORD *)(a4 + 444);
  if ( (v19 & 0x80FF) != 0 )
    v18 = *(_DWORD *)(a4 + 436);
  v44 = -v18 & (a6 + v18 - 1);
  if ( (_BYTE)v19 || (*(_DWORD *)(a4 + 496) & 1) != 0 )
    *(_QWORD *)(a4 + 448) = 0LL;
  if ( (v13 & 0x20000) != 0 && *(__int64 *)(a4 + 32) < 0 )
  {
    v29 = 0LL;
    if ( *(__int64 *)(a4 + 448) <= 0 )
      v29 = *(_QWORD *)(a4 + 448);
    if ( v29 > *(_QWORD *)(a4 + 40) )
    {
      if ( (v13 & 0x200) != 0 )
        v13 = *(_DWORD *)(a4 + 192);
      if ( (v13 & 0x20000) == 0 )
        goto LABEL_104;
      v30 = *(_QWORD *)(a4 + 448);
      if ( v30 >= v29 )
      {
        if ( *(_QWORD *)(a4 + 40) <= v29 )
        {
LABEL_104:
          *(_QWORD *)(a4 + 40) = v29;
          goto LABEL_24;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
        {
          if ( v29 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v31 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v31 < v30 )
              *(_QWORD *)(a4 + 448) = v31;
          }
          goto LABEL_104;
        }
      }
      *(_QWORD *)(a4 + 448) = v29;
      goto LABEL_104;
    }
  }
LABEL_24:
  *(_QWORD *)(a4 + 32) = 0LL;
  v20 = *(_DWORD *)(a4 + 192);
  if ( (v20 & 0x200) != 0 )
    v20 = *(_DWORD *)(a4 + 192);
  if ( (v20 & 0x20000) != 0 )
  {
    v32 = *(_QWORD *)(a4 + 448);
    if ( v32 < 0 || *(__int64 *)(a4 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) || v32 > 0) )
      *(_QWORD *)(a4 + 448) = 0LL;
  }
  *(_QWORD *)(a4 + 40) = 0LL;
  if ( (*(_WORD *)(a4 + 444) & 0x80FF) != 0 )
  {
    NtfsDeleteAllocation(
      a1,
      *(_FILE_OBJECT **)(a4 + 272),
      (struct _CC_FILE_SIZES *)a4,
      0LL,
      0x7FFFFFFFFFFFFFFFLL,
      1u,
      1);
    NtfsCheckpointCurrentTransaction(a1);
    if ( (*(_DWORD *)(a3 + 4) & 4) != 0
      || (*(_DWORD *)(a2 + 16) & 0x8000) != 0 && (*(_DWORD *)(a4 + 496) & 0x40000) == 0
      || *(__int16 *)(a4 + 444) < 0 && !v44 )
    {
      v33 = NtfsAddStructToRollbackList(a1, 1830, (_SLIST_ENTRY *)a4, 1);
      LODWORD(v33[3].Next) = *(_DWORD *)(a4 + 436);
      BYTE6(v33[3].Next) = *(_BYTE *)(a4 + 446);
      WORD2(v33[3].Next) = *(_WORD *)(a4 + 444);
      HIDWORD(v33->Next) |= 1u;
      if ( (*(_DWORD *)(a3 + 4) & 4) != 0 )
      {
        v39[0] = 0;
      }
      else
      {
        if ( (*(_DWORD *)(a2 + 16) & 0x8000) != 0 )
          v39[0] &= 0xFF00u;
        if ( !v44 && *(__int16 *)(a4 + 444) < 0 )
        {
          v39[0] &= ~0x8000u;
          v40 = 1;
        }
      }
      LODWORD(v37) = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a4 + 176),
              (_DWORD *)(*(_QWORD *)(a4 + 176) + 8LL),
              *(_DWORD *)(a4 + 248),
              (PCUNICODE_STRING)(a4 + 256),
              0LL,
              0,
              0LL,
              v37,
              (__int64)v41)
        && (*(_DWORD *)(a4 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 674293, v34, *(_QWORD *)(a4 + 176) + 8LL, *(_QWORD *)(a4 + 176), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A49F5LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA49F5u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 176) + 8, *(_QWORD *)(a4 + 176), 674293LL);
      }
      NtfsDeleteAttributeRecord(a1, a3, 7, (__int64)v41);
      NtfsCreateAttribute(a1, a2, a3, a4, a5, v44, 0LL, 1, 0, v39);
      if ( v40 && !(unsigned __int8)NtfsIsSparseStreamRemaining(a1, a3) )
      {
        v35 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a3, 1);
        v36 = ~*((_DWORD *)&v35[2].Next + 3) & 0x200;
        *((_DWORD *)&v35[2].Next + 3) |= v36;
        *((_DWORD *)&v35[2].Next + 2) |= *(_DWORD *)(a3 + 176) & v36;
        HIDWORD(v35->Next) |= 0x10u;
        *(_DWORD *)(a3 + 176) &= ~0x200u;
        *(_DWORD *)(a3 + 184) |= 4u;
        NtfsUpdateStandardInformation(a1, a3, 0LL);
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 0LL, 0LL, 0LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsSnapshotScb(a1, a4);
  }
  if ( _bittest((const signed __int32 *)(a4 + 192), 0x11u) )
    NtfsDeleteAllocation(
      a1,
      *(_FILE_OBJECT **)(a4 + 272),
      (struct _CC_FILE_SIZES *)a4,
      0LL,
      0x7FFFFFFFFFFFFFFFLL,
      1u,
      1);
  v21 = *(_QWORD *)(a4 + 24);
  if ( v21 < v44 )
  {
    NtfsAddAllocation(
      a1,
      *(_FILE_OBJECT **)(a4 + 272),
      a4,
      (*(unsigned int *)(*(_QWORD *)(a4 + 184) + 480LL) + v21) >> *(_BYTE *)(*(_QWORD *)(a4 + 184) + 488LL),
      (v44 + *(unsigned int *)(*(_QWORD *)(a4 + 184) + 480LL) - v21) >> *(_BYTE *)(*(_QWORD *)(a4 + 184) + 488LL),
      0,
      0LL);
  }
  else if ( v21 > v44 )
  {
    NtfsDeleteAllocation(
      a1,
      *(_FILE_OBJECT **)(a4 + 272),
      (struct _CC_FILE_SIZES *)a4,
      (v44 + *(unsigned int *)(*(_QWORD *)(a4 + 184) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 184) + 488LL),
      0x7FFFFFFFFFFFFFFFLL,
      1u,
      1);
  }
  if ( v44 )
    *(_DWORD *)(a4 + 192) |= 1u;
  NtfsWriteFileSizes(a1, a4, 0LL, 0, 1, 1);
  NtfsCheckpointCurrentTransaction(a1);
  v22 = *(_FILE_OBJECT **)(a4 + 272);
  if ( v22 )
    NtfsSetBothCacheSizes(a1, v22, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
  if ( *(_QWORD *)(a4 + 600) )
    NtfsDeleteReservedBitmap(a4);
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 184) + 4LL) & 0x4000005) == 1
    && *(_WORD *)a4 == 1797
    && FsRtlOplockIsFastIoPossible((POPLOCK)(a4 + 88)) )
  {
    if ( *(_DWORD *)(a4 + 436)
      || (v23 = *(_QWORD *)(a4 + 568)) != 0 && *(_BYTE *)(v23 + 16)
      || (v24 = *(_QWORD *)(a4 + 184), (*(_DWORD *)(v24 + 4) & 0x2000000) != 0)
      || (*(_DWORD *)(a4 + 496) & 0x4000000) != 0
      || *(_QWORD *)(a4 + 512)
      || *(_QWORD *)(v24 + 40) )
    {
      v11 = 2;
    }
  }
  else
  {
    v11 = 0;
  }
  *(_BYTE *)(a4 + 5) = v11;
LABEL_132:
  if ( v38 && (*(_DWORD *)(a4 + 192) & 0x400) == 0 )
    NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
  if ( v41[2] )
  {
    CcUnpinData(v41[2]);
    v41[2] = 0LL;
  }
  if ( v41[5] )
  {
    CcUnpinData(v41[5]);
    v41[5] = 0LL;
  }
  if ( v41[9] )
    CcUnpinData(v41[9]);
}
