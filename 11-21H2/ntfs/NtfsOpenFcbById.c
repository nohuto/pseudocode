/*
 * XREFs of NtfsOpenFcbById @ 0x1C014DFAC
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00F7CA0 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetNextParentLcbUnsafe @ 0x1C0008E6C (NtfsGetNextParentLcbUnsafe.c)
 *     NtfsHandlePagingFile @ 0x1C000940C (NtfsHandlePagingFile.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000B580 (NtfsAcquireFcbWithPaging.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C000E1CC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C001D430 (NtfsReleaseSharedResources.c)
 *     NtfsCheckLastAccess @ 0x1C0025AB0 (NtfsCheckLastAccess.c)
 *     TxfLinksVisibleToTransaction @ 0x1C0025AE0 (TxfLinksVisibleToTransaction.c)
 *     NtfsQueryMftRecord @ 0x1C0025B9C (NtfsQueryMftRecord.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer @ 0x1C00499B0 (McTemplateU0ppwwpiddd_EtwWriteTransfer.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00D4C90 (NtfsUpdateScbFromMemory.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00D7130 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00D8E00 (NtfsCheckValidAttributeAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00D9420 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsEffectiveMode @ 0x1C00E6870 (NtfsEffectiveMode.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCreateFcb @ 0x1C01280C0 (NtfsCreateFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckValidSystemFileAccess @ 0x1C014EC08 (NtfsCheckValidSystemFileAccess.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C014ED88 (NtfsAcquireParentForSystemFile.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C018662C (NtfsBackoutFailedOpensPriv.c)
 *     NtfsFixupQuota @ 0x1C0249D4C (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenFcbById(
        __int64 a1,
        _IRP *a2,
        struct _KTHREAD *a3,
        __int64 a4,
        _WORD *a5,
        int a6,
        __int64 a7)
{
  __int64 v7; // r12
  __int64 v10; // r15
  __int64 v11; // rsi
  __int16 v12; // bx
  signed int v13; // ebx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r9
  __int64 v18; // rdx
  unsigned int v19; // r8d
  char v20; // r12
  __int64 v21; // rbx
  int v22; // eax
  _IRP *v23; // rbx
  __int64 v24; // r8
  __int64 v25; // rcx
  int v26; // eax
  int v27; // ecx
  __int64 v28; // rcx
  _QWORD *v29; // r13
  __int64 v30; // rbx
  _QWORD *NextParentLcbUnsafe; // rax
  _QWORD *v32; // rax
  _QWORD *v33; // rbx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rax
  int v38; // r12d
  _WORD *v39; // r13
  int v40; // eax
  __int64 v41; // rcx
  __int64 v42; // r10
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // r9
  bool v47; // [rsp+E8h] [rbp-108h]
  char v48; // [rsp+E9h] [rbp-107h]
  signed int v49; // [rsp+ECh] [rbp-104h]
  char v50; // [rsp+F1h] [rbp-FFh] BYREF
  char updated; // [rsp+F2h] [rbp-FEh]
  int v52[2]; // [rsp+F8h] [rbp-F8h]
  int v53; // [rsp+100h] [rbp-F0h] BYREF
  __int16 v54; // [rsp+104h] [rbp-ECh] BYREF
  _IRP *v55; // [rsp+108h] [rbp-E8h]
  int v56; // [rsp+114h] [rbp-DCh] BYREF
  int v57; // [rsp+118h] [rbp-D8h] BYREF
  int v58; // [rsp+11Ch] [rbp-D4h] BYREF
  __int64 v59; // [rsp+120h] [rbp-D0h] BYREF
  __int64 v60; // [rsp+128h] [rbp-C8h] BYREF
  int v61; // [rsp+130h] [rbp-C0h]
  __int64 v62; // [rsp+138h] [rbp-B8h]
  __int64 v63; // [rsp+140h] [rbp-B0h]
  struct _KTHREAD *CurrentThread; // [rsp+148h] [rbp-A8h]
  __int128 v65; // [rsp+158h] [rbp-98h]
  __int64 v66; // [rsp+168h] [rbp-88h]
  __int64 v67; // [rsp+170h] [rbp-80h]
  __int128 v68; // [rsp+178h] [rbp-78h]
  __int64 v69[5]; // [rsp+188h] [rbp-68h] BYREF

  v7 = a4;
  CurrentThread = a3;
  v55 = a2;
  v63 = a1;
  v59 = a4;
  v60 = (__int64)a5;
  v10 = a7;
  v62 = a7;
  v54 = 0;
  v56 = 0;
  v50 = 0;
  v11 = 0LL;
  *(_QWORD *)v52 = 0LL;
  v53 = 0;
  v57 = 0;
  v12 = 0;
  v61 = 0;
  memset(v69, 0, sizeof(v69));
  updated = 0;
  v48 = 0;
  v47 = 0;
  v58 = 0;
  if ( (_DWORD)a4 == 3 )
  {
    if ( !*a5 && !_bittest((const signed __int32 *)(a7 + 156), 0xFu) )
    {
      *(_DWORD *)(a1 + 12) |= 0x300u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 662856LL);
    }
    v13 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA1D41u);
    return (unsigned int)v13;
  }
  if ( a3 )
  {
    v15 = *((_QWORD *)a3 + 3);
    if ( v15 )
    {
      FsRtlAcquireHeaderMutex(v15 + 112, v15 + 152);
      ++*((_DWORD *)a3 + 44);
      FsRtlReleaseHeaderMutex(*((_QWORD *)a3 + 3) + 112LL, *((_QWORD *)a3 + 3) + 152LL);
      *(_QWORD *)(v10 + 120) = a3;
      v7 = v59;
    }
  }
  if ( *(_QWORD *)(v10 + 96) )
  {
    v11 = *(_QWORD *)(v10 + 96);
    *(_QWORD *)v52 = v11;
    v53 |= 1u;
    v20 = 0;
LABEL_23:
    v13 = NtfsCheckValidAttributeAccess(
            a1,
            *(_QWORD *)(v10 + 176),
            *(_QWORD *)(a1 + 96),
            (v11 + 128) & -(__int64)((v53 & 1) != 0),
            &v60,
            &a6,
            v12,
            &v57,
            &v50);
    v49 = v13;
    if ( v13 < 0 )
      goto LABEL_116;
    if ( !*(_QWORD *)(v10 + 96) )
    {
      v21 = NtfsCreateFcb(
              a1,
              *(_QWORD *)(a1 + 96),
              0LL,
              v59,
              (*(_BYTE *)(*(_QWORD *)(v10 + 176) + 2LL) & 2 | 0x4Cu) >> 1,
              &v53);
      *(_QWORD *)v52 = v21;
      v47 = (v53 & 4) != 0;
      if ( (v53 & 2) != 0 )
      {
        v13 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_15;
        v19 = 662999;
        goto LABEL_14;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL) + 176LL), 0);
      v48 = 0;
      NtfsAcquireFcbWithPaging(a1, v21, 0LL, 12);
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v21 + 28));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      v47 = 0;
      v11 = *(_QWORD *)v52;
      if ( (*(_DWORD *)(*(_QWORD *)v52 + 4LL) & 0x100) != 0
        && (unsigned int)(*(_DWORD *)(*(_QWORD *)v52 + 8LL) - 12) > 3 )
      {
        NtfsAcquireParentForSystemFile(a1, v52[0]);
      }
      *(_QWORD *)(v10 + 96) = v11;
    }
    v22 = *(_DWORD *)(v11 + 4);
    if ( (v22 & 1) != 0 )
    {
      v13 = -1073741533;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_15;
      v19 = 663051;
      goto LABEL_14;
    }
    v23 = v55;
    if ( (v22 & 0x20100) != 0 && *(_DWORD *)(v11 + 8) != 3 )
    {
      LOBYTE(v24) = NtfsEffectiveMode((__int64)v55);
      if ( !(unsigned __int8)NtfsCheckValidSystemFileAccess(v11, *(_QWORD *)(v10 + 176), v24, &v57) )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
        {
          v25 = *(_QWORD *)(*(_QWORD *)(v11 + 96) + 248LL);
          v26 = *(unsigned __int16 *)(v25 + 6);
          if ( (unsigned __int16)v26 > 0x40u || (v26 & 1) != 0 )
            v26 = 0;
          LODWORD(v55) = v26;
          *(_QWORD *)&v65 = (unsigned __int16)v26;
          *((_QWORD *)&v65 + 1) = v25 + 32;
          v68 = v65;
          CurrentThread = KeGetCurrentThread();
          McTemplateU0ppwwpiddd_EtwWriteTransfer(*(unsigned int *)(v11 + 4), &create_c7709, CurrentThread);
        }
        v13 = -1073741790;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_15;
        v19 = 663085;
        goto LABEL_14;
      }
    }
    if ( (v53 & 1) != 0 )
    {
      v13 = NtfsHandlePagingFile(a1, (__int64)v23, v11);
      v49 = v13;
      if ( v13 < 0 )
        goto LABEL_116;
    }
    if ( (*(_DWORD *)(v11 + 4) & 8) == 0 )
    {
      updated = NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v11, 0LL, (__int64)v69);
      if ( (*(_DWORD *)(*(_QWORD *)(v11 + 96) + 4488LL) & 0x10) != 0 )
        NtfsFixupQuota(a1, v11);
    }
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
    v27 = *(_DWORD *)(*(_QWORD *)(v10 + 176) + 16LL);
    if ( (v27 & 1) != 0 && (*(_DWORD *)(v11 + 176) & 0x30000000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000103, 0xA1E76u);
      NtfsRaiseStatusInternal(a1, -1073741565, 0, 0, 663158LL);
    }
    if ( (v27 & 0x40) != 0 && (*(_DWORD *)(v11 + 176) & 0x30000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BA, 0xA1E7Cu);
      NtfsRaiseStatusInternal(a1, -1073741638, 0, 0, 663164LL);
    }
    if ( (*(_DWORD *)(a1 + 420) & 0x80008) != 0
      || (unsigned int)TxfLinksVisibleToTransaction(a1, v11, *(_QWORD *)(v10 + 184), &v58, 0) )
    {
      goto LABEL_88;
    }
    if ( *(_DWORD *)(v11 + 8) < 0x10u || (v58 & 7) != 0 )
    {
      v13 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_15;
      v19 = 663200;
      goto LABEL_14;
    }
    if ( !*(_WORD *)v10 )
    {
LABEL_88:
      v34 = *(_QWORD *)(v11 + 320);
      if ( v34 && (*(_DWORD *)(a1 + 420) & 0x80008) == 0 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v34 + 136), 1u);
        if ( !(unsigned int)TxfLinksVisibleToTransaction(a1, v11, *(_QWORD *)(v10 + 184), 0LL, 0) )
        {
          v35 = *(_QWORD *)(v11 + 320);
          v36 = *(_QWORD *)(v35 + 24);
          if ( !v36 || (v37 = *(_QWORD *)(a1 + 384)) == 0 || v36 == v37 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v35 + 136));
            v13 = -1073741738;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_15;
            v19 = 663353;
            goto LABEL_14;
          }
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 320) + 136LL));
      }
      v38 = a6;
      v39 = (_WORD *)v60;
      v40 = NtfsOpenAttributeInExistingFile(
              a1,
              v55,
              (__int64)CurrentThread,
              0,
              (const UNICODE_STRING *)v60,
              a6,
              v57,
              v10);
      v13 = v40;
      v49 = v40;
      if ( v40 > -1 && (unsigned int)(v40 - 259) > 1 && v40 != 871 )
      {
        if ( NtfsCheckLastAccess(v41, v11) )
        {
          *(_DWORD *)(v11 + 4) |= 0x10u;
          v11 = *(_QWORD *)v52;
          *(_DWORD *)(*(_QWORD *)v52 + 184LL) |= 0x20u;
          v38 = a6;
          v13 = v49;
          v39 = (_WORD *)v60;
        }
        if ( !v50 )
        {
          if ( (*(_DWORD *)(v42 + 192) & 0x20) == 0 )
          {
            if ( !updated || v38 != 128 || *v39 || (*(_DWORD *)(a1 + 4) & 4) != 0 )
              NtfsUpdateScbFromAttribute(a1, v42, 0LL);
            else
              NtfsUpdateScbFromMemory(a1, v42, v69);
          }
          v43 = *(_QWORD *)(v10 + 176);
          if ( (*(_DWORD *)(v43 + 16) & 8) == 0 )
            *(_DWORD *)(*(_QWORD *)(v43 + 48) + 80LL) |= 0x40u;
        }
        v44 = *(_QWORD *)(v10 + 104);
        if ( *(_QWORD *)(v10 + 136) )
        {
          if ( (*(_WORD *)(v44 + 444) & 0x4000) != 0 && TxfIsCurrentHandleInTransaction(a1, *(_QWORD *)(v10 + 112)) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 0xA1FB5u);
            NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 663477LL);
          }
        }
        else
        {
          NtfsEncryptionCreateCallback(a1, (__int64)v55, v44, *(_QWORD *)(v10 + 112), 0LL, v10, 0);
        }
      }
      goto LABEL_116;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(v10 + 176) + 26LL) & 4) == 0 )
    {
      v13 = -1073741738;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_15;
      v19 = 663226;
      goto LABEL_14;
    }
    v29 = 0LL;
    v30 = 0LL;
    v66 = 0LL;
    LOBYTE(v28) = 0;
LABEL_66:
    NextParentLcbUnsafe = NtfsGetNextParentLcbUnsafe(v28, v11, v29);
    v29 = NextParentLcbUnsafe;
    if ( !NextParentLcbUnsafe )
    {
LABEL_69:
      if ( (_BYTE)v28 )
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 104) + 8LL));
      if ( !v20 )
      {
        v13 = -1073741738;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_15;
        v19 = 663295;
        goto LABEL_14;
      }
      goto LABEL_88;
    }
    if ( (*((_DWORD *)NextParentLcbUnsafe + 1) & 0x40) != 0 )
    {
LABEL_68:
      v20 = 1;
      goto LABEL_69;
    }
    if ( !(_BYTE)v28 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 104) + 8LL));
      LOBYTE(v28) = 1;
    }
    while ( 1 )
    {
      v32 = v29 + 15;
      if ( v30 )
        break;
      if ( (_QWORD *)*v32 == v32 )
        goto LABEL_80;
      v30 = v29[15] - 56LL;
LABEL_82:
      v66 = v30;
      if ( !v30 )
        goto LABEL_66;
      if ( (*(_DWORD *)(v30 + 8) & 0x10000) != 0 )
        goto LABEL_68;
    }
    v33 = *(_QWORD **)(v30 + 56);
    if ( v33 != v32 )
    {
      v30 = (__int64)(v33 - 7);
      goto LABEL_82;
    }
LABEL_80:
    v30 = 0LL;
    goto LABEL_82;
  }
  v16 = *(_QWORD *)(a1 + 96);
  v67 = (v7 & 0xFFFFFFFFFFFFLL) << *(_DWORD *)(v16 + 492);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v16 + 48) + 176LL), 0LL, 0);
  v48 = 1;
  v18 = *(_QWORD *)(a1 + 96);
  if ( v67 < *(_QWORD *)(*(_QWORD *)(v18 + 48) + 32LL) )
  {
    v20 = 0;
    NtfsQueryMftRecord(a1, v18, (int)&v59, v17, &v54, 0LL, &v56);
    if ( v54 != HIWORD(v59) || (v56 & 0xB) != 3 )
    {
      v13 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_15;
      v19 = 662926;
      goto LABEL_14;
    }
    if ( (v56 & 0x10) != 0 )
    {
      v60 = (__int64)&NtfsFileNameIndex;
      a6 = 160;
      v12 = 0x8000;
      v61 = 0x8000;
    }
    goto LABEL_23;
  }
  v13 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    v19 = 662904;
LABEL_14:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v19);
  }
LABEL_15:
  v49 = v13;
  v11 = *(_QWORD *)v52;
LABEL_116:
  if ( v47 )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(v11 + 96) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 28));
    ExReleasePushLockEx(*(_QWORD *)(v11 + 96) + 656LL, 0LL);
    v13 = v49;
    LODWORD(v11) = v52[0];
  }
  if ( v48 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL) + 176LL), 0);
  if ( v13 != 871 && v13 != 259 )
  {
    v45 = *(_QWORD *)(v10 + 120);
    if ( v45 )
    {
      FsRtlAcquireHeaderMutex(*(_QWORD *)(v45 + 24) + 112LL, *(_QWORD *)(v45 + 24) + 152LL);
      --*(_DWORD *)(*(_QWORD *)(v10 + 120) + 176LL);
      FsRtlReleaseHeaderMutex(
        *(_QWORD *)(*(_QWORD *)(v10 + 120) + 24LL) + 112LL,
        *(_QWORD *)(*(_QWORD *)(v10 + 120) + 24LL) + 152LL);
      *(_QWORD *)(v10 + 120) = 0LL;
    }
  }
  if ( v13 < 0 )
  {
    v46 = *(_QWORD *)(v10 + 104);
    if ( v46 )
    {
      if ( *(_QWORD *)(v10 + 112) )
        NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v10 + 176) + 48LL), v11, v46, v10 + 112);
    }
  }
  return (unsigned int)v13;
}
