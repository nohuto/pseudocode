/*
 * XREFs of NtfsOpenExistingPrefixFcb
 * Callers:
 *     NtfsFindStartingNode
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     McTemplateU0ppwwpidd_EtwWriteTransfer
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsBackoutFailedOpensPriv
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckValidAttributeAccess
 *     NtfsCheckValidSystemFileAccess
 *     NtfsEffectiveMode
 *     NtfsEncryptionCreateCallback
 *     NtfsFixupQuota
 *     NtfsHandlePagingFile
 *     NtfsInsertPrefixHashEntry
 *     NtfsLookupLastNtfsMcbEntry
 *     NtfsOpenAttributeInExistingFile
 *     NtfsPreloadAllocationInternal
 *     NtfsPrepareForCriticalIo
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseSharedResources
 *     NtfsRemoveHashEntry
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateAllInformation
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateNormalizedName
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateScbFromMemory
 *     TxfIsCurrentHandleInTransaction
 */

__int64 __fastcall NtfsOpenExistingPrefixFcb(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        int a4,
        _WORD *a5,
        unsigned int a6,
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
  KPROCESSOR_MODE v22; // al
  __int64 v23; // rdi
  __int64 v24; // rsi
  __int64 v25; // rax
  unsigned __int16 v26; // r9
  char v27; // r14
  __int64 v28; // rcx
  int v29; // r15d
  __int64 v30; // r9
  int v31; // eax
  __int64 v32; // rdx
  UNICODE_STRING *v33; // r12
  int v34; // eax
  unsigned __int64 v35; // r14
  __int64 v36; // rcx
  __int64 v37; // r12
  LONGLONG v38; // r12
  __int64 v39; // r9
  _IRP *v40; // r12
  char v41; // r14
  ULONG_PTR Information; // rax
  __int64 v43; // rax
  ULONG_PTR v44; // rax
  __int64 v45; // rcx
  _QWORD *v46; // r9
  __int64 v47; // [rsp+98h] [rbp-118h]
  int v48[2]; // [rsp+A8h] [rbp-108h]
  unsigned int v49; // [rsp+C8h] [rbp-E8h]
  unsigned int v50; // [rsp+D0h] [rbp-E0h]
  char v51; // [rsp+E8h] [rbp-C8h] BYREF
  char updated; // [rsp+E9h] [rbp-C7h]
  char v53; // [rsp+EAh] [rbp-C6h]
  int v54; // [rsp+ECh] [rbp-C4h] BYREF
  int v55; // [rsp+F0h] [rbp-C0h]
  int v56; // [rsp+F4h] [rbp-BCh]
  _IRP *v57; // [rsp+F8h] [rbp-B8h]
  __int64 v58; // [rsp+100h] [rbp-B0h] BYREF
  __int64 v59; // [rsp+108h] [rbp-A8h] BYREF
  __int64 v60; // [rsp+110h] [rbp-A0h] BYREF
  LONGLONG v61[3]; // [rsp+118h] [rbp-98h] BYREF
  __int64 v62; // [rsp+130h] [rbp-80h]
  LONGLONG v63; // [rsp+138h] [rbp-78h] BYREF
  _BYTE v64[32]; // [rsp+140h] [rbp-70h] BYREF
  __int64 v65; // [rsp+160h] [rbp-50h]

  v7 = a3;
  v57 = a2;
  v61[2] = a1;
  v60 = a3;
  v10 = a5;
  v58 = (__int64)a5;
  v11 = a7;
  v61[1] = a7;
  v51 = 0;
  memset(v64, 0, sizeof(v64));
  v65 = 0LL;
  updated = 0;
  v12 = 0LL;
  v59 = 0LL;
  v13 = *(_QWORD *)(a7 + 96);
  if ( (*(_DWORD *)(v13 + 4) & 0x80u) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xA1F9Eu);
    }
    return 3221226094LL;
  }
  v54 = (*(_DWORD *)(a7 + 156) & 1) << 17;
  if ( *(int *)(v13 + 176) < 0 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v13 + 320) + 132LL), 4, 4)
      && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        v15 = *(_QWORD *)(v11 + 96);
        v16 = *(_QWORD *)(v15 + 96);
        v17 = *(_QWORD *)(v16 + 248);
        v18 = *(_WORD *)(v17 + 6);
        if ( v18 > 0x40u || (v18 & 1) != 0 )
        {
          v18 = 0;
        }
        v62 = v17 + 32;
        v50 = *(_DWORD *)(*(_QWORD *)(v15 + 320) + 132LL);
        McTemplateU0ppwwpidd_EtwWriteTransfer(
          v50,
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
          v50);
      }
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225506LL;
      }
      v19 = 663488;
