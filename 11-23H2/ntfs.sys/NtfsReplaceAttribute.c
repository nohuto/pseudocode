/*
 * XREFs of NtfsReplaceAttribute
 * Callers:
 *     NtfsOverwriteAttr
 * Callees:
 *     memset
 *     NtfsAddAllocation
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttribute
 *     NtfsCreateInternalAttributeStream
 *     NtfsDeleteAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteInternalAttributeStream
 *     NtfsDeleteReservedBitmap
 *     NtfsIsSparseStreamRemaining
 *     NtfsLookupInFileRecord
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsSetBothCacheSizes
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateStandardInformation
 *     NtfsWriteFileSizes
 */

void __fastcall NtfsReplaceAttribute(
        _LIST_ENTRY *a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6)
{
  _DWORD *v7; // r15
  __int16 v10; // cx
  char v11; // r14
  _WORD *v12; // rax
  int v13; // r8d
  __int64 v14; // r9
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
  _WORD *v34; // rax
  __int64 v35; // r9
  _DWORD *v36; // rax
  int v37; // edx
  char v38; // [rsp+50h] [rbp-A8h]
  __int16 v39[2]; // [rsp+54h] [rbp-A4h] BYREF
  char v40; // [rsp+58h] [rbp-A0h]
  PVOID v41[19]; // [rsp+60h] [rbp-98h] BYREF
  signed __int64 v44; // [rsp+128h] [rbp+30h]

  v7 = a3;
  v38 = 0;
  memset(v41, 0, 0x58uLL);
  if ( (*(_DWORD *)(a4 + 192) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute((__int64)a1, a4, 0LL);
  }
  v10 = *(_WORD *)(a4 + 444);
  v39[0] = v10;
  if ( (dword_1C00A81B8 & 0x80u) == 0 )
  {
    v39[0] = v10 & 0xBFFF;
  }
  v11 = 1;
  v12 = NtfsAddStructToRollbackList((__int64)a1, 1830, a4, 1);
  *((_DWORD *)v12 + 12) = *(_DWORD *)(a4 + 436);
  *((_BYTE *)v12 + 54) = *(_BYTE *)(a4 + 446);
  v12[26] = *(_WORD *)(a4 + 444);
  *((_DWORD *)v12 + 1) |= 1u;
  NtfsSnapshotScb(a1, a4);
  v13 = *(_DWORD *)(a4 + 192);
  if ( (v13 & 8) != 0 )
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a4 + 176),
            (int *)(*(_QWORD *)(a4 + 176) + 8LL),
            *(unsigned int *)(a4 + 248),
            (PCUNICODE_STRING)(a4 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v41)
      && (*(_DWORD *)(a4 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0xA9000A489FLL,
        v14,
        (_DWORD *)(*(_QWORD *)(a4 + 176) + 8LL),
        *(_QWORD *)(a4 + 176),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A489FLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA489Fu);
      }
      NtfsRaiseStatusInternal(
        (__int64)a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a4 + 176) + 8LL),
        *(_QWORD *)(a4 + 176),
        673951LL);
    }
    NtfsDeleteAttributeRecord((__int64)a1, (__int64)v7, 15, (__int64)v41);
    if ( *(_BYTE *)(a4 + 444) || (*(_DWORD *)(a4 + 496) & 1) != 0 )
    {
      *(_QWORD *)(a4 + 448) = 0LL;
    }
    v15 = *(_DWORD *)(a4 + 192);
    v16 = v15;
    if ( (v15 & 0x20000) != 0 && *(__int64 *)(a4 + 24) > 0 && *(__int64 *)(a4 + 448) > 0 )
    {
      if ( (v15 & 0x200) != 0 )
      {
        v16 = *(_DWORD *)(a4 + 192);
      }
      *(_QWORD *)(a4 + 448) = 0LL;
    }
    *(_QWORD *)(a4 + 24) = 0LL;
    if ( (v16 & 0x20000) == 0 || *(__int64 *)(a4 + 32) >= 0 )
    {
      goto LABEL_11;
    }
    v25 = 0LL;
    if ( *(__int64 *)(a4 + 448) <= 0 )
    {
      v25 = *(_QWORD *)(a4 + 448);
    }
    if ( v25 <= *(_QWORD *)(a4 + 40) )
    {
      goto LABEL_11;
    }
    if ( (*(_DWORD *)(a4 + 192) & 0x20000) != 0 )
    {
      v26 = *(_QWORD *)(a4 + 448);
      if ( v26 >= v25 )
      {
        if ( *(_QWORD *)(a4 + 40) <= v25 )
        {
          goto LABEL_75;
        }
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
            {
              *(_QWORD *)(a4 + 448) = v27;
            }
          }
          v7 = a3;
          goto LABEL_75;
        }
      }
      *(_QWORD *)(a4 + 448) = v25;
    }
