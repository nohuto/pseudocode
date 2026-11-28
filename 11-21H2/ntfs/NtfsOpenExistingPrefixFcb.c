/*
 * XREFs of NtfsOpenExistingPrefixFcb @ 0x1C00D8340
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00F7CA0 (NtfsFindStartingNode.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsHandlePagingFile @ 0x1C000940C (NtfsHandlePagingFile.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C000E1CC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C001D430 (NtfsReleaseSharedResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C001EAD4 (NtfsLookupLastNtfsMcbEntry.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x1C0037B04 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer @ 0x1C00499B0 (McTemplateU0ppwwpiddd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00CC12C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00D4C90 (NtfsUpdateScbFromMemory.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00D7130 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00D8E00 (NtfsCheckValidAttributeAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00D9420 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsEffectiveMode @ 0x1C00E6870 (NtfsEffectiveMode.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateNormalizedName @ 0x1C0106D80 (NtfsUpdateNormalizedName.c)
 *     NtfsRemoveHashEntry @ 0x1C01266C8 (NtfsRemoveHashEntry.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0139B28 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateAllInformation @ 0x1C013B63C (NtfsUpdateAllInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCheckValidSystemFileAccess @ 0x1C014EC08 (NtfsCheckValidSystemFileAccess.c)
 *     NtfsInsertPrefixHashEntry @ 0x1C015BB0C (NtfsInsertPrefixHashEntry.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0167894 (NtfsPrepareForCriticalIo.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C018662C (NtfsBackoutFailedOpensPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFixupQuota @ 0x1C0249D4C (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenExistingPrefixFcb(
        LONGLONG a1,
        __int64 a2,
        __int64 a3,
        int a4,
        _WORD *a5,
        int a6,
        LONGLONG a7)
{
  __int64 v11; // rdi
  __int64 v12; // r14
  _WORD *v13; // rcx
  __int64 v14; // r13
  __int64 v15; // rdx
  __int64 result; // rax
  __int64 v17; // rbx
  __int64 v18; // rdi
  __int64 v19; // r11
  unsigned __int16 v20; // r9
  unsigned int v21; // r8d
  __int64 v22; // r8
  __int64 v23; // rcx
  unsigned __int8 v24; // al
  __int64 v25; // rsi
  __int64 v26; // r14
  __int64 v27; // rbx
  unsigned __int16 v28; // r10
  char v29; // si
  __int64 v30; // rcx
  __int64 v31; // rdx
  int v32; // r15d
  __int64 v33; // r9
  int v34; // eax
  __int64 v35; // rdx
  _WORD *v36; // r12
  int v37; // eax
  __int64 v38; // rsi
  __int64 v39; // rcx
  __int64 v40; // r12
  __int64 v41; // r12
  int v42; // r9d
  __int64 v43; // r12
  char v44; // si
  __int64 v45; // rax
  __int64 v46; // rax
  int v47; // r9d
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // r9
  __int64 v51; // [rsp+98h] [rbp-108h]
  int v52[2]; // [rsp+A8h] [rbp-F8h]
  unsigned int v53; // [rsp+C8h] [rbp-D8h]
  unsigned int v54; // [rsp+D0h] [rbp-D0h]
  char v55; // [rsp+E8h] [rbp-B8h] BYREF
  char updated; // [rsp+E9h] [rbp-B7h]
  char v57; // [rsp+EAh] [rbp-B6h]
  int v58; // [rsp+ECh] [rbp-B4h] BYREF
  int v59; // [rsp+F0h] [rbp-B0h]
  int v60; // [rsp+F4h] [rbp-ACh]
  __int64 v61; // [rsp+F8h] [rbp-A8h]
  __int64 v62; // [rsp+100h] [rbp-A0h] BYREF
  __int64 v63; // [rsp+108h] [rbp-98h] BYREF
  __int64 v64; // [rsp+110h] [rbp-90h] BYREF
  LONGLONG v65[2]; // [rsp+118h] [rbp-88h] BYREF
  LONGLONG v66[2]; // [rsp+128h] [rbp-78h] BYREF
  __int64 v67[5]; // [rsp+138h] [rbp-68h] BYREF

  v61 = a2;
  v11 = a7;
  v66[1] = a1;
  v12 = a3;
  v64 = a3;
  v13 = a5;
  v62 = (__int64)a5;
  v65[1] = a7;
  v55 = 0;
  memset(v67, 0, sizeof(v67));
  updated = 0;
  v14 = 0LL;
  v63 = 0LL;
  v15 = *(_QWORD *)(a7 + 96);
  if ( (*(_DWORD *)(v15 + 4) & 0x80u) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xA203Bu);
    return 3221226094LL;
  }
  v58 = (*(_DWORD *)(a7 + 156) & 1) << 17;
  if ( *(int *)(v15 + 176) < 0 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v15 + 312) + 132LL), 4, 4)
      && (*(_DWORD *)(a1 + 420) & 0x80008) == 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v17 = *(_QWORD *)(v11 + 96);
        v18 = *(_QWORD *)(v17 + 96);
        v19 = *(_QWORD *)(v18 + 248);
        v20 = *(_WORD *)(v19 + 6);
        if ( v20 > 0x40u || (v20 & 1) != 0 )
          v20 = 0;
        v54 = *(_DWORD *)(*(_QWORD *)(v17 + 312) + 132LL);
        McTemplateU0ppwwpidd_EtwWriteTransfer(
          v54,
          &create_c8271,
          KeGetCurrentThread(),
          v18,
          *(unsigned __int16 *)(v18 + 7936) >> 1,
          *(_QWORD *)(v18 + 7944),
          v20 >> 1,
          v19 + 32,
          v17,
          *(_QWORD *)(v17 + 8),
          *(_DWORD *)(v17 + 176),
          v54);
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v21 = 663645;
LABEL_40:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v21);
      return 3221225506LL;
    }
    v14 = v63;
    v12 = v64;
    v13 = (_WORD *)v62;
  }
  v22 = *(_QWORD *)(v11 + 96);
  if ( *(_DWORD *)(v22 + 8) == 3 )
  {
    if ( !*v13 && (*(_DWORD *)(v11 + 156) & 0x8000) == 0 )
    {
      *(_DWORD *)(a1 + 12) |= 0x300u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 663667LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA206Du);
    return 3221225485LL;
  }
  if ( a3 )
  {
    v14 = *(_QWORD *)(v12 + 24);
    v63 = v14;
    v60 = a4 - *(unsigned __int16 *)(v12 + 72);
  }
  else
  {
    v60 = 0;
  }
  result = NtfsCheckValidAttributeAccess(
             a1,
             *(_QWORD *)(v11 + 176),
             *(_QWORD *)(v22 + 96),
             (int)v22 + 128,
             (__int64)&v62,
             (__int64)&a6,
             *(_DWORD *)(v11 + 156),
             (__int64)&v58,
             (__int64)&v55);
  v59 = result;
  if ( (int)result < 0 )
    return result;
  v23 = *(_QWORD *)(v11 + 96);
  if ( (*(_DWORD *)(v23 + 4) & 0x20100) != 0 && *(_DWORD *)(v23 + 8) != 3 )
  {
    v24 = NtfsEffectiveMode(a2);
    if ( !(unsigned __int8)NtfsCheckValidSystemFileAccess(*(_QWORD *)(v11 + 96), *(_QWORD *)(v11 + 176), v24, &v58) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v25 = *(_QWORD *)(v11 + 96);
        v26 = *(_QWORD *)(v25 + 96);
        v27 = *(_QWORD *)(v26 + 248);
        v28 = *(_WORD *)(v27 + 6);
        if ( v28 > 0x40u || (v28 & 1) != 0 )
          v28 = 0;
        v53 = *(_DWORD *)(v25 + 4);
        v52[0] = v28 >> 1;
        LODWORD(v51) = *(unsigned __int16 *)(v26 + 7936) >> 1;
        McTemplateU0ppwwpiddd_EtwWriteTransfer(
          v53,
          &create_c8341,
          KeGetCurrentThread(),
          v26,
          v51,
          *(_QWORD *)(v26 + 7944),
          *(_QWORD *)v52,
          v27 + 32,
          v25,
          *(_QWORD *)(v25 + 8),
          v53,
          *(unsigned __int8 *)(*(_QWORD *)(v11 + 176) + 19LL),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 176) + 8LL) + 16LL));
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v21 = 663717;
      goto LABEL_40;
    }
  }
  v29 = *(_BYTE *)(*(_QWORD *)(v11 + 176) + 19LL);
  if ( v12 )
  {
    v30 = *(_QWORD *)(v12 + 24);
    if ( v30 )
    {
      FsRtlAcquireHeaderMutex(v30 + 112, v30 + 152);
      ++*(_DWORD *)(v12 + 176);
      FsRtlReleaseHeaderMutex(*(_QWORD *)(v12 + 24) + 112LL, *(_QWORD *)(v12 + 24) + 152LL);
      *(_QWORD *)(v11 + 120) = v12;
    }
  }
  v32 = NtfsHandlePagingFile(a1, a2, *(_QWORD *)(v11 + 96));
  v59 = v32;
  if ( v32 >= 0 )
  {
    v33 = *(_QWORD *)(v11 + 96);
    v34 = *(_DWORD *)(v33 + 4);
    if ( (v34 & 0x10000) != 0 )
    {
      *(_DWORD *)(a1 + 12) |= 0x200000u;
      KeClearEvent(&NtfsEncryptionPendingEvent);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 663775LL);
    }
    if ( (v34 & 8) == 0 )
    {
      LOBYTE(v31) = 1;
      updated = NtfsUpdateFcbInfoFromDisk(a1, v31, 0LL, v33, 0LL, v67);
      v35 = *(_QWORD *)(v11 + 96);
      if ( (*(_DWORD *)(*(_QWORD *)(v35 + 96) + 4488LL) & 0x10) != 0 )
        NtfsFixupQuota(a1, v35);
    }
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
    if ( (v29 & 0xFA) != 0 || v29 == 1 )
    {
      v36 = (_WORD *)v62;
      if ( !*(_WORD *)v62 || v29 != 3 && v29 != 2 )
      {
LABEL_59:
        v37 = NtfsOpenAttributeInExistingFile(a1, (__int64)v36, a6, v58, v11);
        v32 = v37;
        v59 = v37;
        if ( v37 > -1 && (unsigned int)(v37 - 259) > 1 && v37 != 871 )
        {
          v38 = *(_QWORD *)(v11 + 104);
          if ( *(_WORD *)v38 == 1795 && !*(_WORD *)(v38 + 640) )
          {
            if ( v14 && *(_WORD *)(v14 + 640) )
              NtfsUpdateNormalizedName(a1, 0);
            else
              NtfsBuildNormalizedNameWithTxfIsolation(
                a1,
                *(_QWORD *)(v38 + 176),
                v38,
                0,
                0LL,
                0LL,
                (_OWORD *)(v38 + 640));
          }
          if ( !v55 )
          {
            if ( (*(_DWORD *)(v38 + 192) & 0x20) == 0 )
            {
              if ( !updated || a6 != 128 || *v36 || (*(_DWORD *)(a1 + 4) & 4) != 0 )
                NtfsUpdateScbFromAttribute(a1, v38, 0LL);
              else
                NtfsUpdateScbFromMemory(a1, v38, v67);
            }
            v39 = *(_QWORD *)(v11 + 176);
            if ( (*(_DWORD *)(v39 + 16) & 8) == 0 )
              *(_DWORD *)(*(_QWORD *)(v39 + 48) + 80LL) |= 0x40u;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v11 + 96) + 4LL) & 4) != 0
            && (v40 = *(_QWORD *)(v38 + 24)) != 0
            && (*(_DWORD *)(v38 + 192) & 8) == 0 )
          {
            v66[0] = 0LL;
            v65[0] = 0LL;
            v41 = v40 >> *(_DWORD *)(*(_QWORD *)(v38 + 184) + 488LL);
            NtfsPreloadAllocationInternal(a1, v38, 0, 0, v41, 0LL);
            if ( !NtfsLookupLastNtfsMcbEntry(v38 + 384, v65, v66) || v65[0] + 1 != v41 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2,
                663966,
                v42,
                *(_QWORD *)(v38 + 176) + 8LL,
                *(_QWORD *)(v11 + 96),
                0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x66000A219ELL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA219Eu);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v38 + 176) + 8, *(_QWORD *)(v11 + 96), 663966LL);
            }
            v43 = v61;
            NtfsPrepareForCriticalIo(a1, v61, v38, 0LL, *(_QWORD *)(*(_QWORD *)(v38 + 184) + 7840LL), 3);
          }
          else
          {
            v43 = v61;
          }
          if ( *(_QWORD *)(v11 + 136) )
          {
            if ( _bittest16((const signed __int16 *)(*(_QWORD *)(v11 + 104) + 444LL), 0xEu)
              && TxfIsCurrentHandleInTransaction(a1, *(_QWORD *)(v11 + 112)) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 0xA21E5u);
              NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 664037LL);
            }
          }
          else
          {
            v44 = 0;
            v57 = 0;
            v45 = *(_QWORD *)(v43 + 56);
            if ( (v45 & 0xFFFFFFFFFFFFFFFCuLL) != 0 || v45 == 1 || !v14 )
            {
              v46 = 0LL;
            }
            else
            {
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, v14, 0);
              v44 = 1;
              v57 = 1;
              v46 = *(_QWORD *)(v14 + 176);
            }
            NtfsEncryptionCreateCallback(a1, v43, *(_QWORD *)(v11 + 104), *(_QWORD *)(v11 + 112), v46, v11, 0);
            if ( v44 )
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v14 + 176), 0);
          }
          v47 = *(_DWORD *)(v11 + 76);
          if ( v47
            && (v58 & 0x20000) == 0
            && v12
            && (*(_BYTE *)(*(_QWORD *)(v12 + 192) + 65LL) & 3) != 2
            && (*(_DWORD *)(v11 + 156) & 0x1000) == 0 )
          {
            if ( (*(_DWORD *)(v12 + 4) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(
                a1,
                *(_QWORD *)(*(_QWORD *)(v12 + 48) + 96LL) + 4992LL,
                *(unsigned int *)(v12 + 184),
                v12);
              *(_DWORD *)(v12 + 184) = 0;
              ClearFlagInterlocked((_DWORD *)(v12 + 4), 32);
              v47 = *(_DWORD *)(v11 + 76);
            }
            NtfsInsertPrefixHashEntry(
              a1,
              *(_QWORD *)(*(_QWORD *)(v11 + 96) + 96LL) + 4992,
              v12,
              v47,
              *(_DWORD *)(v11 + 72));
          }
          v48 = *(_QWORD *)(v43 + 56);
          if ( (v48 & 0xFFFFFFFFFFFFFFFCuLL) == 0 && v48 != 1 )
            NtfsUpdateAllInformation(a1, v11, v12, v14);
        }
        goto LABEL_106;
      }
    }
    else
    {
      v36 = (_WORD *)v62;
    }
    NtfsPrepareForUpdateDuplicate(a1, *(_QWORD *)(v11 + 96), (unsigned int)&v64, (unsigned int)&v63, 0, 0);
    v14 = v63;
    v12 = v64;
    goto LABEL_59;
  }
LABEL_106:
  if ( v32 != 871 && v32 != 259 )
  {
    v49 = *(_QWORD *)(v11 + 120);
    if ( v49 )
    {
      FsRtlAcquireHeaderMutex(*(_QWORD *)(v49 + 24) + 112LL, *(_QWORD *)(v49 + 24) + 152LL);
      --*(_DWORD *)(*(_QWORD *)(v11 + 120) + 176LL);
      FsRtlReleaseHeaderMutex(
        *(_QWORD *)(*(_QWORD *)(v11 + 120) + 24LL) + 112LL,
        *(_QWORD *)(*(_QWORD *)(v11 + 120) + 24LL) + 152LL);
      *(_QWORD *)(v11 + 120) = 0LL;
    }
  }
  if ( v32 < 0 )
  {
    v50 = *(_QWORD *)(v11 + 104);
    if ( v50 )
    {
      if ( *(_QWORD *)(v11 + 112) )
        NtfsBackoutFailedOpensPriv(
          a1,
          *(_QWORD *)(*(_QWORD *)(v11 + 176) + 48LL),
          *(_QWORD *)(v11 + 96),
          v50,
          v11 + 112);
    }
  }
  return (unsigned int)v32;
}
