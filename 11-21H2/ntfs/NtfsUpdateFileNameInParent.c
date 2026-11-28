/*
 * XREFs of NtfsUpdateFileNameInParent @ 0x1C01233C0
 * Callers:
 *     NtfsUpdateDuplicateInfo @ 0x1C0123E20 (NtfsUpdateDuplicateInfo.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C025F4D0 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C025F954 (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memcmp @ 0x1C0038290 (memcmp.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C0122B10 (NtfsUpdateFileNameInIndex.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     TxfUpdateDupInfo @ 0x1C016DED8 (TxfUpdateDupInfo.c)
 *     TxfDereferenceTransaction @ 0x1C0192A90 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0192C90 (TxfTransMgrSearchAddTrans.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0205EEC (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C0206DC0 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C0242D40 (NtfsGetIndexEntryValueFromHint.c)
 */

__int64 __fastcall NtfsUpdateFileNameInParent(
        __int64 a1,
        __int64 a2,
        void *a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7)
{
  bool v10; // r15
  unsigned __int8 v11; // r12
  char v12; // r13
  __int64 v13; // rdx
  __int64 v14; // r8
  char v15; // cl
  __int64 v16; // rdi
  unsigned __int8 v17; // al
  int v18; // r9d
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int16 v21; // ax
  unsigned __int8 v22; // al
  char v23; // cl
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rax
  __int128 *v27; // rax
  int v28; // eax
  char i; // bl
  __int64 v30; // r9
  char v31; // al
  int v32; // edx
  int v33; // r9d
  PVOID v34; // rsi
  __int64 v35; // rdi
  int IgnoreCase; // [rsp+28h] [rbp-1C0h]
  size_t Size; // [rsp+38h] [rbp-1B0h]
  size_t Sizea; // [rsp+38h] [rbp-1B0h]
  size_t v40; // [rsp+40h] [rbp-1A8h]
  size_t v41; // [rsp+40h] [rbp-1A8h]
  size_t v42; // [rsp+40h] [rbp-1A8h]
  char v43; // [rsp+50h] [rbp-198h]
  char v44; // [rsp+51h] [rbp-197h]
  char v45; // [rsp+54h] [rbp-194h] BYREF
  char v46; // [rsp+55h] [rbp-193h] BYREF
  char v47; // [rsp+56h] [rbp-192h]
  __int16 v48; // [rsp+58h] [rbp-190h] BYREF
  __int64 v49; // [rsp+60h] [rbp-188h] BYREF
  __int64 v50; // [rsp+68h] [rbp-180h]
  char v51; // [rsp+70h] [rbp-178h]
  int v52[2]; // [rsp+78h] [rbp-170h] BYREF
  PVOID P; // [rsp+80h] [rbp-168h] BYREF
  __int128 v54; // [rsp+88h] [rbp-160h] BYREF
  __int128 v55; // [rsp+98h] [rbp-150h] BYREF
  _DWORD v56[2]; // [rsp+A8h] [rbp-140h] BYREF
  __int64 v57; // [rsp+B0h] [rbp-138h]
  __int64 v58; // [rsp+B8h] [rbp-130h]
  int v59; // [rsp+C0h] [rbp-128h]
  __int64 v60; // [rsp+C8h] [rbp-120h]
  _QWORD v61[4]; // [rsp+D0h] [rbp-118h] BYREF
  __int64 v62[12]; // [rsp+F0h] [rbp-F8h] BYREF
  __int128 v63; // [rsp+150h] [rbp-98h] BYREF
  __int128 v64; // [rsp+160h] [rbp-88h]
  __int128 v65; // [rsp+170h] [rbp-78h]
  __int64 v66; // [rsp+180h] [rbp-68h]
  __int64 v67; // [rsp+188h] [rbp-60h]
  __int128 v68; // [rsp+190h] [rbp-58h] BYREF

  P = a3;
  v61[2] = a1;
  v61[1] = a2;
  v10 = 0;
  v43 = 0;
  v55 = 0LL;
  v54 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v11 = 0;
  v51 = 0;
  v12 = 0;
  v47 = 0;
  *(_QWORD *)v52 = 0LL;
  v60 = 0LL;
  memset(v62, 0, 0x58uLL);
  v56[1] = 0;
  v59 = 0;
  v56[0] = 6;
  v57 = a4;
  v58 = a5;
  v62[10] = (__int64)v56;
  if ( *(int *)(*(_QWORD *)(a4 + 176) + 176LL) < 0 )
    goto LABEL_7;
  if ( (*(_DWORD *)(a1 + 420) & 0x80008) != 0 )
  {
    v11 = 1;
    goto LABEL_7;
  }
  v14 = *(_QWORD *)(a2 + 320);
  if ( v14 && a2 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 32LL) + 176LL) )
  {
    v68 = 0LL;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
    v23 = 1;
    v43 = 1;
    v24 = *(_QWORD *)(a2 + 320);
    if ( (*(_DWORD *)(v24 + 4) & 0x109) != 9 )
      goto LABEL_26;
    v25 = *(_QWORD *)(v24 + 88);
    v63 = *(_OWORD *)(v25 + 16);
    v64 = *(_OWORD *)(v25 + 32);
    v65 = *(_OWORD *)(v25 + 48);
    v66 = *(_QWORD *)(v25 + 64);
    v26 = *(_QWORD *)(v24 + 24);
    v10 = v26 == *(_QWORD *)(a1 + 384);
    v68 = *(_OWORD *)(v26 + 256);
    ExReleaseResourceLite(*(PERESOURCE *)(v24 + 136));
    v23 = 0;
    v43 = 0;
    if ( !v10 )
    {
      v28 = TxfTransMgrSearchAddTrans(*(_QWORD *)(a2 + 312), &v68, 0LL, 16LL, a1, &v49);
      if ( v28 == -1072103421 )
      {
        v11 = 1;
        v49 = 0LL;
        goto LABEL_7;
      }
      if ( !v28 || v28 == 29 )
      {
        v10 = 1;
        v23 = 0;
LABEL_25:
        *((_QWORD *)&v55 + 1) = a5 + 66;
        LOWORD(v55) = 2 * *(unsigned __int8 *)(a5 + 64);
        *((_QWORD *)&v54 + 1) = 0LL;
        LOWORD(v54) = 0;
LABEL_26:
        if ( v23 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL));
          v43 = 0;
        }
        goto LABEL_4;
      }
      v23 = 0;
    }
    if ( !v10 )
      goto LABEL_26;
    goto LABEL_25;
  }
