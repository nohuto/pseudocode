/*
 * XREFs of TxfMoveAttrToDifferentFile
 * Callers:
 *     TxfMoveAttrInternal
 * Callees:
 *     ClearFlagInterlocked
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddAttributeAllocation
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateNonresidentWithValue
 *     NtfsCreateScb
 *     NtfsDeleteAttributeAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsMoveMcb
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsSetBothCacheSizes
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteFileSizes
 */

void __fastcall TxfMoveAttrToDifferentFile(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4, __int64 *a5)
{
  unsigned int *v8; // r14
  char v9; // al
  char v10; // di
  __int64 v11; // rcx
  __int16 *v12; // rax
  __int16 *v13; // rbx
  __int16 *v14; // rax
  __int64 v15; // rcx
  __int16 *Scb; // rdi
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 *v19; // r12
  signed __int64 v20; // r9
  signed __int64 *v21; // rdx
  signed __int64 v22; // r8
  _DWORD *v23; // r11
  unsigned __int64 *v24; // r9
  signed __int64 v25; // rcx
  unsigned __int64 v26; // rax
  signed __int64 v27; // r9
  signed __int64 v28; // rcx
  signed __int64 *v29; // r11
  _DWORD *v30; // rax
  int v31; // edx
  __int64 v32; // rdx
  __int64 v33; // r8
  const UNICODE_STRING *v34; // r15
  unsigned int v35; // r8d
  __int64 v36; // rdx
  char v37; // al
  __int64 v38; // rcx
  signed __int64 v39; // r9
  __int16 *v40; // r15
  __int64 v41; // r9
  unsigned int *v42; // rdx
  __int64 *v43; // r8
  const UNICODE_STRING *Src; // [rsp+40h] [rbp-138h]
  size_t Size; // [rsp+48h] [rbp-130h]
  int v46[2]; // [rsp+58h] [rbp-120h]
  _DWORD *v47; // [rsp+90h] [rbp-E8h]
  __int64 *v48; // [rsp+98h] [rbp-E0h]
  UNICODE_STRING v49; // [rsp+A0h] [rbp-D8h] BYREF
  __int16 *v50; // [rsp+B0h] [rbp-C8h]
  __int64 v51; // [rsp+B8h] [rbp-C0h] BYREF
  __int64 *v52; // [rsp+C0h] [rbp-B8h]
  __int16 *v53; // [rsp+C8h] [rbp-B0h] BYREF
  __int64 *v54; // [rsp+D0h] [rbp-A8h]
  __int64 v55; // [rsp+D8h] [rbp-A0h] BYREF
  _QWORD *v56; // [rsp+E0h] [rbp-98h]
  _QWORD *v57; // [rsp+E8h] [rbp-90h]
  __int64 v58[12]; // [rsp+F0h] [rbp-88h] BYREF

  v49 = 0LL;
  v8 = (unsigned int *)*a5;
  memset(v58, 0, 0x58uLL);
  v49.Buffer = (PWCH)((char *)v8 + *((unsigned __int16 *)v8 + 5));
  v49.Length = 2 * *((unsigned __int8 *)v8 + 9);
  v49.MaximumLength = v49.Length;
  v9 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, (__int64)a3, a3 + 2, *v8, &v49, 0LL, 0, 0LL, 0, (unsigned __int64)v58);
  v10 = v9;
  if ( !*((_BYTE *)v8 + 8) )
  {
    if ( v9 )
    {
      NtfsChangeAttributeValue(
        (_LIST_ENTRY *)a1,
        (__int64)a3,
        0,
        (char *)v8 + *((unsigned __int16 *)v8 + 10),
        v8[4],
        1,
        1,
        0,
        1,
        v58);
    }
    else
    {
      NtfsCleanupAttributeContext(0LL, v58);
      memset(v58, 0, 0x58uLL);
      NtfsCreateAttributeWithValue(
        a1,
        (__int64)a3,
        *v8,
        &v49,
        (char *)v8 + *((unsigned __int16 *)v8 + 10),
        v8[4],
        *((_WORD *)v8 + 6),
        0LL,
        1,
        (unsigned int **)v58);
      NtfsCleanupAttributeContext(v11, v58);
      memset(v58, 0, 0x58uLL);
      NtfsLookupInFileRecord((_LIST_ENTRY *)a1, (__int64)a3, a3 + 2, *v8, &v49, 0LL, 0, 0LL, 0, (unsigned __int64)v58);
    }
    NtfsChangeAttributeValue((_LIST_ENTRY *)a1, a2, 0, 0LL, 0, 1, 1, 0, 1, a5);
    v12 = NtfsCreateScb(a1, (__int64)a3, *v8, &v49, 0, 0LL, 0LL);
    v13 = v12;
    if ( v12 )
    {
      ClearFlagInterlocked((_DWORD *)v12 + 48, 544);
      NtfsUpdateScbFromAttribute(a1, (__int64)v13, 0LL);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v13, 0);
      NtfsSnapshotScb((_QWORD *)a1, (__int64)v13);
    }
    v14 = NtfsCreateScb(a1, a2, *v8, &v49, 1, 0LL, 0LL);
    Scb = v14;
    if ( v14 )
    {
      ClearFlagInterlocked((_DWORD *)v14 + 48, 544);
      NtfsUpdateScbFromAttribute(a1, (__int64)Scb, (__int64)v8);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)Scb, 0);
      NtfsSnapshotScb((_QWORD *)a1, (__int64)Scb);
    }
    goto LABEL_82;
  }
  v55 = -1LL;
  if ( !v9 )
  {
    LODWORD(Size) = 0;
    NtfsCreateNonresidentWithValue(a1, (__int64)a3, *v8, &v49, 0LL, Size, *((_WORD *)v8 + 6), 0LL, 1, 0, v58);
  }
  v13 = NtfsCreateScb(a1, (__int64)a3, *v8, &v49, 0, 0LL, 0LL);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v13, 0);
  v51 = (__int64)(v13 + 96);
  ClearFlagInterlocked((_DWORD *)v13 + 48, 544);
  NtfsUpdateScbFromAttribute(a1, (__int64)v13, 0LL);
  NtfsSnapshotScb((_QWORD *)a1, (__int64)v13);
  if ( !v10 )
  {
    NtfsCleanupAttributeContext(v17, v58);
    memset(v58, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            *((_QWORD *)v13 + 22),
            (int *)(*((_QWORD *)v13 + 22) + 8LL),
            *((unsigned int *)v13 + 62),
            (PCUNICODE_STRING)v13 + 16,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v58)
      && (*((_DWORD *)v13 + 124) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA900287F47LL,
        v18,
        (_DWORD *)(*((_QWORD *)v13 + 22) + 8LL),
        *((_QWORD *)v13 + 22),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900287F47LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x287F47u);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*((_QWORD *)v13 + 22) + 8LL),
        *((_QWORD *)v13 + 22),
        2654023LL);
    }
  }
  Scb = NtfsCreateScb(a1, a2, *((_DWORD *)v13 + 62), (const UNICODE_STRING *)v13 + 16, 0, 0LL, 0LL);
  v50 = Scb;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)Scb, 0);
  v47 = Scb + 96;
  if ( (*((_DWORD *)Scb + 48) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, (__int64)Scb, (__int64)v8);
  }
  NtfsSnapshotScb((_QWORD *)a1, (__int64)Scb);
  NtfsPreloadAllocationInternal(a1, (__int64)Scb, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  NtfsMoveMcb((__int64)Scb, (__int64)v13);
  *((_DWORD *)v13 + 109) = *((_DWORD *)Scb + 109);
  v53 = v13 + 222;
  v13[222] = Scb[222];
  *((_BYTE *)v13 + 446) = *((_BYTE *)Scb + 446);
  v19 = (__int64 *)(Scb + 224);
  v20 = *((_QWORD *)Scb + 56);
  v21 = (signed __int64 *)(v13 + 224);
  *((_QWORD *)v13 + 56) = v20;
  v57 = Scb + 228;
  *((_QWORD *)v13 + 57) = *((_QWORD *)Scb + 57);
  v56 = Scb + 12;
  v22 = *((_QWORD *)Scb + 3);
  v23 = (_DWORD *)v51;
  if ( (*(_DWORD *)v51 & 0x20000) != 0 && *((_QWORD *)v13 + 3) > v22 && v20 > v22 )
  {
    *v21 = v22;
  }
  v54 = (__int64 *)(v13 + 12);
  *((_QWORD *)v13 + 3) = v22;
  if ( (*v23 & 0x20000) != 0 )
  {
    v24 = (unsigned __int64 *)(Scb + 20);
    v25 = *((_QWORD *)Scb + 5);
    if ( *v21 < v25 )
    {
      goto LABEL_30;
    }
    if ( *((_QWORD *)v13 + 5) <= v25 )
    {
      goto LABEL_32;
    }
    if ( !*(_QWORD *)(*((_QWORD *)v13 + 35) + 16LL) || v25 == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_30:
      v26 = *v24;
    }
    else
    {
      if ( (__int64)((v25 + 4095) & 0xFFFFFFFFFFFFF000uLL) >= *v21 )
      {
        goto LABEL_32;
      }
      v26 = (*v24 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    }
    *v21 = v26;
  }
LABEL_32:
  v52 = (__int64 *)(Scb + 20);
  v27 = *((_QWORD *)Scb + 5);
  *((_QWORD *)v13 + 5) = v27;
  if ( (*v23 & 0x20000) == 0 )
  {
    goto LABEL_42;
  }
  v28 = *((_QWORD *)Scb + 4);
  if ( *((_QWORD *)v13 + 4) >= v28 )
  {
    goto LABEL_42;
  }
  if ( v28 >= *v21 )
  {
    v28 = *v21;
  }
  if ( v28 <= v27 )
  {
    goto LABEL_42;
  }
  if ( (*v23 & 0x20000) != 0 )
  {
    if ( *v21 >= v28 )
    {
      v29 = (signed __int64 *)(v13 + 20);
      if ( *((_QWORD *)v13 + 5) > v28 )
      {
        if ( !*(_QWORD *)(*((_QWORD *)v13 + 35) + 16LL) || v28 == 0x7FFFFFFFFFFFFFFFLL )
        {
          *v21 = v28;
        }
        else
        {
          v39 = (v28 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v39 < *v21 )
          {
            *v21 = v39;
          }
        }
      }
      goto LABEL_41;
    }
    *v21 = v28;
  }
  v29 = (signed __int64 *)(v13 + 20);
LABEL_41:
  *v29 = v28;
LABEL_42:
  v48 = (__int64 *)(Scb + 16);
  *((_QWORD *)v13 + 4) = *((_QWORD *)Scb + 4);
  if ( *v53 < 0 && (a3[44] & 0x200) == 0 )
  {
    v30 = NtfsAddStructToRollbackList(a1, 1827, (__int64)a3, 1);
    v31 = ~v30[11] & 0x200;
    v30[11] |= v31;
    v30[10] |= v31 & a3[44];
    v30[1] |= 0x10u;
    a3[44] |= 0x200u;
    a3[46] |= 4u;
    a3[1] |= 0x10u;
    *(_DWORD *)(a1 + 16) |= 4u;
  }
  v32 = *v54;
  if ( *v54 )
  {
    v53 = 0LL;
    v51 = 0LL;
    v51 = v32 >> *(_BYTE *)(*((_QWORD *)v13 + 23) + 488LL);
    NtfsAddAttributeAllocation(a1, (__int64)v13, (__int64)v58, (__int64 *)&v53, &v51, 0);
  }
  NtfsWriteFileSizes(a1, (__int64)v13, 0LL, 1, 1, 1);
  NtfsDeleteAttributeAllocation(a1, (__int64)Scb, v33, &v55, (PVOID *)a5, 1);
  while ( 1 )
  {
    v34 = (const UNICODE_STRING *)(v50 + 128);
    v35 = *((_DWORD *)v50 + 62);
    v36 = *((_QWORD *)v50 + 22);
    if ( a5[5] )
    {
      v46[0] = 0;
      v37 = NtfsLookupExternalAttribute(
              (_LIST_ENTRY *)a1,
              v36,
              v35,
              (__int64)(v50 + 128),
              0LL,
              0,
              0LL,
              *(size_t *)v46,
              (unsigned int **)a5);
    }
    else
    {
      v37 = NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              v36,
              0LL,
              v35,
              (PCUNICODE_STRING)v50 + 16,
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)a5);
    }
    if ( !v37 )
    {
      break;
    }
    NtfsDeleteAttributeRecord(a1, *((_QWORD *)v50 + 22), 3, (__int64)a5);
  }
  NtfsCleanupAttributeContext(v38, a5);
  memset(a5, 0, 0x58uLL);
  Src = v34;
  v40 = v50;
  if ( !NtfsLookupInFileRecord(
          (_LIST_ENTRY *)a1,
          *((_QWORD *)v50 + 22),
          (int *)(*((_QWORD *)v50 + 22) + 8LL),
          *((unsigned int *)v50 + 62),
          Src,
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)a5)
    && (*((_DWORD *)Scb + 124) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0xA900287FE5LL,
      v41,
      (_DWORD *)(*((_QWORD *)v40 + 22) + 8LL),
      *((_QWORD *)v40 + 22),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900287FE5LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x287FE5u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(*((_QWORD *)v40 + 22) + 8LL), *((_QWORD *)v40 + 22), 2654181LL);
  }
  *v19 = 0LL;
  *v56 = 0LL;
  v42 = (unsigned int *)(Scb + 96);
  v43 = v52;
  if ( (*v47 & 0x20000) != 0 && *v48 < 0 && *v52 < 0 )
  {
    if ( (*v47 & 0x20000) != 0 )
    {
      if ( *v19 < 0 || *v52 > 0 && (!*(_QWORD *)(*((_QWORD *)Scb + 35) + 16LL) || *v19 > 0) )
      {
        *v19 = 0LL;
      }
      v42 = (unsigned int *)(Scb + 96);
    }
    *v43 = 0LL;
  }
  *v48 = 0LL;
  v15 = *v42;
  if ( (v15 & 0x20000) != 0 && (*v19 < 0 || *v43 > 0 && (!*(_QWORD *)(*((_QWORD *)Scb + 35) + 16LL) || *v19 > 0)) )
  {
    *v19 = 0LL;
  }
  *v43 = 0LL;
  *v57 = 0LL;
LABEL_82:
  if ( Scb )
  {
    if ( *(_QWORD *)(*((_QWORD *)Scb + 35) + 16LL) )
    {
      NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 0, 0LL, 0LL);
      NtfsSetBothCacheSizes(a1, *((_FILE_OBJECT **)Scb + 34), (_CC_FILE_SIZES *)Scb + 1, (__int64)Scb);
    }
    NtfsWriteFileSizes(a1, (__int64)Scb, 0LL, 0, 1, 1);
  }
  if ( v13 && *(_QWORD *)(*((_QWORD *)v13 + 35) + 16LL) )
  {
    NtfsCreateInternalAttributeStream(a1, (__int64)v13, 0, 0, 0LL, 0LL);
    NtfsSetBothCacheSizes(a1, *((_FILE_OBJECT **)v13 + 34), (_CC_FILE_SIZES *)v13 + 1, (__int64)v13);
  }
  NtfsCleanupAttributeContext(v15, v58);
}
