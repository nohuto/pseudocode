/*
 * XREFs of NtfsOpenFcbById @ 0x1C0160038
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00DC940 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000ACE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsHandlePagingFile @ 0x1C000E9D4 (NtfsHandlePagingFile.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C0016EF8 (NtfsReleaseSharedResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C001D19C (TxfIsCurrentHandleInTransaction.c)
 *     NtfsQueryMftRecord @ 0x1C0026770 (NtfsQueryMftRecord.c)
 *     TxfLinksVisibleToTransaction @ 0x1C0026868 (TxfLinksVisibleToTransaction.c)
 *     NtfsCheckLastAccess @ 0x1C0026924 (NtfsCheckLastAccess.c)
 *     NtfsGetNextParentLcbUnsafe @ 0x1C00269B0 (NtfsGetNextParentLcbUnsafe.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer @ 0x1C004C7C0 (McTemplateU0ppwwpiddd_EtwWriteTransfer.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateScbFromMemory @ 0x1C0103450 (NtfsUpdateScbFromMemory.c)
 *     NtfsEncryptionCreateCallback @ 0x1C01059D0 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C0107780 (NtfsCheckValidAttributeAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0107DA0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsEffectiveMode @ 0x1C0113FA0 (NtfsEffectiveMode.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateFcb @ 0x1C0134770 (NtfsCreateFcb.c)
 *     NtfsCheckValidSystemFileAccess @ 0x1C0160CC0 (NtfsCheckValidSystemFileAccess.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0160E38 (NtfsAcquireParentForSystemFile.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0188DE4 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsFixupQuota @ 0x1C01DF416 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenFcbById(
        __int64 a1,
        _QWORD *a2,
        struct _KTHREAD *a3,
        __int64 a4,
        _WORD *a5,
        int a6,
        __int64 a7)
{
  __int64 v7; // r12
  __int64 v10; // r14
  __int64 v11; // rdi
  int v12; // ecx
  __int16 v13; // bx
  signed int v14; // ebx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v19; // rdx
  unsigned int v20; // r8d
  char v21; // r12
  int v22; // ecx
  __int64 v23; // rbx
  int v24; // eax
  _QWORD *v25; // rbx
  __int64 v26; // r8
  __int64 v27; // rdx
  unsigned __int16 v28; // ax
  unsigned __int16 v29; // cx
  int v30; // ecx
  __int64 v31; // rcx
  _QWORD *v32; // r13
  __int64 v33; // rbx
  _QWORD *NextParentLcbUnsafe; // rax
  _QWORD *v35; // rax
  _QWORD *v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rax
  int v41; // r12d
  _WORD *v42; // r13
  int v43; // eax
  __int64 v44; // rcx
  __int64 v45; // r10
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // r9
  bool v50; // [rsp+E8h] [rbp-108h]
  char v51; // [rsp+E9h] [rbp-107h]
  signed int v52; // [rsp+ECh] [rbp-104h]
  char v53; // [rsp+F1h] [rbp-FFh] BYREF
  char updated; // [rsp+F2h] [rbp-FEh]
  _DWORD *v55; // [rsp+F8h] [rbp-F8h]
  int v56; // [rsp+100h] [rbp-F0h] BYREF
  __int16 v57; // [rsp+104h] [rbp-ECh] BYREF
  _QWORD *v58; // [rsp+108h] [rbp-E8h]
  int v59; // [rsp+110h] [rbp-E0h] BYREF
  int v60; // [rsp+114h] [rbp-DCh] BYREF
  int v61; // [rsp+118h] [rbp-D8h] BYREF
  __int64 v62; // [rsp+120h] [rbp-D0h] BYREF
  __int64 v63; // [rsp+128h] [rbp-C8h] BYREF
  int v64; // [rsp+130h] [rbp-C0h]
  __int64 v65; // [rsp+138h] [rbp-B8h]
  __int64 v66; // [rsp+140h] [rbp-B0h]
  struct _KTHREAD *CurrentThread; // [rsp+148h] [rbp-A8h]
  __int128 v68; // [rsp+158h] [rbp-98h]
  __int64 v69; // [rsp+168h] [rbp-88h]
  __int64 v70; // [rsp+170h] [rbp-80h]
  __int128 v71; // [rsp+178h] [rbp-78h]
  __int64 v72[5]; // [rsp+188h] [rbp-68h] BYREF

  v7 = a4;
  CurrentThread = a3;
  v58 = a2;
  v66 = a1;
  v62 = a4;
  v63 = (__int64)a5;
  v10 = a7;
  v65 = a7;
  v57 = 0;
  v59 = 0;
  v53 = 0;
  v11 = 0LL;
  v55 = 0LL;
  v12 = 0;
  v56 = 0;
  v60 = 0;
  v13 = 0;
  v64 = 0;
  memset(v72, 0, sizeof(v72));
  updated = 0;
  v51 = 0;
  v50 = 0;
  v61 = 0;
  if ( (_DWORD)a4 == 3 )
  {
    if ( !*a5 && !_bittest((const signed __int32 *)(a7 + 156), 0xFu) )
    {
      *(_DWORD *)(a1 + 12) |= 0x300u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 662699LL);
    }
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA1CA4u);
    return (unsigned int)v14;
  }
  if ( a3 )
  {
    v16 = *((_QWORD *)a3 + 3);
    if ( v16 )
    {
      FsRtlAcquireHeaderMutex(v16 + 112, v16 + 152);
      ++*((_DWORD *)a3 + 44);
      FsRtlReleaseHeaderMutex(*((_QWORD *)a3 + 3) + 112LL, *((_QWORD *)a3 + 3) + 152LL);
      *(_QWORD *)(v10 + 120) = a3;
      v12 = v56;
      v7 = v62;
    }
  }
  if ( *(_QWORD *)(v10 + 96) )
  {
    v11 = *(_QWORD *)(v10 + 96);
    v55 = (_DWORD *)v11;
    v22 = v12 | 1;
    v56 = v22;
    v21 = 0;
LABEL_24:
    v14 = NtfsCheckValidAttributeAccess(
            a1,
            *(_QWORD *)(v10 + 176),
            *(_QWORD *)(a1 + 96),
            (v11 + 128) & -(__int64)((v22 & 1) != 0),
            &v63,
            &a6,
            v13,
            &v60,
            &v53);
    v52 = v14;
    if ( v14 < 0 )
      goto LABEL_118;
    if ( !*(_QWORD *)(v10 + 96) )
    {
      v23 = NtfsCreateFcb(
              a1,
              *(_QWORD *)(a1 + 96),
              0LL,
              v62,
              (*(_BYTE *)(*(_QWORD *)(v10 + 176) + 2LL) & 2 | 0x4Cu) >> 1,
              &v56);
      v55 = (_DWORD *)v23;
      v50 = (v56 & 4) != 0;
      if ( (v56 & 2) != 0 )
      {
        v14 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_15;
        v20 = 662842;
        goto LABEL_14;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL) + 176LL), 0);
      v51 = 0;
      NtfsAcquireFcbWithPaging(a1, v23, 0LL, 12);
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v23 + 28));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      v50 = 0;
      v11 = (__int64)v55;
      if ( (v55[1] & 0x100) != 0 && (unsigned int)(v55[2] - 12) > 3 )
        NtfsAcquireParentForSystemFile(a1, v55);
      *(_QWORD *)(v10 + 96) = v11;
    }
    v24 = *(_DWORD *)(v11 + 4);
    if ( (v24 & 1) != 0 )
    {
      v14 = -1073741533;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_15;
      v20 = 662894;
      goto LABEL_14;
    }
    v25 = v58;
    if ( (v24 & 0x20100) == 0
      || *(_DWORD *)(v11 + 8) == 3
      || (LOBYTE(v26) = NtfsEffectiveMode((__int64)v58),
          (unsigned __int8)NtfsCheckValidSystemFileAccess(v11, *(_QWORD *)(v10 + 176), v26, &v60)) )
    {
      if ( (v56 & 1) != 0 )
      {
        v14 = NtfsHandlePagingFile(a1, (__int64)v25, v11);
        v52 = v14;
        if ( v14 < 0 )
          goto LABEL_118;
      }
      if ( (*(_DWORD *)(v11 + 4) & 8) == 0 )
      {
        updated = NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v11, 0LL, (__int64)v72);
        if ( (*(_DWORD *)(*(_QWORD *)(v11 + 96) + 4504LL) & 0x10) != 0 )
          NtfsFixupQuota(a1);
      }
      if ( *(_DWORD *)(a1 + 24) )
      {
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseSharedResources(a1);
      }
      v30 = *(_DWORD *)(*(_QWORD *)(v10 + 176) + 16LL);
      if ( (v30 & 1) != 0 && (*(_DWORD *)(v11 + 176) & 0x30000000) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000103, 0xA1DD9u);
        NtfsRaiseStatusInternal(a1, -1073741565, 0, 0, 663001LL);
      }
      if ( (v30 & 0x40) != 0 && (*(_DWORD *)(v11 + 176) & 0x30000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000BA, 0xA1DDFu);
        NtfsRaiseStatusInternal(a1, -1073741638, 0, 0, 663007LL);
      }
      if ( (*(_DWORD *)(a1 + 428) & 0x80008) == 0
        && !(unsigned int)TxfLinksVisibleToTransaction(a1, v11, *(_QWORD *)(v10 + 184), &v61, 0) )
      {
        if ( *(_DWORD *)(v11 + 8) < 0x10u || (v61 & 7) != 0 )
        {
          v14 = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_15;
          v20 = 663043;
          goto LABEL_14;
        }
        if ( *(_WORD *)v10 )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(v10 + 176) + 26LL) & 4) == 0 )
          {
            v14 = -1073741738;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_15;
            v20 = 663069;
            goto LABEL_14;
          }
          v32 = 0LL;
          v33 = 0LL;
          v69 = 0LL;
          LOBYTE(v31) = 0;
          while ( 1 )
          {
            NextParentLcbUnsafe = NtfsGetNextParentLcbUnsafe(v31, v11, v32);
            v32 = NextParentLcbUnsafe;
            if ( !NextParentLcbUnsafe )
              break;
            if ( (*((_DWORD *)NextParentLcbUnsafe + 1) & 0x40) != 0 )
            {
LABEL_70:
              v21 = 1;
              break;
            }
            if ( !(_BYTE)v31 )
            {
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 104) + 8LL));
              LOBYTE(v31) = 1;
            }
            while ( 1 )
            {
              v35 = v32 + 15;
              v36 = v33 ? *(_QWORD **)(v33 + 56) : (_QWORD *)*v35;
              v33 = v36 == v35 ? 0LL : (__int64)(v36 - 7);
              v69 = v33;
              if ( !v33 )
                break;
              if ( (*(_DWORD *)(v33 + 8) & 0x10000) != 0 )
                goto LABEL_70;
            }
          }
          if ( (_BYTE)v31 )
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 104) + 8LL));
          if ( !v21 )
          {
            v14 = -1073741738;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_15;
            v20 = 663138;
            goto LABEL_14;
          }
        }
      }
      v37 = *(_QWORD *)(v11 + 320);
      if ( v37 && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v37 + 136), 1u);
        if ( !(unsigned int)TxfLinksVisibleToTransaction(a1, v11, *(_QWORD *)(v10 + 184), 0LL, 0) )
        {
          v38 = *(_QWORD *)(v11 + 320);
          v39 = *(_QWORD *)(v38 + 24);
          if ( !v39 || (v40 = *(_QWORD *)(a1 + 392)) == 0 || v39 == v40 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v38 + 136));
            v14 = -1073741738;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_15;
            v20 = 663196;
            goto LABEL_14;
          }
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 320) + 136LL));
      }
      v41 = a6;
      v42 = (_WORD *)v63;
      v43 = NtfsOpenAttributeInExistingFile(
              a1,
              v58,
              (__int64)CurrentThread,
              0,
              (const UNICODE_STRING *)v63,
              a6,
              v60,
              v10);
      v14 = v43;
      v52 = v43;
      if ( v43 > -1 && (unsigned int)(v43 - 259) > 1 && v43 != 871 )
      {
        if ( NtfsCheckLastAccess(v44, v11) )
        {
          *(_DWORD *)(v11 + 4) |= 0x10u;
          v11 = (__int64)v55;
          v55[46] |= 0x20u;
          v41 = a6;
          v14 = v52;
          v42 = (_WORD *)v63;
        }
        if ( !v53 )
        {
          if ( (*(_DWORD *)(v45 + 192) & 0x20) == 0 )
          {
            if ( !updated || v41 != 128 || *v42 || (*(_DWORD *)(a1 + 4) & 4) != 0 )
              NtfsUpdateScbFromAttribute(a1, v45, 0LL);
            else
              NtfsUpdateScbFromMemory(a1, v45, v72);
          }
          v46 = *(_QWORD *)(v10 + 176);
          if ( (*(_DWORD *)(v46 + 16) & 8) == 0 )
            *(_DWORD *)(*(_QWORD *)(v46 + 48) + 80LL) |= 0x40u;
        }
        v47 = *(_QWORD *)(v10 + 104);
        if ( *(_QWORD *)(v10 + 136) )
        {
          if ( _bittest16((const signed __int16 *)(v47 + 444), 0xEu)
            && TxfIsCurrentHandleInTransaction(a1, *(_QWORD *)(v10 + 112)) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 0xA1F18u);
            NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 663320LL);
          }
        }
        else
        {
          NtfsEncryptionCreateCallback(a1, (__int64)v58, v47, *(_QWORD *)(v10 + 112), 0LL, v10, 0);
        }
      }
      goto LABEL_118;
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      v27 = *(_QWORD *)(*(_QWORD *)(v11 + 96) + 248LL);
      v28 = *(_WORD *)(v27 + 6);
      if ( v28 > 0x40u || (v28 & 1) != 0 )
      {
        v29 = 0;
        LODWORD(v58) = 0;
      }
      else
      {
        v29 = *(_WORD *)(v27 + 6);
        LODWORD(v58) = v29;
      }
      *(_QWORD *)&v68 = v29;
      *((_QWORD *)&v68 + 1) = v27 + 32;
      v71 = v68;
      CurrentThread = KeGetCurrentThread();
      McTemplateU0ppwwpiddd_EtwWriteTransfer(*(unsigned int *)(v11 + 4), &create_c7552, CurrentThread);
    }
    v14 = -1073741790;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_15;
    v20 = 662928;
LABEL_14:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v20);
    goto LABEL_15;
  }
  v17 = *(_QWORD *)(a1 + 96);
  v70 = (v7 & 0xFFFFFFFFFFFFLL) << *(_DWORD *)(v17 + 492);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v17 + 48) + 176LL), 0LL, 0);
  v51 = 1;
  v19 = *(_QWORD *)(a1 + 96);
  if ( v70 < *(_QWORD *)(*(_QWORD *)(v19 + 48) + 32LL) )
  {
    v21 = 0;
    NtfsQueryMftRecord(a1, v19, (int)&v62, v18, &v57, 0LL, &v59);
    if ( v57 != HIWORD(v62) || (v59 & 0xB) != 3 )
    {
      v14 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_15;
      v20 = 662769;
      goto LABEL_14;
    }
    if ( (v59 & 0x10) != 0 )
    {
      v63 = (__int64)&NtfsFileNameIndex;
      a6 = 160;
      v13 = 0x8000;
      v64 = 0x8000;
    }
    LOBYTE(v22) = v56;
    goto LABEL_24;
  }
  v14 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    v20 = 662747;
    goto LABEL_14;
  }
LABEL_15:
  v52 = v14;
  v11 = (__int64)v55;
LABEL_118:
  if ( v50 )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(v11 + 96) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 28));
    ExReleasePushLockEx(*(_QWORD *)(v11 + 96) + 656LL, 0LL);
    v14 = v52;
    LODWORD(v11) = (_DWORD)v55;
  }
  if ( v51 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL) + 176LL), 0);
  if ( v14 != 871 && v14 != 259 )
  {
    v48 = *(_QWORD *)(v10 + 120);
    if ( v48 )
    {
      FsRtlAcquireHeaderMutex(*(_QWORD *)(v48 + 24) + 112LL, *(_QWORD *)(v48 + 24) + 152LL);
      --*(_DWORD *)(*(_QWORD *)(v10 + 120) + 176LL);
      FsRtlReleaseHeaderMutex(
        *(_QWORD *)(*(_QWORD *)(v10 + 120) + 24LL) + 112LL,
        *(_QWORD *)(*(_QWORD *)(v10 + 120) + 24LL) + 152LL);
      *(_QWORD *)(v10 + 120) = 0LL;
    }
  }
  if ( v14 < 0 )
  {
    v49 = *(_QWORD *)(v10 + 104);
    if ( v49 )
    {
      if ( *(_QWORD *)(v10 + 112) )
        NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v10 + 176) + 48LL), v11, v49, v10 + 112);
    }
  }
  return (unsigned int)v14;
}