LABEL_75:
    *(_QWORD *)(a4 + 40) = v25;
LABEL_11:
    *(_QWORD *)(a4 + 32) = 0LL;
    v17 = *(_DWORD *)(a4 + 192);
    if ( (v17 & 0x20000) != 0 )
    {
      v28 = *(_QWORD *)(a4 + 448);
      if ( v28 < 0 || *(__int64 *)(a4 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) || v28 > 0) )
      {
        *(_QWORD *)(a4 + 448) = 0LL;
      }
    }
    *(_QWORD *)(a4 + 40) = 0LL;
    *(_QWORD *)(a4 + 456) = 0LL;
    if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
    {
      NtfsCreateInternalAttributeStream((__int64)a1, a4, 0, 0, (__int64)L"$&", 0LL);
      v38 = 1;
      NtfsSetBothCacheSizes((__int64)a1, *(_FILE_OBJECT **)(a4 + 272), (_CC_FILE_SIZES *)(a4 + 24), a4);
    }
    NtfsCreateAttribute((__int64)a1, a2, (__int64)v7, a4, a5, a6, 0LL, 0, 0, v39);
    goto LABEL_124;
  }
  v40 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
  {
    NtfsCreateInternalAttributeStream((__int64)a1, a4, 0, 0, (__int64)L"&(", 0LL);
    v38 = 1;
    v13 = *(_DWORD *)(a4 + 192);
  }
  v18 = *(_DWORD *)(*(_QWORD *)(a4 + 184) + 356LL);
  v19 = *(_WORD *)(a4 + 444);
  if ( (v19 & 0x80FF) != 0 )
  {
    v18 = *(_DWORD *)(a4 + 436);
  }
  v44 = -v18 & (a6 + v18 - 1);
  if ( (_BYTE)v19 || (*(_DWORD *)(a4 + 496) & 1) != 0 )
  {
    *(_QWORD *)(a4 + 448) = 0LL;
  }
  if ( (v13 & 0x20000) != 0 && *(__int64 *)(a4 + 32) < 0 )
  {
    v29 = 0LL;
    if ( *(__int64 *)(a4 + 448) <= 0 )
    {
      v29 = *(_QWORD *)(a4 + 448);
    }
    if ( v29 > *(_QWORD *)(a4 + 40) )
    {
      v30 = *(_DWORD *)(a4 + 192);
      if ( (v30 & 0x20000) != 0 )
      {
        v31 = *(_QWORD *)(a4 + 448);
        if ( v31 < v29 )
        {
LABEL_95:
          *(_QWORD *)(a4 + 448) = v29;
          goto LABEL_96;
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
              {
                *(_QWORD *)(a4 + 448) = v32;
              }
            }
            goto LABEL_96;
          }
          goto LABEL_95;
        }
      }
