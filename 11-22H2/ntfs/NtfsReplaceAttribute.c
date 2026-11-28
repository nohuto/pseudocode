/*
 * XREFs of NtfsReplaceAttribute @ 0x1C011E498
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C0116200 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0015DC4 (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C001C7C8 (NtfsSnapshotScb.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAddAllocation @ 0x1C00F3854 (NtfsAddAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0117890 (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttribute @ 0x1C011FF48 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134400 (NtfsAddStructToRollbackList.c)
 *     NtfsDeleteReservedBitmap @ 0x1C016A2A4 (NtfsDeleteReservedBitmap.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C016BDE8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsReplaceAttribute(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int16 v10; // cx
  char v11; // r14
  __int64 v12; // rax
  int v13; // r8d
  int v14; // r9d
  int v15; // eax
  int v16; // edx
  int v17; // ecx
  int v18; // edx
  __int16 v19; // r9
  int v20; // ecx
  signed __int64 v21; // r9
  _FILE_OBJECT *v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  signed __int64 v25; // rcx
  signed __int64 v26; // r8
  signed __int64 v27; // r9
  __int64 v28; // rdx
  signed __int64 v29; // rcx
  int v30; // edx
  signed __int64 v31; // r8
  signed __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // rax
  int v35; // r9d
  _DWORD *v36; // rax
  int v37; // edx
  __int64 v38; // r9
  char v39; // [rsp+50h] [rbp-A8h]
  _WORD v40[2]; // [rsp+54h] [rbp-A4h] BYREF
  char v41; // [rsp+58h] [rbp-A0h]
  PVOID v42[19]; // [rsp+60h] [rbp-98h] BYREF
  signed __int64 v45; // [rsp+128h] [rbp+30h]

  v39 = 0;
  memset(v42, 0, 0x58uLL);
  if ( (*(_DWORD *)(a4 + 192) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  v10 = *(_WORD *)(a4 + 444);
  v40[0] = v10;
  if ( (dword_1C00A81B8 & 0x80u) == 0 )
    v40[0] = v10 & 0xBFFF;
  v11 = 1;
  v12 = NtfsAddStructToRollbackList(a1, 1830LL, a4, 1LL);
  *(_DWORD *)(v12 + 48) = *(_DWORD *)(a4 + 436);
  *(_BYTE *)(v12 + 54) = *(_BYTE *)(a4 + 446);
  *(_WORD *)(v12 + 52) = *(_WORD *)(a4 + 444);
  *(_DWORD *)(v12 + 4) |= 1u;
  NtfsSnapshotScb(a1, a4);
  v13 = *(_DWORD *)(a4 + 192);
  if ( (v13 & 8) != 0 )
  {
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
            (unsigned __int64)v42)
      && (*(_DWORD *)(a4 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 673951, v14, *(_QWORD *)(a4 + 176) + 8LL, *(_QWORD *)(a4 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A489FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA489Fu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 176) + 8, *(_QWORD *)(a4 + 176), 673951LL);
    }
    NtfsDeleteAttributeRecord(a1, a3, 15LL, v42);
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
    if ( (*(_DWORD *)(a4 + 192) & 0x20000) != 0 )
    {
      v26 = *(_QWORD *)(a4 + 448);
      if ( v26 >= v25 )
      {
        if ( *(_QWORD *)(a4 + 40) <= v25 )
          goto LABEL_74;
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
          goto LABEL_74;
        }
      }
      *(_QWORD *)(a4 + 448) = v25;
    }
LABEL_74:
    *(_QWORD *)(a4 + 40) = v25;
LABEL_11:
    *(_QWORD *)(a4 + 32) = 0LL;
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
      v39 = 1;
      NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(a4 + 272), (struct _CC_FILE_SIZES *)(a4 + 24), a4);
    }
    NtfsCreateAttribute(a1, a5, a6, 0LL, 0, 0, (__int64)v40);
    goto LABEL_123;
  }
  v41 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
  {
    NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"&(", 0LL);
    v39 = 1;
    v13 = *(_DWORD *)(a4 + 192);
  }
  v18 = *(_DWORD *)(*(_QWORD *)(a4 + 184) + 356LL);
  v19 = *(_WORD *)(a4 + 444);
  if ( (v19 & 0x80FF) != 0 )
    v18 = *(_DWORD *)(a4 + 436);
  v45 = -v18 & (unsigned __int64)(a6 + v18 - 1);
  if ( (_BYTE)v19 || (*(_DWORD *)(a4 + 496) & 1) != 0 )
    *(_QWORD *)(a4 + 448) = 0LL;
  if ( (v13 & 0x20000) != 0 && *(__int64 *)(a4 + 32) < 0 )
  {
    v29 = 0LL;
    if ( *(__int64 *)(a4 + 448) <= 0 )
      v29 = *(_QWORD *)(a4 + 448);
    if ( v29 > *(_QWORD *)(a4 + 40) )
    {
      v30 = *(_DWORD *)(a4 + 192);
      if ( (v30 & 0x20000) != 0 )
      {
        v31 = *(_QWORD *)(a4 + 448);
        if ( v31 < v29 )
        {
LABEL_94:
          *(_QWORD *)(a4 + 448) = v29;
          goto LABEL_95;
        }
        if ( *(_QWORD *)(a4 + 40) > v29 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
          {
            if ( v29 == 0x7FFFFFFFFFFFFFFFLL )
            {
              *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v32 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v32 < v31 )
                *(_QWORD *)(a4 + 448) = v32;
            }
            goto LABEL_95;
          }
          goto LABEL_94;
        }
      }
LABEL_95:
      *(_QWORD *)(a4 + 40) = v29;
    }
  }
  *(_QWORD *)(a4 + 32) = 0LL;
  v20 = *(_DWORD *)(a4 + 192);
  if ( (v20 & 0x20000) != 0 )
  {
    v33 = *(_QWORD *)(a4 + 448);
    if ( v33 < 0 || *(__int64 *)(a4 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) || v33 > 0) )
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
    if ( (a3[1] & 4) != 0
      || (*(_DWORD *)(a2 + 16) & 0x8000) != 0 && (*(_DWORD *)(a4 + 496) & 0x40000) == 0
      || *(__int16 *)(a4 + 444) < 0 && !v45 )
    {
      v34 = NtfsAddStructToRollbackList(a1, 1830LL, a4, 1LL);
      *(_DWORD *)(v34 + 48) = *(_DWORD *)(a4 + 436);
      *(_BYTE *)(v34 + 54) = *(_BYTE *)(a4 + 446);
      *(_WORD *)(v34 + 52) = *(_WORD *)(a4 + 444);
      *(_DWORD *)(v34 + 4) |= 1u;
      if ( (a3[1] & 4) != 0 )
      {
        v40[0] = 0;
      }
      else
      {
        if ( (*(_DWORD *)(a2 + 16) & 0x8000) != 0 )
          v40[0] &= 0xFF00u;
        if ( !v45 && *(__int16 *)(a4 + 444) < 0 )
        {
          v40[0] &= ~0x8000u;
          v41 = 1;
        }
      }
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
              (unsigned __int64)v42)
        && (*(_DWORD *)(a4 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 674135, v35, *(_QWORD *)(a4 + 176) + 8LL, *(_QWORD *)(a4 + 176), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A4957LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA4957u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 176) + 8, *(_QWORD *)(a4 + 176), 674135LL);
      }
      NtfsDeleteAttributeRecord(a1, a3, 7LL, v42);
      NtfsCreateAttribute(a1, a5, v45, 0LL, 1, 0, (__int64)v40);
      if ( v41 && !NtfsIsSparseStreamRemaining(a1, (__int64)a3) )
      {
        v36 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a3, 1LL);
        v37 = ~v36[11] & 0x200;
        v36[11] |= v37;
        v36[10] |= a3[44] & v37;
        v36[1] |= 0x10u;
        a3[44] &= ~0x200u;
        a3[46] |= 4u;
        NtfsUpdateStandardInformation(a1, a3, 0LL, v38);
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 0x8000LL, 0, 0LL, 0LL, 0LL);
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
  if ( v21 < v45 )
  {
    NtfsAddAllocation(
      a1,
      *(_FILE_OBJECT **)(a4 + 272),
      a4,
      (*(unsigned int *)(*(_QWORD *)(a4 + 184) + 480LL) + v21) >> *(_BYTE *)(*(_QWORD *)(a4 + 184) + 488LL),
      (v45 + *(unsigned int *)(*(_QWORD *)(a4 + 184) + 480LL) - v21) >> *(_BYTE *)(*(_QWORD *)(a4 + 184) + 488LL),
      0,
      0LL);
  }
  else if ( v21 > v45 )
  {
    NtfsDeleteAllocation(
      a1,
      *(_FILE_OBJECT **)(a4 + 272),
      (struct _CC_FILE_SIZES *)a4,
      (v45 + *(unsigned int *)(*(_QWORD *)(a4 + 184) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 184) + 488LL),
      0x7FFFFFFFFFFFFFFFLL,
      1u,
      1);
  }
  if ( v45 )
    *(_DWORD *)(a4 + 192) |= 1u;
  NtfsWriteFileSizes(a1, a4, 0, 0, 1, 1);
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
LABEL_123:
  if ( v39 && (*(_DWORD *)(a4 + 192) & 0x400) == 0 )
    NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
  if ( v42[2] )
  {
    CcUnpinData(v42[2]);
    v42[2] = 0LL;
  }
  if ( v42[5] )
  {
    CcUnpinData(v42[5]);
    v42[5] = 0LL;
  }
  if ( v42[9] )
    CcUnpinData(v42[9]);
}
