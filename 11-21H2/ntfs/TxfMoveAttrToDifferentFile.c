/*
 * XREFs of TxfMoveAttrToDifferentFile @ 0x1C026C948
 * Callers:
 *     TxfMoveAttrInternal @ 0x1C026C7CC (TxfMoveAttrInternal.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C00059FC (NtfsSetBothCacheSizes.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005C28 (NtfsUnloadNtfsMcbRange.c)
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsMoveMcb @ 0x1C0054D0C (NtfsMoveMcb.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C00CE644 (NtfsDeleteAttributeAllocation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C01350BC (NtfsCreateNonresidentWithValue.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C0143568 (NtfsAddAttributeAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall TxfMoveAttrToDifferentFile(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5)
{
  __int64 v8; // r14
  char v9; // al
  char v10; // bl
  __int64 v11; // rcx
  __int16 *v12; // rax
  __int16 *Scb; // rdi
  __int16 *v14; // rax
  __int64 *v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r9
  __int16 *v19; // r12
  signed __int64 v20; // r9
  signed __int64 *v21; // r8
  signed __int64 v22; // rcx
  int *v23; // r10
  int v24; // edx
  signed __int64 v25; // r9
  signed __int64 v26; // rcx
  unsigned __int64 v27; // rax
  signed __int64 v28; // r9
  signed __int64 *v29; // r11
  int v30; // edx
  signed __int64 v31; // rcx
  signed __int64 v32; // r10
  bool v33; // zf
  signed __int64 v34; // r9
  PSLIST_ENTRY v35; // rax
  int v36; // edx
  __int64 v37; // rdx
  __int64 v38; // r8
  unsigned int v39; // r8d
  __int64 v40; // rdx
  char v41; // al
  __int64 v42; // rcx
  __int64 v43; // r9
  int *v44; // r10
  int v45; // edx
  __int64 *v46; // r9
  __int64 v47; // r8
  bool v48; // zf
  int v49; // edx
  __int64 v50; // r8
  bool v51; // zf
  size_t Size; // [rsp+48h] [rbp-110h]
  size_t v53; // [rsp+58h] [rbp-100h]
  char v54[8]; // [rsp+60h] [rbp-F8h]
  char v55[8]; // [rsp+60h] [rbp-F8h]
  size_t v56; // [rsp+60h] [rbp-F8h]
  int v57[4]; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v58; // [rsp+A0h] [rbp-B8h] BYREF
  __int16 *v59; // [rsp+B0h] [rbp-A8h] BYREF
  __int64 *v60; // [rsp+B8h] [rbp-A0h]
  __int64 v61; // [rsp+C0h] [rbp-98h] BYREF
  __int64 v62[12]; // [rsp+D0h] [rbp-88h] BYREF

  *(_OWORD *)v57 = 0LL;
  v8 = *a5;
  memset(v62, 0, 0x58uLL);
  *(_QWORD *)&v57[2] = v8 + *(unsigned __int16 *)(v8 + 10);
  LOWORD(v57[0]) = 2 * *(unsigned __int8 *)(v8 + 9);
  HIWORD(v57[0]) = v57[0];
  *(_DWORD *)v54 = 0;
  v9 = NtfsLookupInFileRecord(
         a1,
         a3,
         (_DWORD *)(a3 + 8),
         *(_DWORD *)v8,
         (PCUNICODE_STRING)v57,
         0LL,
         0,
         0LL,
         *(size_t *)v54,
         (__int64)v62);
  v10 = v9;
  if ( *(_BYTE *)(v8 + 8) )
  {
    v61 = -1LL;
    if ( !v9 )
    {
      LODWORD(Size) = 0;
      NtfsCreateNonresidentWithValue(
        a1,
        a3,
        *(_DWORD *)v8,
        (UNICODE_STRING *)v57,
        0LL,
        Size,
        *(_WORD *)(v8 + 12),
        0LL,
        1,
        0,
        v62);
    }
    Scb = NtfsCreateScb(a1, a3, *(_DWORD *)v8, (const UNICODE_STRING *)v57, 0, 0LL, 0LL);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)Scb, 0);
    v58 = (__int64)(Scb + 96);
    ClearFlagInterlocked((_DWORD *)Scb + 48, 544);
    NtfsUpdateScbFromAttribute(a1, (__int64)Scb, 0LL);
    NtfsSnapshotScb(a1, (__int64)Scb);
    if ( !v10 )
    {
      NtfsCleanupAttributeContext(v17, v62);
      memset(v62, 0, 0x58uLL);
      *(_DWORD *)v55 = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              *((_QWORD *)Scb + 22),
              (_DWORD *)(*((_QWORD *)Scb + 22) + 8LL),
              *((_DWORD *)Scb + 62),
              (PCUNICODE_STRING)Scb + 16,
              0LL,
              0,
              0LL,
              *(size_t *)v55,
              (__int64)v62)
        && (*((_DWORD *)Scb + 124) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          2654022,
          v18,
          (int *)(*((_QWORD *)Scb + 22) + 8LL),
          *((_QWORD *)Scb + 22),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900287F46LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x287F46u);
        NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)Scb + 22) + 8, *((_QWORD *)Scb + 22), 2654022LL);
      }
    }
    v19 = NtfsCreateScb(a1, a2, *((_DWORD *)Scb + 62), (const UNICODE_STRING *)Scb + 16, 0, 0LL, 0LL);
    v16 = (__int64)v19;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v19, 0);
    if ( (*((_DWORD *)v19 + 48) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, (__int64)v19, v8);
    NtfsSnapshotScb(a1, (__int64)v19);
    NtfsPreloadAllocationInternal(a1, (__int64)v19, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    NtfsMoveMcb((__int64)v19, (__int64)Scb);
    *((_DWORD *)Scb + 109) = *((_DWORD *)v19 + 109);
    v59 = Scb + 222;
    Scb[222] = v19[222];
    *((_BYTE *)Scb + 446) = *((_BYTE *)v19 + 446);
    v20 = *((_QWORD *)v19 + 56);
    v21 = (signed __int64 *)(Scb + 224);
    *((_QWORD *)Scb + 56) = v20;
    *((_QWORD *)Scb + 57) = *((_QWORD *)v19 + 57);
    v22 = *((_QWORD *)v19 + 3);
    v23 = (int *)v58;
    v24 = *(_DWORD *)v58;
    if ( (*(_DWORD *)v58 & 0x20000) != 0 && *((_QWORD *)Scb + 3) > v22 && v20 > v22 )
    {
      if ( (*(_DWORD *)v58 & 0x200) != 0 )
      {
        v24 = *(_DWORD *)v58;
        v16 = (__int64)v19;
      }
      *v21 = v22;
    }
    v60 = (__int64 *)(Scb + 12);
    *((_QWORD *)Scb + 3) = v22;
    if ( (v24 & 0x200) != 0 )
    {
      v24 = *v23;
      v16 = (__int64)v19;
    }
    if ( (v24 & 0x20000) != 0 )
    {
      v25 = *v21;
      v26 = *(_QWORD *)(v16 + 40);
      if ( *v21 >= v26 )
      {
        if ( *((_QWORD *)Scb + 5) <= v26 )
          goto LABEL_43;
        if ( !*(_QWORD *)(*((_QWORD *)Scb + 35) + 16LL) || v26 == 0x7FFFFFFFFFFFFFFFLL )
        {
          v27 = *(_QWORD *)(v16 + 40);
          if ( (v24 & 0x200) != 0 && v25 != v26 )
          {
            v27 = *((_QWORD *)v19 + 5);
            v16 = (__int64)v19;
          }
        }
        else
        {
          if ( (__int64)((v26 + 4095) & 0xFFFFFFFFFFFFF000uLL) >= v25 )
            goto LABEL_43;
          if ( (v24 & 0x200) != 0 )
          {
            v26 = *((_QWORD *)v19 + 5);
            v16 = (__int64)v19;
          }
          v27 = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        }
        *v21 = v27;
      }
      else
      {
        if ( (v24 & 0x200) != 0 )
        {
          v26 = *((_QWORD *)v19 + 5);
          v16 = (__int64)v19;
        }
        *v21 = v26;
      }
    }
LABEL_43:
    v28 = *(_QWORD *)(v16 + 40);
    v29 = (signed __int64 *)(Scb + 20);
    *((_QWORD *)Scb + 5) = v28;
    v30 = *v23;
    if ( (*v23 & 0x20000) == 0 )
      goto LABEL_66;
    v31 = *(_QWORD *)(v16 + 32);
    if ( *((_QWORD *)Scb + 4) >= v31 )
      goto LABEL_66;
    if ( v31 >= *v21 )
      v31 = *v21;
    if ( v31 <= v28 )
    {
LABEL_66:
      *((_QWORD *)Scb + 4) = *(_QWORD *)(v16 + 32);
      if ( *v59 < 0 && (*(_DWORD *)(a3 + 176) & 0x200) == 0 )
      {
        v35 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a3, 1);
        v36 = ~*((_DWORD *)&v35[2].Next + 3) & 0x200;
        *((_DWORD *)&v35[2].Next + 3) |= v36;
        *((_DWORD *)&v35[2].Next + 2) |= v36 & *(_DWORD *)(a3 + 176);
        HIDWORD(v35->Next) |= 0x10u;
        *(_DWORD *)(a3 + 176) |= 0x200u;
        *(_DWORD *)(a3 + 184) |= 4u;
        *(_DWORD *)(a3 + 4) |= 0x10u;
        *(_DWORD *)(a1 + 16) |= 4u;
        v16 = (__int64)v19;
      }
      v37 = *v60;
      if ( *v60 )
      {
        v59 = 0LL;
        v58 = 0LL;
        v58 = v37 >> *(_BYTE *)(*((_QWORD *)Scb + 23) + 488LL);
        NtfsAddAttributeAllocation(a1, (__int64)Scb, (__int64)v62, (__int64 *)&v59, &v58, 0);
      }
      NtfsWriteFileSizes(a1, (__int64)Scb, 0LL, 1, 1, 1);
      NtfsDeleteAttributeAllocation(a1, v16, v38, (__int64)&v61, a5, 1);
      while ( 1 )
      {
        v39 = *((_DWORD *)v19 + 62);
        v40 = *((_QWORD *)v19 + 22);
        if ( a5[5] )
        {
          LODWORD(v53) = 0;
          v41 = NtfsLookupExternalAttribute(
                  a1,
                  v40,
                  v39,
                  (const UNICODE_STRING *)v19 + 16,
                  0LL,
                  0,
                  0LL,
                  v53,
                  (__int64)a5);
        }
        else
        {
          *(_DWORD *)v55 = 0;
          v41 = NtfsLookupInFileRecord(
                  a1,
                  v40,
                  0LL,
                  v39,
                  (PCUNICODE_STRING)v19 + 16,
                  0LL,
                  0,
                  0LL,
                  *(size_t *)v55,
                  (__int64)a5);
        }
        if ( !v41 )
          break;
        NtfsDeleteAttributeRecord(a1, *((_QWORD *)v19 + 22), 3, (__int64)a5);
      }
      NtfsCleanupAttributeContext(v42, a5);
      memset(a5, 0, 0x58uLL);
      *(_DWORD *)v55 = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              *((_QWORD *)v19 + 22),
              (_DWORD *)(*((_QWORD *)v19 + 22) + 8LL),
              *(_DWORD *)(v16 + 248),
              (PCUNICODE_STRING)v19 + 16,
              0LL,
              0,
              0LL,
              *(size_t *)v55,
              (__int64)a5)
        && (*(_DWORD *)(v16 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          2654180,
          v43,
          (int *)(*(_QWORD *)(v16 + 176) + 8LL),
          *(_QWORD *)(v16 + 176),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900287FE4LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x287FE4u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v16 + 176) + 8, *(_QWORD *)(v16 + 176), 2654180LL);
      }
      v15 = (__int64 *)(v16 + 448);
      *(_QWORD *)(v16 + 448) = 0LL;
      *(_QWORD *)(v16 + 24) = 0LL;
      v44 = (int *)(v16 + 192);
      v45 = *(_DWORD *)(v16 + 192);
      if ( (v45 & 0x20000) == 0 )
        goto LABEL_99;
      if ( *(__int64 *)(v16 + 32) >= 0 )
        goto LABEL_99;
      v46 = (__int64 *)(v16 + 40);
      if ( *(__int64 *)(v16 + 40) >= 0 )
        goto LABEL_99;
      if ( (v45 & 0x200) != 0 )
      {
        v45 = *((_DWORD *)v19 + 48);
        v16 = (__int64)v19;
      }
      if ( (v45 & 0x20000) == 0 )
      {
LABEL_98:
        *v46 = 0LL;
LABEL_99:
        *(_QWORD *)(v16 + 32) = 0LL;
        v49 = *v44;
        if ( (*v44 & 0x200) != 0 )
        {
          v49 = *((_DWORD *)v19 + 48);
          v16 = (__int64)v19;
        }
        if ( (v49 & 0x20000) == 0 )
          goto LABEL_113;
        v50 = *v15;
        if ( *v15 < 0 )
          goto LABEL_103;
        if ( *(__int64 *)(v16 + 40) > 0 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(v16 + 280) + 16LL) )
          {
            if ( (v49 & 0x200) == 0 )
            {
LABEL_112:
              *v15 = 0LL;
              goto LABEL_113;
            }
            v51 = v50 == 0;
LABEL_110:
            if ( !v51 )
              v16 = (__int64)v19;
            goto LABEL_112;
          }
          if ( v50 > 0 )
          {
LABEL_103:
            v51 = (v49 & 0x200) == 0;
            goto LABEL_110;
          }
        }
LABEL_113:
        *(_QWORD *)(v16 + 40) = 0LL;
        *(_QWORD *)(v16 + 456) = 0LL;
        goto LABEL_114;
      }
      v47 = *v15;
      if ( *v15 >= 0 )
      {
        if ( *v46 <= 0 || *(_QWORD *)(*(_QWORD *)(v16 + 280) + 16LL) && v47 <= 0 )
          goto LABEL_98;
        if ( (v45 & 0x200) == 0 )
          goto LABEL_97;
        v48 = v47 == 0;
      }
      else
      {
        v48 = (v45 & 0x200) == 0;
      }
      if ( !v48 )
        v16 = (__int64)v19;
LABEL_97:
      *v15 = 0LL;
      goto LABEL_98;
    }
    if ( (v30 & 0x200) != 0 )
    {
      v30 = *v23;
      v16 = (__int64)v19;
    }
    if ( (v30 & 0x20000) != 0 )
    {
      v32 = *v21;
      if ( *v21 < v31 )
      {
        v33 = (v30 & 0x200) == 0;
        goto LABEL_62;
      }
      if ( *v29 > v31 )
      {
        if ( *(_QWORD *)(*((_QWORD *)Scb + 35) + 16LL) && v31 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v34 = (v31 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v34 < v32 )
          {
            if ( (v30 & 0x200) != 0 )
              v16 = (__int64)v19;
            *v21 = v34;
          }
          goto LABEL_65;
        }
        if ( (v30 & 0x200) == 0 )
          goto LABEL_64;
        v33 = v32 == v31;
LABEL_62:
        if ( !v33 )
          v16 = (__int64)v19;
LABEL_64:
        *v21 = v31;
      }
    }
LABEL_65:
    *v29 = v31;
    goto LABEL_66;
  }
  if ( v9 )
  {
    NtfsChangeAttributeValue(
      a1,
      a3,
      0,
      (char *)(v8 + *(unsigned __int16 *)(v8 + 20)),
      *(_DWORD *)(v8 + 16),
      1,
      1u,
      0,
      1,
      v62);
  }
  else
  {
    NtfsCleanupAttributeContext(0LL, v62);
    memset(v62, 0, 0x58uLL);
    LODWORD(Size) = *(_DWORD *)(v8 + 16);
    NtfsCreateAttributeWithValue(
      a1,
      a3,
      *(_DWORD *)v8,
      (const UNICODE_STRING *)v57,
      (void *)(v8 + *(unsigned __int16 *)(v8 + 20)),
      Size,
      *(_WORD *)(v8 + 12),
      0LL,
      1,
      (PVOID *)v62);
    NtfsCleanupAttributeContext(v11, v62);
    memset(v62, 0, 0x58uLL);
    LODWORD(v56) = 0;
    NtfsLookupInFileRecord(
      a1,
      a3,
      (_DWORD *)(a3 + 8),
      *(_DWORD *)v8,
      (PCUNICODE_STRING)v57,
      0LL,
      0,
      0LL,
      v56,
      (__int64)v62);
  }
  NtfsChangeAttributeValue(a1, a2, 0, 0LL, 0, 1, 1u, 0, 1, a5);
  v12 = NtfsCreateScb(a1, a3, *(_DWORD *)v8, (const UNICODE_STRING *)v57, 0, 0LL, 0LL);
  Scb = v12;
  if ( v12 )
  {
    ClearFlagInterlocked((_DWORD *)v12 + 48, 544);
    NtfsUpdateScbFromAttribute(a1, (__int64)Scb, 0LL);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)Scb, 0);
    NtfsSnapshotScb(a1, (__int64)Scb);
  }
  v14 = NtfsCreateScb(a1, a2, *(_DWORD *)v8, (const UNICODE_STRING *)v57, 1, 0LL, 0LL);
  v16 = (__int64)v14;
  if ( v14 )
  {
    ClearFlagInterlocked((_DWORD *)v14 + 48, 544);
    NtfsUpdateScbFromAttribute(a1, v16, v8);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v16, 0);
    NtfsSnapshotScb(a1, v16);
  }
LABEL_114:
  if ( v16 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v16 + 280) + 16LL) )
    {
      NtfsCreateInternalAttributeStream(a1, v16, 0, 0, 0LL, 0LL);
      NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v16 + 272), (struct _CC_FILE_SIZES *)(v16 + 24), v16);
    }
    NtfsWriteFileSizes(a1, v16, 0LL, 0, 1, 1);
  }
  if ( Scb && *(_QWORD *)(*((_QWORD *)Scb + 35) + 16LL) )
  {
    NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 0, 0LL, 0LL);
    NtfsSetBothCacheSizes(a1, *((_FILE_OBJECT **)Scb + 34), (struct _CC_FILE_SIZES *)Scb + 1, (__int64)Scb);
  }
  NtfsCleanupAttributeContext((__int64)v15, v62);
}
