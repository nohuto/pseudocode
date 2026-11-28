/*
 * XREFs of NtfsOpenExistingPrefixFcb @ 0x1C0106C90
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00DC940 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsHandlePagingFile @ 0x1C000E9D4 (NtfsHandlePagingFile.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0016464 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsReleaseSharedResources @ 0x1C0016EF8 (NtfsReleaseSharedResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C001D19C (TxfIsCurrentHandleInTransaction.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x1C004C6A4 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer @ 0x1C004C7C0 (McTemplateU0ppwwpiddd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateNormalizedName @ 0x1C00EEC10 (NtfsUpdateNormalizedName.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0102804 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateScbFromMemory @ 0x1C0103450 (NtfsUpdateScbFromMemory.c)
 *     NtfsEncryptionCreateCallback @ 0x1C01059D0 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C0107780 (NtfsCheckValidAttributeAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0107DA0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsEffectiveMode @ 0x1C0113FA0 (NtfsEffectiveMode.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateAllInformation @ 0x1C0115F50 (NtfsUpdateAllInformation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C012BD30 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsRemoveHashEntry @ 0x1C012FA80 (NtfsRemoveHashEntry.c)
 *     NtfsCheckValidSystemFileAccess @ 0x1C0160CC0 (NtfsCheckValidSystemFileAccess.c)
 *     NtfsInsertPrefixHashEntry @ 0x1C016C05C (NtfsInsertPrefixHashEntry.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0175ECC (NtfsPrepareForCriticalIo.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0188DE4 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsFixupQuota @ 0x1C01DF416 (NtfsFixupQuota.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsOpenExistingPrefixFcb(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        _WORD *a5,
        int a6,
        LONGLONG a7)
{
  __int64 v7; // rsi
  _WORD *v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // r13
  __int64 v13; // rdx
  __int64 result; // rax
  __int64 v15; // r11
  __int64 v16; // rbx
  __int64 v17; // rax
  unsigned __int16 v18; // r8
  unsigned int v19; // r8d
  __int64 v20; // r8
  __int64 v21; // rcx
  unsigned __int8 v22; // al
  __int64 v23; // rdi
  __int64 v24; // rsi
  __int64 v25; // rax
  unsigned __int16 v26; // r9
  char v27; // r14
  __int64 v28; // rcx
  int v29; // r15d
  __int64 v30; // r9
  int v31; // eax
  _WORD *v32; // r12
  int v33; // eax
  __int64 v34; // r14
  __int64 v35; // rcx
  __int64 v36; // r12
  LONGLONG v37; // r12
  int v38; // r9d
  __int64 v39; // r12
  char v40; // r14
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // r9
  __int64 v46; // [rsp+98h] [rbp-118h]
  int v47[2]; // [rsp+A8h] [rbp-108h]
  unsigned int v48; // [rsp+C8h] [rbp-E8h]
  unsigned int v49; // [rsp+D0h] [rbp-E0h]
  char v50; // [rsp+E8h] [rbp-C8h] BYREF
  char updated; // [rsp+E9h] [rbp-C7h]
  char v52; // [rsp+EAh] [rbp-C6h]
  int v53; // [rsp+ECh] [rbp-C4h] BYREF
  int v54; // [rsp+F0h] [rbp-C0h]
  int v55; // [rsp+F4h] [rbp-BCh]
  __int64 v56; // [rsp+F8h] [rbp-B8h]
  __int64 v57; // [rsp+100h] [rbp-B0h] BYREF
  __int64 v58; // [rsp+108h] [rbp-A8h] BYREF
  __int64 v59; // [rsp+110h] [rbp-A0h] BYREF
  LONGLONG v60[3]; // [rsp+118h] [rbp-98h] BYREF
  __int64 v61; // [rsp+130h] [rbp-80h]
  LONGLONG v62; // [rsp+138h] [rbp-78h] BYREF
  __int64 v63[5]; // [rsp+140h] [rbp-70h] BYREF

  v7 = a3;
  v56 = a2;
  v60[2] = (LONGLONG)a1;
  v59 = a3;
  v10 = a5;
  v57 = (__int64)a5;
  v11 = a7;
  v60[1] = a7;
  v50 = 0;
  memset(v63, 0, sizeof(v63));
  updated = 0;
  v12 = 0LL;
  v58 = 0LL;
  v13 = *(_QWORD *)(a7 + 96);
  if ( (*(_DWORD *)(v13 + 4) & 0x80u) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xA1F9Eu);
    return 3221226094LL;
  }
  v53 = (*(_DWORD *)(a7 + 156) & 1) << 17;
  if ( *(int *)(v13 + 176) < 0 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v13 + 312) + 132LL), 4, 4)
      && (a1[107] & 0x80008) == 0 )
    {
      if ( (a1[4] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
      {
        v15 = *(_QWORD *)(v11 + 96);
        v16 = *(_QWORD *)(v15 + 96);
        v17 = *(_QWORD *)(v16 + 248);
        v18 = *(_WORD *)(v17 + 6);
        if ( v18 > 0x40u || (v18 & 1) != 0 )
          v18 = 0;
        v61 = v17 + 32;
        v49 = *(_DWORD *)(*(_QWORD *)(v15 + 312) + 132LL);
        McTemplateU0ppwwpidd_EtwWriteTransfer(
          v49,
          &create_c8114,
          KeGetCurrentThread(),
          v16,
          *(unsigned __int16 *)(v16 + 7952) >> 1,
          *(_QWORD *)(v16 + 7960),
          v18 >> 1,
          v17 + 32,
          v15,
          *(_QWORD *)(v15 + 8),
          *(_DWORD *)(v15 + 176),
          v49);
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v19 = 663488;
LABEL_40:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v19);
      return 3221225506LL;
    }
    v12 = v58;
    v7 = v59;
    v10 = (_WORD *)v57;
  }
  v20 = *(_QWORD *)(v11 + 96);
  if ( *(_DWORD *)(v20 + 8) == 3 )
  {
    if ( !*v10 && (*(_DWORD *)(v11 + 156) & 0x8000) == 0 )
    {
      a1[3] |= 0x300u;
      NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 663510LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA1FD0u);
    return 3221225485LL;
  }
  if ( v7 )
  {
    v12 = *(_QWORD *)(v7 + 24);
    v58 = v12;
    v55 = a4 - *(unsigned __int16 *)(v7 + 72);
  }
  else
  {
    v55 = 0;
  }
  result = NtfsCheckValidAttributeAccess(
             (_DWORD)a1,
             *(_QWORD *)(v11 + 176),
             *(_QWORD *)(v20 + 96),
             (int)v20 + 128,
             (__int64)&v57,
             (__int64)&a6,
             *(_DWORD *)(v11 + 156),
             (__int64)&v53,
             (__int64)&v50);
  v54 = result;
  if ( (int)result < 0 )
    return result;
  v21 = *(_QWORD *)(v11 + 96);
  if ( (*(_DWORD *)(v21 + 4) & 0x20100) != 0 && *(_DWORD *)(v21 + 8) != 3 )
  {
    v22 = NtfsEffectiveMode(a2);
    if ( !(unsigned __int8)NtfsCheckValidSystemFileAccess(*(_QWORD *)(v11 + 96), *(_QWORD *)(v11 + 176), v22, &v53) )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
      {
        v23 = *(_QWORD *)(v11 + 96);
        v24 = *(_QWORD *)(v23 + 96);
        v25 = *(_QWORD *)(v24 + 248);
        v26 = *(_WORD *)(v25 + 6);
        if ( v26 > 0x40u || (v26 & 1) != 0 )
          v26 = 0;
        v61 = v25 + 32;
        v48 = *(_DWORD *)(v23 + 4);
        v47[0] = v26 >> 1;
        LODWORD(v46) = *(unsigned __int16 *)(v24 + 7952) >> 1;
        McTemplateU0ppwwpiddd_EtwWriteTransfer(
          v48,
          &create_c8184,
          KeGetCurrentThread(),
          v24,
          v46,
          *(_QWORD *)(v24 + 7960),
          *(_QWORD *)v47,
          v25 + 32,
          v23,
          *(_QWORD *)(v23 + 8),
          v48,
          *(unsigned __int8 *)(*(_QWORD *)(v11 + 176) + 19LL),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 176) + 8LL) + 16LL));
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v19 = 663560;
      goto LABEL_40;
    }
  }
  v27 = *(_BYTE *)(*(_QWORD *)(v11 + 176) + 19LL);
  if ( v7 )
  {
    v28 = *(_QWORD *)(v7 + 24);
    if ( v28 )
    {
      FsRtlAcquireHeaderMutex(v28 + 112, v28 + 152);
      ++*(_DWORD *)(v7 + 176);
      FsRtlReleaseHeaderMutex(*(_QWORD *)(v7 + 24) + 112LL, *(_QWORD *)(v7 + 24) + 152LL);
      *(_QWORD *)(v11 + 120) = v7;
    }
  }
  v29 = NtfsHandlePagingFile((__int64)a1, a2, *(_QWORD *)(v11 + 96));
  v54 = v29;
  if ( v29 >= 0 )
  {
    v30 = *(_QWORD *)(v11 + 96);
    v31 = *(_DWORD *)(v30 + 4);
    if ( (v31 & 0x10000) != 0 )
    {
      a1[3] |= 0x200000u;
      KeClearEvent(&NtfsEncryptionPendingEvent);
      NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 663618LL);
    }
    if ( (v31 & 8) == 0 )
    {
      updated = NtfsUpdateFcbInfoFromDisk((__int64)a1, 1, 0, v30, 0LL, (__int64)v63);
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 96) + 96LL) + 4504LL) & 0x10) != 0 )
        NtfsFixupQuota((_DWORD)a1);
    }
    if ( a1[6] )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources((__int64)a1);
    }
    if ( (v27 & 0xFA) != 0 || v27 == 1 )
    {
      v32 = (_WORD *)v57;
      if ( !*(_WORD *)v57 || v27 != 3 && v27 != 2 )
      {
LABEL_59:
        v33 = NtfsOpenAttributeInExistingFile((int)a1, (__int64)v32, a6, v53, v11);
        v29 = v33;
        v54 = v33;
        if ( v33 > -1 && (unsigned int)(v33 - 259) > 1 && v33 != 871 )
        {
          v34 = *(_QWORD *)(v11 + 104);
          if ( *(_WORD *)v34 == 1795 && !*(_WORD *)(v34 + 640) )
          {
            if ( v12 && *(_WORD *)(v12 + 640) )
              NtfsUpdateNormalizedName((__int64)a1, v12, v34, 0LL, 0);
            else
              NtfsBuildNormalizedNameWithTxfIsolation(
                (__int64)a1,
                *(_QWORD *)(v34 + 176),
                v34,
                0,
                0LL,
                0LL,
                (_OWORD *)(v34 + 640));
          }
          if ( !v50 )
          {
            if ( (*(_DWORD *)(v34 + 192) & 0x20) == 0 )
            {
              if ( !updated || a6 != 128 || *v32 || (a1[1] & 4) != 0 )
                NtfsUpdateScbFromAttribute(a1, v34, 0LL);
              else
                NtfsUpdateScbFromMemory((__int64)a1, v34, v63);
            }
            v35 = *(_QWORD *)(v11 + 176);
            if ( (*(_DWORD *)(v35 + 16) & 8) == 0 )
              *(_DWORD *)(*(_QWORD *)(v35 + 48) + 80LL) |= 0x40u;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v11 + 96) + 4LL) & 4) != 0
            && (v36 = *(_QWORD *)(v34 + 24)) != 0
            && (*(_DWORD *)(v34 + 192) & 8) == 0 )
          {
            v62 = 0LL;
            v60[0] = 0LL;
            v37 = v36 >> *(_DWORD *)(*(_QWORD *)(v34 + 184) + 488LL);
            NtfsPreloadAllocationInternal((__int64)a1, v34, 0, 0LL, v37, 0LL);
            if ( !NtfsLookupLastNtfsMcbEntry(v34 + 384, v60, &v62) || v60[0] + 1 != v37 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                (_DWORD)a1,
                2,
                663809,
                v38,
                *(_QWORD *)(v34 + 176) + 8LL,
                *(_QWORD *)(v11 + 96),
                0);
              NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x66000A2101LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0xA2101u);
              NtfsRaiseStatusInternal(
                (__int64)a1,
                -1073741566,
                *(_QWORD *)(v34 + 176) + 8,
                *(_QWORD *)(v11 + 96),
                663809LL);
            }
            v39 = v56;
            NtfsPrepareForCriticalIo(a1, v56, v34, 0LL, *(_QWORD *)(*(_QWORD *)(v34 + 184) + 7856LL), 3);
          }
          else
          {
            v39 = v56;
          }
          if ( *(_QWORD *)(v11 + 136) )
          {
            if ( _bittest16((const signed __int16 *)(*(_QWORD *)(v11 + 104) + 444LL), 0xEu)
              && TxfIsCurrentHandleInTransaction((__int64)a1, *(_QWORD *)(v11 + 112)) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC019003E, 0xA2148u);
              NtfsRaiseStatusInternal((__int64)a1, -1072103362, 0, 0, 663880LL);
            }
          }
          else
          {
            v40 = 0;
            v52 = 0;
            v41 = *(_QWORD *)(v39 + 56);
            if ( (v41 & 0xFFFFFFFFFFFFFFFCuLL) != 0 || v41 == 1 || !v12 )
            {
              v42 = 0LL;
            }
            else
            {
              NtfsAcquireExclusiveScbEx((__int64)a1, v12, 0);
              v40 = 1;
              v52 = 1;
              v42 = *(_QWORD *)(v12 + 176);
            }
            NtfsEncryptionCreateCallback((__int64)a1, v39, *(_QWORD *)(v11 + 104), *(_QWORD *)(v11 + 112), v42, v11, 0);
            if ( v40 )
              NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v12 + 176), 0);
          }
          if ( *(_DWORD *)(v11 + 76)
            && (v53 & 0x20000) == 0
            && v7
            && (*(_BYTE *)(*(_QWORD *)(v7 + 192) + 65LL) & 3) != 2
            && (*(_DWORD *)(v11 + 156) & 0x1000) == 0 )
          {
            if ( (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(
                a1,
                *(_QWORD *)(*(_QWORD *)(v7 + 48) + 96LL) + 5008LL,
                *(unsigned int *)(v7 + 184),
                v7);
              *(_DWORD *)(v7 + 184) = 0;
              ClearFlagInterlocked((_DWORD *)(v7 + 4), 32);
            }
            NtfsInsertPrefixHashEntry(
              (_DWORD)a1,
              *(_QWORD *)(*(_QWORD *)(v11 + 96) + 96LL) + 5008,
              v7,
              *(_DWORD *)(v11 + 76),
              *(_DWORD *)(v11 + 72));
          }
          v43 = *(_QWORD *)(v39 + 56);
          if ( (v43 & 0xFFFFFFFFFFFFFFFCuLL) == 0 && v43 != 1 )
            NtfsUpdateAllInformation(a1, v11, v7, v12);
        }
        goto LABEL_106;
      }
    }
    else
    {
      v32 = (_WORD *)v57;
    }
    NtfsPrepareForUpdateDuplicate((_DWORD)a1, *(_QWORD *)(v11 + 96), (unsigned int)&v59, (unsigned int)&v58, 0, 0);
    v12 = v58;
    v7 = v59;
    goto LABEL_59;
  }
LABEL_106:
  if ( v29 != 871 && v29 != 259 )
  {
    v44 = *(_QWORD *)(v11 + 120);
    if ( v44 )
    {
      FsRtlAcquireHeaderMutex(*(_QWORD *)(v44 + 24) + 112LL, *(_QWORD *)(v44 + 24) + 152LL);
      --*(_DWORD *)(*(_QWORD *)(v11 + 120) + 176LL);
      FsRtlReleaseHeaderMutex(
        *(_QWORD *)(*(_QWORD *)(v11 + 120) + 24LL) + 112LL,
        *(_QWORD *)(*(_QWORD *)(v11 + 120) + 24LL) + 152LL);
      *(_QWORD *)(v11 + 120) = 0LL;
    }
  }
  if ( v29 < 0 )
  {
    v45 = *(_QWORD *)(v11 + 104);
    if ( v45 )
    {
      if ( *(_QWORD *)(v11 + 112) )
        NtfsBackoutFailedOpensPriv(
          (_DWORD)a1,
          *(_QWORD *)(*(_QWORD *)(v11 + 176) + 48LL),
          *(_QWORD *)(v11 + 96),
          v45,
          v11 + 112);
    }
  }
  return (unsigned int)v29;
}