LABEL_40:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v19);
      return 3221225506LL;
    }
    v12 = v59;
    v7 = v60;
    v10 = (_WORD *)v58;
  }
  v20 = *(_QWORD *)(v11 + 96);
  if ( *(_DWORD *)(v20 + 8) == 3 )
  {
    if ( !*v10 && (*(_DWORD *)(v11 + 156) & 0x8000) == 0 )
    {
      *(_DWORD *)(a1 + 12) |= 0x300u;
      NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 663510LL);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA1FD0u);
    }
    return 3221225485LL;
  }
  if ( v7 )
  {
    v12 = *(_QWORD *)(v7 + 24);
    v59 = v12;
    v56 = a4 - *(unsigned __int16 *)(v7 + 72);
  }
  else
  {
    v56 = 0;
  }
  result = NtfsCheckValidAttributeAccess(
             a1,
             *(_QWORD *)(v11 + 176),
             *(_QWORD *)(v20 + 96),
             v20 + 128,
             &v58,
             (int *)&a6,
             *(_DWORD *)(v11 + 156),
             &v54,
             &v51);
  v55 = result;
  if ( (int)result < 0 )
  {
    return result;
  }
  v21 = *(_QWORD *)(v11 + 96);
  if ( (*(_DWORD *)(v21 + 4) & 0x20100) != 0 && *(_DWORD *)(v21 + 8) != 3 )
  {
    v22 = NtfsEffectiveMode((__int64)a2);
    if ( !NtfsCheckValidSystemFileAccess(*(_QWORD *)(v11 + 96), *(_QWORD *)(v11 + 176), v22, &v54) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        v23 = *(_QWORD *)(v11 + 96);
        v24 = *(_QWORD *)(v23 + 96);
        v25 = *(_QWORD *)(v24 + 248);
        v26 = *(_WORD *)(v25 + 6);
        if ( v26 > 0x40u || (v26 & 1) != 0 )
        {
          v26 = 0;
        }
        v62 = v25 + 32;
        v49 = *(_DWORD *)(v23 + 4);
        v48[0] = v26 >> 1;
        LODWORD(v47) = *(unsigned __int16 *)(v24 + 7952) >> 1;
        McTemplateU0ppwwpiddd_EtwWriteTransfer(
          v49,
          &create_c8184,
          KeGetCurrentThread(),
          v24,
          v47,
          *(_QWORD *)(v24 + 7960),
          *(_QWORD *)v48,
          v25 + 32,
          v23,
          *(_QWORD *)(v23 + 8),
          v49,
          *(unsigned __int8 *)(*(_QWORD *)(v11 + 176) + 19LL),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 176) + 8LL) + 16LL));
      }
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225506LL;
      }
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
  v29 = NtfsHandlePagingFile(a1, (__int64)a2, *(_QWORD *)(v11 + 96));
  v55 = v29;
  if ( v29 >= 0 )
  {
    v30 = *(_QWORD *)(v11 + 96);
    v31 = *(_DWORD *)(v30 + 4);
    if ( (v31 & 0x10000) != 0 )
    {
      *(_DWORD *)(a1 + 12) |= 0x200000u;
      KeClearEvent(&NtfsEncryptionPendingEvent);
      NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 663618LL);
    }
    if ( (v31 & 8) == 0 )
    {
      updated = NtfsUpdateFcbInfoFromDisk((_LIST_ENTRY *)a1, 1, 0, v30, 0LL, (__int64)v64);
      v32 = *(_QWORD *)(v11 + 96);
      if ( (*(_DWORD *)(*(_QWORD *)(v32 + 96) + 4504LL) & 0x10) != 0 )
      {
        NtfsFixupQuota((_LIST_ENTRY *)a1, v32);
      }
    }
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
    if ( (v27 & 0xFA) != 0 || v27 == 1 )
    {
      v33 = (UNICODE_STRING *)v58;
      if ( !*(_WORD *)v58 || v27 != 3 && v27 != 2 )
      {
LABEL_59:
        v34 = NtfsOpenAttributeInExistingFile(a1, v57, (__int64 **)v7, v56, v33, a6, v54, v11);
        v29 = v34;
        v55 = v34;
        if ( v34 > -1 && (unsigned int)(v34 - 259) > 1 && v34 != 871 )
        {
          v35 = *(_QWORD *)(v11 + 104);
          if ( *(_WORD *)v35 == 1795 && !*(_WORD *)(v35 + 640) )
          {
            if ( v12 && *(_WORD *)(v12 + 640) )
            {
              NtfsUpdateNormalizedName((_LIST_ENTRY *)a1, v12, v35, 0LL, 0);
            }
            else
            {
              NtfsBuildNormalizedNameWithTxfIsolation(
                a1,
                *(_QWORD *)(v35 + 176),
                v35,
                0,
                0LL,
                0LL,
                (_OWORD *)(v35 + 640));
            }
          }
          if ( !v51 )
          {
            if ( (*(_DWORD *)(v35 + 192) & 0x20) == 0 )
            {
              if ( !updated || a6 != 128 || v33->Length || (*(_DWORD *)(a1 + 4) & 4) != 0 )
              {
                NtfsUpdateScbFromAttribute(a1, v35, 0LL);
              }
              else
              {
                NtfsUpdateScbFromMemory(a1, v35, (__int64)v64);
              }
            }
            v36 = *(_QWORD *)(v11 + 176);
            if ( (*(_DWORD *)(v36 + 16) & 8) == 0 )
            {
              *(_DWORD *)(*(_QWORD *)(v36 + 48) + 80LL) |= 0x40u;
            }
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v11 + 96) + 4LL) & 4) != 0
            && (v37 = *(_QWORD *)(v35 + 24)) != 0
            && (*(_DWORD *)(v35 + 192) & 8) == 0 )
          {
            v63 = 0LL;
            v61[0] = 0LL;
            v38 = v37 >> *(_DWORD *)(*(_QWORD *)(v35 + 184) + 488LL);
            NtfsPreloadAllocationInternal(a1, v35, 0, 0LL, v38, 0LL);
            if ( !NtfsLookupLastNtfsMcbEntry(v35 + 384, v61, &v63) || v61[0] + 1 != v38 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2,
                0x66000A2101LL,
                v39,
                (_DWORD *)(*(_QWORD *)(v35 + 176) + 8LL),
                *(_QWORD *)(v11 + 96),
                0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x66000A2101LL);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xA2101u);
              }
              NtfsRaiseStatusInternal(
                a1,
                0xC0000102,
                (__int64 *)(*(_QWORD *)(v35 + 176) + 8LL),
                *(_QWORD *)(v11 + 96),
                663809LL);
            }
            v40 = v57;
            NtfsPrepareForCriticalIo(a1, v57, v35, 0LL, *(_QWORD *)(*(_QWORD *)(v35 + 184) + 7856LL), 3);
          }
          else
          {
            v40 = v57;
          }
          if ( *(_QWORD *)(v11 + 136) )
          {
            if ( _bittest16((const signed __int16 *)(*(_QWORD *)(v11 + 104) + 444LL), 0xEu)
              && TxfIsCurrentHandleInTransaction(a1, *(_QWORD *)(v11 + 112)) )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC019003E, 0xA2148u);
              }
              NtfsRaiseStatusInternal(a1, 0xC019003E, 0LL, 0LL, 663880LL);
            }
          }
          else
          {
            v41 = 0;
            v53 = 0;
            Information = v40->IoStatus.Information;
            if ( (Information & 0xFFFFFFFFFFFFFFFCuLL) != 0 || Information == 1 || !v12 )
            {
              v43 = 0LL;
            }
            else
            {
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, v12, 0);
              v41 = 1;
              v53 = 1;
              v43 = *(_QWORD *)(v12 + 176);
            }
            NtfsEncryptionCreateCallback(a1, (__int64)v40, *(_QWORD *)(v11 + 104), *(_QWORD *)(v11 + 112), v43, v11, 0);
            if ( v41 )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v12 + 176), 0);
            }
          }
          if ( *(_DWORD *)(v11 + 76)
            && (v54 & 0x20000) == 0
            && v7
            && (*(_BYTE *)(*(_QWORD *)(v7 + 192) + 65LL) & 3) != 2
            && (*(_DWORD *)(v11 + 156) & 0x1000) == 0 )
          {
            if ( (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(v7 + 48) + 96LL) + 5008LL, *(_DWORD *)(v7 + 184), v7);
              *(_DWORD *)(v7 + 184) = 0;
              ClearFlagInterlocked((_DWORD *)(v7 + 4), 32);
            }
            NtfsInsertPrefixHashEntry(
              a1,
              *(_QWORD *)(*(_QWORD *)(v11 + 96) + 96LL) + 5008LL,
              v7,
              *(_DWORD *)(v11 + 76),
              *(_DWORD *)(v11 + 72));
          }
          v44 = v40->IoStatus.Information;
          if ( (v44 & 0xFFFFFFFFFFFFFFFCuLL) == 0 && v44 != 1 )
          {
            NtfsUpdateAllInformation(a1, (_QWORD *)v11, v7, v12);
          }
        }
        goto LABEL_106;
      }
    }
    else
    {
      v33 = (UNICODE_STRING *)v58;
    }
    NtfsPrepareForUpdateDuplicate(a1, *(_QWORD *)(v11 + 96), &v60, &v59, 0, 0);
    v12 = v59;
    v7 = v60;
    goto LABEL_59;
  }
LABEL_106:
  if ( v29 != 871 && v29 != 259 )
  {
    v45 = *(_QWORD *)(v11 + 120);
    if ( v45 )
    {
      FsRtlAcquireHeaderMutex(*(_QWORD *)(v45 + 24) + 112LL, *(_QWORD *)(v45 + 24) + 152LL);
      --*(_DWORD *)(*(_QWORD *)(v11 + 120) + 176LL);
      FsRtlReleaseHeaderMutex(
        *(_QWORD *)(*(_QWORD *)(v11 + 120) + 24LL) + 112LL,
        *(_QWORD *)(*(_QWORD *)(v11 + 120) + 24LL) + 152LL);
      *(_QWORD *)(v11 + 120) = 0LL;
    }
  }
  if ( v29 < 0 )
  {
    v46 = *(_QWORD **)(v11 + 104);
    if ( v46 )
    {
      if ( *(_QWORD *)(v11 + 112) )
      {
        NtfsBackoutFailedOpensPriv(
          a1,
          *(_QWORD *)(*(_QWORD *)(v11 + 176) + 48LL),
          *(_QWORD *)(v11 + 96),
          v46,
          (__int64 *)(v11 + 112));
      }
    }
  }
  return (unsigned int)v29;
}
