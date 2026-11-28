/*
 * XREFs of NtfsUpdateFileNameInParent @ 0x1C012C510
 * Callers:
 *     NtfsUpdateDuplicateInfo @ 0x1C012BF40 (NtfsUpdateDuplicateInfo.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C026709C (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C026757C (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memcmp @ 0x1C0037930 (memcmp.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C012CF70 (NtfsUpdateFileNameInIndex.c)
 *     TxfUpdateDupInfo @ 0x1C018D97C (TxfUpdateDupInfo.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C019C594 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTransaction @ 0x1C019D3A4 (TxfDereferenceTransaction.c)
 *     NtfsAttachCorruptionSimple @ 0x1C020F430 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C0210354 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C024C444 (NtfsGetIndexEntryValueFromHint.c)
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
  char v10; // r15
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
  __int16 v21; // cx
  unsigned __int8 v22; // al
  char v23; // cl
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rax
  __int128 *v27; // rax
  int v28; // eax
  char i; // r15
  __int64 v30; // rbx
  __int64 v31; // r9
  char v32; // al
  int v33; // edx
  int v34; // r9d
  PVOID v35; // rsi
  __int64 v36; // rdi
  int v38; // [rsp+28h] [rbp-1C0h]
  size_t v39; // [rsp+38h] [rbp-1B0h]
  size_t v40; // [rsp+38h] [rbp-1B0h]
  char v41; // [rsp+50h] [rbp-198h]
  char v42; // [rsp+51h] [rbp-197h] BYREF
  char v43; // [rsp+52h] [rbp-196h]
  unsigned __int8 v44; // [rsp+53h] [rbp-195h]
  char v45; // [rsp+54h] [rbp-194h] BYREF
  char v46; // [rsp+55h] [rbp-193h]
  __int16 v47; // [rsp+58h] [rbp-190h] BYREF
  __int64 v48; // [rsp+60h] [rbp-188h] BYREF
  __int64 v49; // [rsp+68h] [rbp-180h]
  char v50; // [rsp+70h] [rbp-178h]
  int v51[2]; // [rsp+78h] [rbp-170h] BYREF
  PVOID P; // [rsp+80h] [rbp-168h] BYREF
  __int128 v53; // [rsp+88h] [rbp-160h] BYREF
  __int128 v54; // [rsp+98h] [rbp-150h] BYREF
  _DWORD v55[2]; // [rsp+A8h] [rbp-140h] BYREF
  __int64 v56; // [rsp+B0h] [rbp-138h]
  __int64 v57; // [rsp+B8h] [rbp-130h]
  int v58; // [rsp+C0h] [rbp-128h]
  __int64 v59; // [rsp+C8h] [rbp-120h]
  _QWORD v60[4]; // [rsp+D0h] [rbp-118h] BYREF
  _QWORD v61[12]; // [rsp+F0h] [rbp-F8h] BYREF
  __int128 v62; // [rsp+150h] [rbp-98h] BYREF
  __int128 v63; // [rsp+160h] [rbp-88h]
  __int128 v64; // [rsp+170h] [rbp-78h]
  __int64 v65; // [rsp+180h] [rbp-68h]
  __int64 v66; // [rsp+188h] [rbp-60h]
  __int128 v67; // [rsp+190h] [rbp-58h] BYREF

  P = a3;
  v60[2] = a1;
  v60[1] = a2;
  v10 = 0;
  v43 = 0;
  v41 = 0;
  v54 = 0LL;
  v53 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v11 = 0;
  v50 = 0;
  v12 = 0;
  v46 = 0;
  *(_QWORD *)v51 = 0LL;
  v59 = 0LL;
  memset(v61, 0, 0x58uLL);
  v55[1] = 0;
  v58 = 0;
  v55[0] = 6;
  v56 = a4;
  v57 = a5;
  v61[10] = v55;
  if ( *(int *)(*(_QWORD *)(a4 + 176) + 176LL) < 0 )
    goto LABEL_6;
  if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
  {
    v11 = 1;
    goto LABEL_6;
  }
  v14 = *(_QWORD *)(a2 + 320);
  if ( v14 && a2 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 32LL) + 176LL) )
  {
    v67 = 0LL;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
    v23 = 1;
    v41 = 1;
    v24 = *(_QWORD *)(a2 + 320);
    if ( (*(_DWORD *)(v24 + 4) & 0x109) != 9 )
      goto LABEL_24;
    v25 = *(_QWORD *)(v24 + 88);
    v62 = *(_OWORD *)(v25 + 16);
    v63 = *(_OWORD *)(v25 + 32);
    v64 = *(_OWORD *)(v25 + 48);
    v65 = *(_QWORD *)(v25 + 64);
    v26 = *(_QWORD *)(v24 + 24);
    if ( v26 == *(_QWORD *)(a1 + 392) )
    {
      v10 = 1;
      v43 = 1;
    }
    v67 = *(_OWORD *)(v26 + 256);
    ExReleaseResourceLite(*(PERESOURCE *)(v24 + 136));
    v23 = 0;
    v41 = 0;
    if ( v10 != 1 )
    {
      v28 = TxfTransMgrSearchAddTrans(*(_QWORD *)(a2 + 312), &v67, 0LL, 16LL, a1, &v48);
      if ( v28 == -1072103421 )
      {
        v11 = 1;
        v48 = 0LL;
        goto LABEL_6;
      }
      if ( !v28 || v28 == 29 )
      {
        v10 = 1;
        v43 = 1;
        v23 = 0;
LABEL_23:
        *((_QWORD *)&v54 + 1) = a5 + 66;
        LOWORD(v54) = 2 * *(unsigned __int8 *)(a5 + 64);
        *((_QWORD *)&v53 + 1) = 0LL;
        LOWORD(v53) = 0;
LABEL_24:
        if ( v23 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL));
          v41 = 0;
        }
        goto LABEL_4;
      }
      v23 = 0;
    }
    if ( !v10 )
      goto LABEL_24;
    goto LABEL_23;
  }
LABEL_4:
  NtfsUpdateFileNameInIndex(a1, a4, a5, (void *)(a2 + 128), a2 + 8, 0, (__int64)P);
  v15 = *(_BYTE *)(a5 + 65);
  if ( (unsigned __int8)((v15 & 3) - 1) <= 1u )
  {
    v42 = (v15 & 1) + 1;
    v17 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v61);
    v19 = v17;
    v44 = v17;
    if ( !v17 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 208289, v18, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x14E00032DA1LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32DA1u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 208289LL);
    }
    while ( (_BYTE)v19 )
    {
      v20 = v61[0] + *(unsigned __int16 *)(v61[0] + 20LL);
      *(_QWORD *)v51 = v20;
      v59 = v20;
      if ( *(_BYTE *)(v20 + 65) == v42 )
        goto LABEL_10;
      if ( v61[5] )
      {
        LODWORD(v39) = 0;
        v22 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v39, (__int64)v61);
      }
      else
      {
        v22 = NtfsLookupInFileRecord(a1, a2, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v61);
      }
      v44 = v22;
      v19 = v22;
    }
    LODWORD(v20) = v51[0];
LABEL_10:
    if ( !(_BYTE)v19 )
    {
      i = a6;
      if ( a6 )
      {
        v30 = a2 + 8;
LABEL_55:
        if ( i )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 208372, v18, v30, a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3E00032DF4LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32DF4u);
          NtfsRaiseStatusInternal(a1, -1073741566, v30, a2, 208372LL);
        }
      }
      else
      {
        NtfsCleanupAttributeContext(v19, v61);
        memset(v61, 0, 0x58uLL);
        v61[10] = v55;
        v30 = a2 + 8;
        for ( i = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v61);
              i;
              i = v32 )
        {
          v31 = v61[0] + *(unsigned __int16 *)(v61[0] + 20LL);
          if ( ((*(_BYTE *)(a5 + 65) ^ *(_BYTE *)(v31 + 65)) & 3) == 0
            && *(_DWORD *)v31 == *(_DWORD *)a5
            && *(_BYTE *)(v31 + 64) == *(_BYTE *)(a5 + 64)
            && !memcmp((const void *)(v31 + 66), (const void *)(a5 + 66), 2LL * *(unsigned __int8 *)(v31 + 64)) )
          {
            goto LABEL_55;
          }
          if ( v61[5] )
          {
            LODWORD(v40) = 0;
            v32 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v40, (__int64)v61);
          }
          else
          {
            v32 = NtfsLookupInFileRecord(a1, a2, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v61);
          }
        }
      }
      *(_QWORD *)v51 = 0LL;
      P = 0LL;
      v47 = 0;
      v42 = 0;
      v45 = 0;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (unsigned int)v55,
                               (unsigned int)v51,
                               (unsigned int)&v42,
                               (__int64)&P,
                               (__int64)&v47,
                               (__int64)&v45) )
      {
        v66 = 0x14F00032DFBLL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 208379, 0, v38);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032DFBLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x32DFBu);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 208379LL);
      }
      v35 = P;
      v36 = *(_QWORD *)v51;
      NtfsAttachCorruption_IndexEntry(a1, v33, 208379, v34, v51[0], v47, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032DFBLL);
      if ( v45 )
        ExFreePoolWithTag(v35, 0);
      if ( v42 )
      {
        v60[0] = *(_QWORD *)(*(_QWORD *)(v36 + 176) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v36 + 176) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32DFBu);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v60, 0, 208379LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32DFBu);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)v51 + 176LL) + 8,
        *(_QWORD *)(*(_QWORD *)v51 + 176LL),
        208379LL);
    }
    NtfsUpdateFileNameInIndex(a1, a4, v20, (void *)(a2 + 128), a2 + 8, a7, 0LL);
    if ( !v10 )
      goto LABEL_6;
    v13 = *(_QWORD *)v51 + 66LL;
    v21 = 2 * *(unsigned __int8 *)(*(_QWORD *)v51 + 64LL);
    if ( v42 == 2 )
    {
      *((_QWORD *)&v53 + 1) = *(_QWORD *)v51 + 66LL;
      LOWORD(v53) = v21;
    }
    else
    {
      *((_QWORD *)&v54 + 1) = *(_QWORD *)v51 + 66LL;
      LOWORD(v54) = v21;
      *((_QWORD *)&v53 + 1) = a5 + 66;
      LOWORD(v53) = 2 * *(unsigned __int8 *)(a5 + 64);
    }
  }
  if ( !v10 )
  {
LABEL_6:
    v16 = v49;
    goto LABEL_75;
  }
  if ( !v48 || v48 == *(_QWORD *)(a1 + 392) )
  {
    v16 = v49;
  }
  else
  {
    v16 = *(_QWORD *)(a1 + 392);
    v49 = v16;
    v12 = 1;
    v46 = 1;
    *(_QWORD *)(a1 + 392) = v48;
    v48 = 0LL;
  }
  v27 = &v53;
  if ( !*((_QWORD *)&v53 + 1) )
    v27 = 0LL;
  TxfUpdateDupInfo(a1, a4, (unsigned int)&v62, a2, (__int64)&v54, (__int64)v27);
LABEL_75:
  if ( v41 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL));
  if ( v48 )
  {
    LOBYTE(v13) = 1;
    TxfDereferenceTransaction(&v48, v13);
  }
  if ( v12 )
  {
    LOBYTE(v13) = 1;
    TxfDereferenceTransaction(a1 + 392, v13);
    *(_QWORD *)(a1 + 392) = v16;
  }
  if ( v61[2] )
  {
    CcUnpinData((PVOID)v61[2]);
    v61[2] = 0LL;
  }
  if ( v61[5] )
  {
    CcUnpinData((PVOID)v61[5]);
    v61[5] = 0LL;
  }
  if ( v61[9] )
    CcUnpinData((PVOID)v61[9]);
  return v11;
}