LABEL_4:
  NtfsUpdateFileNameInIndex(a1, a4, a5, (__int64 *)(a2 + 128), a2 + 8, 0, (__int64)P);
  v15 = *(_BYTE *)(a5 + 65);
  if ( (unsigned __int8)((v15 & 3) - 1) <= 1u )
  {
    if ( (v15 & 1) != 0 )
      v44 = 2;
    else
      v44 = 1;
    LODWORD(v40) = 0;
    v17 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, v40, (__int64)v62);
    v19 = v17;
    if ( !v17 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 208287, v18, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x14E00032D9FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32D9Fu);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 208287LL);
    }
    while ( (_BYTE)v19 )
    {
      v20 = v62[0] + *(unsigned __int16 *)(v62[0] + 20);
      *(_QWORD *)v52 = v20;
      v60 = v20;
      if ( *(_BYTE *)(v20 + 65) == v44 )
        goto LABEL_13;
      if ( v62[5] )
      {
        LODWORD(Size) = 0;
        v22 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v62);
      }
      else
      {
        LODWORD(v41) = 0;
        v22 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, v41, (__int64)v62);
      }
      v19 = v22;
    }
    v20 = *(_QWORD *)v52;
LABEL_13:
    if ( !(_BYTE)v19 )
    {
      i = a6;
      if ( a6 )
      {
LABEL_57:
        if ( i )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 208370, v18, a2 + 8, a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3E00032DF2LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32DF2u);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 208370LL);
        }
      }
      else
      {
        NtfsCleanupAttributeContext(v19, v62);
        memset(v62, 0, 0x58uLL);
        v62[10] = (__int64)v56;
        LODWORD(v41) = 0;
        for ( i = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, v41, (__int64)v62); i; i = v31 )
        {
          v30 = v62[0] + *(unsigned __int16 *)(v62[0] + 20);
          if ( ((*(_BYTE *)(v30 + 65) ^ *(_BYTE *)(a5 + 65)) & 3) == 0
            && *(_DWORD *)v30 == *(_DWORD *)a5
            && *(_BYTE *)(v30 + 64) == *(_BYTE *)(a5 + 64)
            && !memcmp((const void *)(v30 + 66), (const void *)(a5 + 66), 2LL * *(unsigned __int8 *)(v30 + 64)) )
          {
            goto LABEL_57;
          }
          if ( v62[5] )
          {
            LODWORD(Sizea) = 0;
            v31 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v62);
          }
          else
          {
            LODWORD(v42) = 0;
            v31 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, v42, (__int64)v62);
          }
        }
      }
      *(_QWORD *)v52 = 0LL;
      P = 0LL;
      v48 = 0;
      v46 = 0;
      v45 = 0;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (unsigned int)v56,
                               (unsigned int)v52,
                               (unsigned int)&v46,
                               (__int64)&P,
                               (__int64)&v48,
                               (__int64)&v45) )
      {
        v67 = 0x14F00032DF9LL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 208377, 0, IgnoreCase);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032DF9LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x32DF9u);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 208377LL);
      }
      v34 = P;
      v35 = *(_QWORD *)v52;
      NtfsAttachCorruption_IndexEntry(a1, v32, 208377, v33, v52[0], v48, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032DF9LL);
      if ( v45 )
        ExFreePoolWithTag(v34, 0);
      if ( v46 )
      {
        v61[0] = *(_QWORD *)(*(_QWORD *)(v35 + 176) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v35 + 176) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32DF9u);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v61, 0, 208377LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32DF9u);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)v52 + 176LL) + 8,
        *(_QWORD *)(*(_QWORD *)v52 + 176LL),
        208377LL);
    }
    NtfsUpdateFileNameInIndex(a1, a4, v20, (__int64 *)(a2 + 128), a2 + 8, a7, 0LL);
    if ( !v10 )
      goto LABEL_6;
    v13 = *(unsigned __int8 *)(*(_QWORD *)v52 + 64LL);
    v21 = 2 * *(unsigned __int8 *)(*(_QWORD *)v52 + 64LL);
    if ( v44 == 2 )
    {
      *((_QWORD *)&v54 + 1) = *(_QWORD *)v52 + 66LL;
    }
    else
    {
      *((_QWORD *)&v55 + 1) = *(_QWORD *)v52 + 66LL;
      LOWORD(v55) = v21;
      *((_QWORD *)&v54 + 1) = a5 + 66;
      v21 = 2 * *(unsigned __int8 *)(a5 + 64);
    }
    LOWORD(v54) = v21;
  }
  if ( !v10 )
  {
LABEL_6:
    v12 = 0;
LABEL_7:
    v16 = v50;
    goto LABEL_77;
  }
  if ( !v49 || v49 == *(_QWORD *)(a1 + 384) )
  {
    v16 = v50;
    v12 = 0;
  }
  else
  {
    v16 = *(_QWORD *)(a1 + 384);
    v50 = v16;
    v12 = 1;
    v47 = 1;
    *(_QWORD *)(a1 + 384) = v49;
    v49 = 0LL;
  }
  v27 = &v54;
  if ( !*((_QWORD *)&v54 + 1) )
    v27 = 0LL;
  TxfUpdateDupInfo(a1, a4, (unsigned int)&v63, a2, (__int64)&v55, (__int64)v27);
LABEL_77:
  if ( v43 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL));
  if ( v49 )
  {
    LOBYTE(v13) = 1;
    TxfDereferenceTransaction(&v49, v13);
  }
  if ( v12 )
  {
    LOBYTE(v13) = 1;
    TxfDereferenceTransaction(a1 + 384, v13);
    *(_QWORD *)(a1 + 384) = v16;
  }
  if ( v62[2] )
  {
    CcUnpinData((PVOID)v62[2]);
    v62[2] = 0LL;
  }
  if ( v62[5] )
  {
    CcUnpinData((PVOID)v62[5]);
    v62[5] = 0LL;
  }
  if ( v62[9] )
    CcUnpinData((PVOID)v62[9]);
  return v11;
}
