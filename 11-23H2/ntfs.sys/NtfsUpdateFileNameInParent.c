/*
 * XREFs of NtfsUpdateFileNameInParent
 * Callers:
 *     NtfsUpdateDuplicateInfo
 *     NtfsVerifyAndFixFileNameInIndex
 *     NtfsVerifyAndFixFileNamesInIndices
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_IndexEntry
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsGetIndexEntryValueFromHint
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileNameInIndex
 *     TxfDereferenceTransaction
 *     TxfTransMgrSearchAddTrans
 *     TxfUpdateDupInfo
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
  __int64 v13; // r8
  char v14; // cl
  __int64 v15; // rdi
  unsigned __int8 v16; // al
  __int64 v17; // r9
  __int64 v18; // rcx
  char *v19; // rdx
  __int16 v20; // cx
  unsigned __int8 v21; // al
  char v22; // cl
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rax
  unsigned __int16 *v26; // rax
  int v27; // eax
  char i; // r15
  __int64 *v29; // rbx
  char *v30; // r9
  char v31; // al
  __int64 v32; // rdx
  __int64 v33; // r9
  PVOID v34; // rsi
  __int64 v35; // rdi
  size_t v37; // [rsp+38h] [rbp-1B0h]
  size_t v38; // [rsp+38h] [rbp-1B0h]
  char v39; // [rsp+50h] [rbp-198h]
  char v40; // [rsp+51h] [rbp-197h] BYREF
  char v41; // [rsp+52h] [rbp-196h]
  unsigned __int8 v42; // [rsp+53h] [rbp-195h]
  bool v43; // [rsp+54h] [rbp-194h] BYREF
  char v44; // [rsp+55h] [rbp-193h]
  unsigned __int16 v45; // [rsp+58h] [rbp-190h] BYREF
  GUID *v46; // [rsp+60h] [rbp-188h] BYREF
  __int64 v47; // [rsp+68h] [rbp-180h]
  char v48; // [rsp+70h] [rbp-178h]
  int v49[2]; // [rsp+78h] [rbp-170h] BYREF
  PVOID P; // [rsp+80h] [rbp-168h] BYREF
  __int128 v51; // [rsp+88h] [rbp-160h] BYREF
  __int128 v52; // [rsp+98h] [rbp-150h] BYREF
  __int128 v53; // [rsp+A8h] [rbp-140h] BYREF
  __int64 v54; // [rsp+B8h] [rbp-130h]
  int v55; // [rsp+C0h] [rbp-128h]
  char *v56; // [rsp+C8h] [rbp-120h]
  __int64 v57[4]; // [rsp+D0h] [rbp-118h] BYREF
  unsigned int *v58[12]; // [rsp+F0h] [rbp-F8h] BYREF
  __int128 v59; // [rsp+150h] [rbp-98h] BYREF
  __int128 v60; // [rsp+160h] [rbp-88h]
  __int128 v61; // [rsp+170h] [rbp-78h]
  __int64 v62; // [rsp+180h] [rbp-68h]
  __int64 v63; // [rsp+188h] [rbp-60h]
  GUID v64; // [rsp+190h] [rbp-58h] BYREF

  P = a3;
  v57[2] = a1;
  v57[1] = a2;
  v10 = 0;
  v41 = 0;
  v39 = 0;
  v52 = 0LL;
  v51 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v11 = 0;
  v48 = 0;
  v12 = 0;
  v44 = 0;
  *(_QWORD *)v49 = 0LL;
  v56 = 0LL;
  memset(v58, 0, 0x58uLL);
  DWORD1(v53) = 0;
  v55 = 0;
  LODWORD(v53) = 6;
  *((_QWORD *)&v53 + 1) = a4;
  v54 = a5;
  v58[10] = (unsigned int *)&v53;
  if ( *(int *)(*(_QWORD *)(a4 + 176) + 176LL) < 0 )
  {
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
  {
    v11 = 1;
    goto LABEL_6;
  }
  v13 = *(_QWORD *)(a2 + 328);
  if ( v13 && a2 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 32LL) + 176LL) )
  {
    v64 = 0LL;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
    v22 = 1;
    v39 = 1;
    v23 = *(_QWORD *)(a2 + 328);
    if ( (*(_DWORD *)(v23 + 4) & 0x109) != 9 )
    {
      goto LABEL_24;
    }
    v24 = *(_QWORD *)(v23 + 88);
    v59 = *(_OWORD *)(v24 + 16);
    v60 = *(_OWORD *)(v24 + 32);
    v61 = *(_OWORD *)(v24 + 48);
    v62 = *(_QWORD *)(v24 + 64);
    v25 = *(_QWORD *)(v23 + 24);
    if ( v25 == *(_QWORD *)(a1 + 392) )
    {
      v10 = 1;
      v41 = 1;
    }
    v64 = *(GUID *)(v25 + 256);
    ExReleaseResourceLite(*(PERESOURCE *)(v23 + 136));
    v22 = 0;
    v39 = 0;
    if ( v10 != 1 )
    {
      v27 = TxfTransMgrSearchAddTrans(*(_QWORD *)(a2 + 320), &v64, 0LL, 16, a1, &v46);
      if ( v27 == -1072103421 )
      {
        v11 = 1;
        v46 = 0LL;
        goto LABEL_6;
      }
      if ( !v27 || v27 == 29 )
      {
        v10 = 1;
        v41 = 1;
        v22 = 0;
LABEL_23:
        *((_QWORD *)&v52 + 1) = a5 + 66;
        LOWORD(v52) = 2 * *(unsigned __int8 *)(a5 + 64);
        *((_QWORD *)&v51 + 1) = 0LL;
        LOWORD(v51) = 0;
LABEL_24:
        if ( v22 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
          v39 = 0;
        }
        goto LABEL_4;
      }
      v22 = 0;
    }
    if ( !v10 )
    {
      goto LABEL_24;
    }
    goto LABEL_23;
  }
LABEL_4:
  NtfsUpdateFileNameInIndex(a1, a4, a5, (unsigned __int64 *)(a2 + 128), a2 + 8, 0, (__int64)P);
  v14 = *(_BYTE *)(a5 + 65);
  if ( (unsigned __int8)((v14 & 3) - 1) <= 1u )
  {
    v40 = (v14 & 1) + 1;
    v16 = NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            a2,
            (int *)(a2 + 8),
            48LL,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v58);
    v18 = v16;
    v42 = v16;
    if ( !v16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x14E00032DA1LL, v17, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x14E00032DA1LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x32DA1u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 208289LL);
    }
    while ( (_BYTE)v18 )
    {
      v19 = (char *)v58[0] + *((unsigned __int16 *)v58[0] + 10);
      *(_QWORD *)v49 = v19;
      v56 = v19;
      if ( v19[65] == v40 )
      {
        goto LABEL_10;
      }
      if ( v58[5] )
      {
        LODWORD(v37) = 0;
        v21 = NtfsLookupExternalAttribute((_LIST_ENTRY *)a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v37, v58);
      }
      else
      {
        v21 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a2, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v58);
      }
      v42 = v21;
      v18 = v21;
    }
    v19 = *(char **)v49;
LABEL_10:
    if ( !(_BYTE)v18 )
    {
      i = a6;
      if ( a6 )
      {
        v29 = (__int64 *)(a2 + 8);
LABEL_55:
        if ( i )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x3E00032DF4LL, v17, v29, a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3E00032DF4LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x32DF4u);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000102, v29, a2, 208372LL);
        }
      }
      else
      {
        NtfsCleanupAttributeContext(v18, v58);
        memset(v58, 0, 0x58uLL);
        v58[10] = (unsigned int *)&v53;
        v29 = (__int64 *)(a2 + 8);
        for ( i = NtfsLookupInFileRecord(
                    (_LIST_ENTRY *)a1,
                    a2,
                    (int *)(a2 + 8),
                    48LL,
                    0LL,
                    0LL,
                    0,
                    0LL,
                    0,
                    (unsigned __int64)v58); i; i = v31 )
        {
          v30 = (char *)v58[0] + *((unsigned __int16 *)v58[0] + 10);
          if ( ((*(_BYTE *)(a5 + 65) ^ (unsigned __int8)v30[65]) & 3) == 0
            && *(_DWORD *)v30 == *(_DWORD *)a5
            && v30[64] == *(_BYTE *)(a5 + 64)
            && !memcmp(v30 + 66, (const void *)(a5 + 66), 2LL * (unsigned __int8)v30[64]) )
          {
            goto LABEL_55;
          }
          if ( v58[5] )
          {
            LODWORD(v38) = 0;
            v31 = NtfsLookupExternalAttribute((_LIST_ENTRY *)a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v38, v58);
          }
          else
          {
            v31 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a2, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v58);
          }
        }
      }
      *(_QWORD *)v49 = 0LL;
      P = 0LL;
      v45 = 0;
      v40 = 0;
      v43 = 0;
      if ( !NtfsGetIndexEntryValueFromHint(a1, &v53, v49, &v40, (__int64 *)&P, &v45, &v43) )
      {
        v63 = 0x14F00032DFBLL;
        NtfsAttachCorruptionSimple(a1, 2u, 2, 0x14F00032DFBLL, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032DFBLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x32DFBu);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 208379LL);
      }
      v34 = P;
      v35 = *(_QWORD *)v49;
      NtfsAttachCorruption_IndexEntry(a1, v32, 0x14F00032DFBLL, v33, *(__int64 *)v49, v45, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032DFBLL);
      if ( v43 )
      {
        ExFreePoolWithTag(v34, 0);
      }
      if ( v40 )
      {
        v57[0] = *(_QWORD *)(*(_QWORD *)(v35 + 176) + 8LL);
        ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(a1 + 96) + 656LL), 0);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v35 + 176) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x32DFBu);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000102, v57, 0LL, 208379LL);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x32DFBu);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(*(_QWORD *)v49 + 176LL) + 8LL),
        *(_QWORD *)(*(_QWORD *)v49 + 176LL),
        208379LL);
    }
    NtfsUpdateFileNameInIndex(a1, a4, (__int64)v19, (unsigned __int64 *)(a2 + 128), a2 + 8, a7, 0LL);
    if ( !v10 )
    {
      goto LABEL_6;
    }
    v20 = 2 * *(unsigned __int8 *)(*(_QWORD *)v49 + 64LL);
    if ( v40 == 2 )
    {
      *((_QWORD *)&v51 + 1) = *(_QWORD *)v49 + 66LL;
      LOWORD(v51) = v20;
    }
    else
    {
      *((_QWORD *)&v52 + 1) = *(_QWORD *)v49 + 66LL;
      LOWORD(v52) = v20;
      *((_QWORD *)&v51 + 1) = a5 + 66;
      LOWORD(v51) = 2 * *(unsigned __int8 *)(a5 + 64);
    }
  }
  if ( !v10 )
  {
LABEL_6:
    v15 = v47;
    goto LABEL_75;
  }
  if ( !v46 || v46 == *(GUID **)(a1 + 392) )
  {
    v15 = v47;
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 392);
    v47 = v15;
    v12 = 1;
    v44 = 1;
    *(_QWORD *)(a1 + 392) = v46;
    v46 = 0LL;
  }
  v26 = (unsigned __int16 *)&v51;
  if ( !*((_QWORD *)&v51 + 1) )
  {
    v26 = 0LL;
  }
  TxfUpdateDupInfo(a1, a4, (__int64)&v59, a2, (unsigned __int16 *)&v52, v26);
LABEL_75:
  if ( v39 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
  }
  if ( v46 )
  {
    TxfDereferenceTransaction((__int64 *)&v46, 1);
  }
  if ( v12 )
  {
    TxfDereferenceTransaction((__int64 *)(a1 + 392), 1);
    *(_QWORD *)(a1 + 392) = v15;
  }
  if ( v58[2] )
  {
    CcUnpinData(v58[2]);
    v58[2] = 0LL;
  }
  if ( v58[5] )
  {
    CcUnpinData(v58[5]);
    v58[5] = 0LL;
  }
  if ( v58[9] )
  {
    CcUnpinData(v58[9]);
  }
  return v11;
}