LABEL_96:
      *(_QWORD *)(a4 + 40) = v29;
    }
  }
  *(_QWORD *)(a4 + 32) = 0LL;
  v20 = *(_DWORD *)(a4 + 192);
  if ( (v20 & 0x20000) != 0 )
  {
    v33 = *(_QWORD *)(a4 + 448);
    if ( v33 < 0 || *(__int64 *)(a4 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) || v33 > 0) )
    {
      *(_QWORD *)(a4 + 448) = 0LL;
    }
  }
  *(_QWORD *)(a4 + 40) = 0LL;
  if ( (*(_WORD *)(a4 + 444) & 0x80FF) != 0 )
  {
    NtfsDeleteAllocation(a1, *(_FILE_OBJECT **)(a4 + 272), (_CC_FILE_SIZES *)a4, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    if ( (a3[1] & 4) != 0
      || (*(_DWORD *)(a2 + 16) & 0x8000) != 0 && (*(_DWORD *)(a4 + 496) & 0x40000) == 0
      || *(__int16 *)(a4 + 444) < 0 && !v44 )
    {
      v34 = NtfsAddStructToRollbackList((__int64)a1, 1830, a4, 1);
      *((_DWORD *)v34 + 12) = *(_DWORD *)(a4 + 436);
      *((_BYTE *)v34 + 54) = *(_BYTE *)(a4 + 446);
      v34[26] = *(_WORD *)(a4 + 444);
      *((_DWORD *)v34 + 1) |= 1u;
      if ( (a3[1] & 4) != 0 )
      {
        v39[0] = 0;
      }
      else
      {
        if ( (*(_DWORD *)(a2 + 16) & 0x8000) != 0 )
        {
          v39[0] &= 0xFF00u;
        }
        if ( !v44 && *(__int16 *)(a4 + 444) < 0 )
        {
          v39[0] &= ~0x8000u;
          v40 = 1;
        }
      }
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a4 + 176),
              (int *)(*(_QWORD *)(a4 + 176) + 8LL),
              *(unsigned int *)(a4 + 248),
              (PCUNICODE_STRING)(a4 + 256),
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)v41)
        && (*(_DWORD *)(a4 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (__int64)a1,
          2,
          0xA9000A4957LL,
          v35,
          (_DWORD *)(*(_QWORD *)(a4 + 176) + 8LL),
          *(_QWORD *)(a4 + 176),
          0);
        NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A4957LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA4957u);
        }
        NtfsRaiseStatusInternal(
          (__int64)a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a4 + 176) + 8LL),
          *(_QWORD *)(a4 + 176),
          674135LL);
      }
      NtfsDeleteAttributeRecord((__int64)a1, (__int64)a3, 7, (__int64)v41);
      NtfsCreateAttribute((__int64)a1, a2, (__int64)a3, a4, a5, v44, 0LL, 1, 0, v39);
      if ( v40 && !NtfsIsSparseStreamRemaining(a1, (__int64)a3) )
      {
        v36 = NtfsAddStructToRollbackList((__int64)a1, 1827, (__int64)a3, 1);
        v37 = ~v36[11] & 0x200;
        v36[11] |= v37;
        v36[10] |= a3[44] & v37;
        v36[1] |= 0x10u;
        a3[44] &= ~0x200u;
        a3[46] |= 4u;
        NtfsUpdateStandardInformation(a1, (__int64)a3, 0LL);
        NtfsPostUsnChangeWithOverrideOption((__int64)a1, a4, 0x8000, 0, 0LL, 0LL, 0LL);
      }
      NtfsCheckpointCurrentTransaction((__int64)a1);
    }
    NtfsSnapshotScb(a1, a4);
  }
  if ( _bittest((const signed __int32 *)(a4 + 192), 0x11u) )
  {
    NtfsDeleteAllocation(a1, *(_FILE_OBJECT **)(a4 + 272), (_CC_FILE_SIZES *)a4, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
  }
  v21 = *(_QWORD *)(a4 + 24);
  if ( v21 < v44 )
  {
    NtfsAddAllocation(
      (__int64)a1,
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
      (_CC_FILE_SIZES *)a4,
      (v44 + *(unsigned int *)(*(_QWORD *)(a4 + 184) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 184) + 488LL),
      0x7FFFFFFFFFFFFFFFLL,
      1u,
      1);
  }
  if ( v44 )
  {
    *(_DWORD *)(a4 + 192) |= 1u;
  }
  NtfsWriteFileSizes((__int64)a1, a4, 0LL, 0, 1, 1);
  NtfsCheckpointCurrentTransaction((__int64)a1);
  v22 = *(_FILE_OBJECT **)(a4 + 272);
  if ( v22 )
  {
    NtfsSetBothCacheSizes((__int64)a1, v22, (_CC_FILE_SIZES *)(a4 + 24), a4);
  }
  if ( *(_QWORD *)(a4 + 600) )
  {
    NtfsDeleteReservedBitmap(a4);
  }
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
LABEL_124:
  if ( v38 && (*(_DWORD *)(a4 + 192) & 0x400) == 0 )
  {
    NtfsDeleteInternalAttributeStream((__int64)a1, a4, 0, 0);
  }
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
  {
    CcUnpinData(v41[9]);
  }
}
