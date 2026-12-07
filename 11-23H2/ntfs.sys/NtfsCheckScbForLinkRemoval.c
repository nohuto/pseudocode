/*
 * XREFs of NtfsCheckScbForLinkRemoval
 * Callers:
 *     NtfsProcessTreeForRename
 * Callees:
 *     McTemplateU0ppwwpid_EtwWriteTransfer
 *     McTemplateU0ppwwpidd_EtwWriteTransfer
 *     NtfsAcquireExclusiveScbEx
 *     NtfsGetNextChildLcb
 *     NtfsGetNextScb
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     TxfActOnFile
 *     TxfCheckIfIsoNamesForOtherTransaction
 *     TxfSearchAddTxfFcbCleanupList
 */

__int64 __fastcall NtfsCheckScbForLinkRemoval(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 *a4,
        _DWORD *a5,
        CLFS_LSN *plsn2)
{
  _DWORD *v6; // rax
  CLFS_LSN *v8; // r15
  __int64 v9; // rcx
  int v10; // ebp
  unsigned int v12; // edi
  __int64 v13; // r12
  __int64 v14; // rax
  __int64 v15; // rbx
  char v16; // si
  __int64 v17; // rcx
  _QWORD *j; // r8
  __int64 v19; // rdx
  _QWORD *NextChildLcb; // rax
  __int64 v22; // rbx
  char v23; // al
  _QWORD *NextScb; // rax
  int v25; // eax
  __int64 v26; // rax
  __int64 v27; // rcx
  bool i; // zf
  __int64 *v29; // rbp
  int v30; // eax
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rbp
  __int64 v35; // rbp
  __int64 v36; // rax
  __int64 v37; // rcx
  unsigned int v38; // eax
  void *v39; // rcx
  _DWORD *v40; // rax
  __int64 v41; // rcx
  CLFS_LSN plsn1; // [rsp+B8h] [rbp+10h] BYREF
  char v43; // [rsp+C0h] [rbp+18h]
  __int64 *v44; // [rsp+C8h] [rbp+20h]

  v44 = a4;
  v43 = a3;
  v6 = a5;
  v8 = plsn2;
  v9 = 0LL;
  v10 = 0;
  *a4 = 0LL;
  v12 = 0;
  *v6 = 0;
  v13 = 0LL;
  v8->Internal = CLFS_LSN_NULL_EXT;
  v14 = *(_QWORD *)(a2 + 512);
  if ( v14 )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(v14 + 64) + 24LL);
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
  {
    v22 = a2;
    v23 = v13 == 0;
    while ( 1 )
    {
      NextScb = NtfsGetNextScb(v9, v22, a2, v23);
      v22 = (__int64)NextScb;
      if ( !NextScb )
      {
        return v12;
      }
      if ( !*((_DWORD *)NextScb + 50) )
      {
        goto LABEL_45;
      }
      v25 = *((_DWORD *)NextScb + 62);
      if ( v25 == 128 )
      {
        if ( *(_WORD *)v22 != 1797 )
        {
          goto LABEL_20;
        }
      }
      else if ( v25 != 160
             || *(_WORD *)(v22 + 256) != 8
             || **(_QWORD **)(v22 + 264) != 0x30003300490024LL
             || (unsigned __int16)(*(_WORD *)v22 - 1795) > 1u )
      {
        goto LABEL_20;
      }
      if ( FsRtlCurrentBatchOplock((POPLOCK)(v22 + 88)) || (v10 = 0, FsRtlCurrentOplockH((POPLOCK)(v22 + 88))) )
      {
        v29 = v44;
        ++*a5;
        if ( !*v29 )
        {
          v12 = 259;
          *v29 = v22;
        }
        goto LABEL_44;
      }
LABEL_20:
      if ( v43 )
      {
        v26 = *(_QWORD *)(v22 + 176);
        if ( !*(_DWORD *)(v26 + 284) )
        {
          v9 = *(_QWORD *)(v26 + 328);
          if ( !v9 || !*(_WORD *)(v9 + 144) )
          {
            goto LABEL_45;
          }
        }
      }
      if ( v13 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
        {
          McTemplateU0ppwwpid_EtwWriteTransfer(*(_QWORD *)(v22 + 176), &fileinfo_c17558, KeGetCurrentThread());
        }
        v12 = -1073741790;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF44A3u);
        }
        return v12;
      }
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v22, 0);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v22 + 176) + 104LL) + 8LL));
      v27 = *(_QWORD *)(v22 + 464);
      for ( i = v27 == v22 + 464; !i; i = v22 + 464 == v27 )
      {
        v32 = v27 - 40;
        if ( !v32 )
        {
          break;
        }
        v30 = *(_DWORD *)(v32 + 4);
        if ( (v30 & 0x8000) == 0
          && ((v30 & 8) != 0 || (v31 = *(_QWORD *)(v32 + 72)) != 0 && (*(_DWORD *)(v31 + 4) & 2) != 0) )
        {
          ++v10;
        }
        v27 = *(_QWORD *)(v32 + 40);
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v22 + 176) + 104LL) + 8LL));
      v33 = *(_QWORD *)(v22 + 176);
      if ( v10 != *(_DWORD *)(v22 + 200) )
      {
        NtfsReleaseFcbEx(a1, v33, 0);
        v12 = -1073741790;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF450Cu);
        }
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
        {
          McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(v22 + 176), &fileinfo_c17678, KeGetCurrentThread());
        }
        return v12;
      }
      NtfsReleaseFcbEx(a1, v33, 0);
LABEL_44:
      v10 = 0;
LABEL_45:
      if ( v12 == 259 )
      {
        v8->Internal = CLFS_LSN_NULL_EXT;
        v23 = v13 == 0;
      }
      else
      {
        v34 = *(_QWORD *)(v22 + 512);
        v23 = v13 == 0;
        if ( !v34 )
        {
          goto LABEL_15;
        }
        v35 = *(_QWORD *)(v34 + 64);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v35 + 136), 1u);
        if ( !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v22 + 280) + 16LL), 0LL)
          || (v36 = *(_QWORD *)(v35 + 24)) != 0 && v36 != v13
          || *(_DWORD *)(*(_QWORD *)(v22 + 176) + 284LL)
          || *(_DWORD *)(v22 + 248) == 160
          && (unsigned int)TxfCheckIfIsoNamesForOtherTransaction(*(_QWORD *)(v22 + 512), v13) )
        {
          v12 = -1072103369;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190037, 0xF4550u);
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v35 + 136));
          return v12;
        }
        if ( ClfsLsnInvalid((const CLFS_LSN *)(v35 + 120)) )
        {
          goto LABEL_60;
        }
        if ( (*(_DWORD *)(a1 + 428) & 0x200000) != 0 )
        {
          ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v35 + 40) + 8912LL));
          v37 = *(_QWORD *)(v35 + 40);
          plsn1.Internal = *(_QWORD *)(v37 + 8920);
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v37 + 8912));
          ExReleaseResourceLite(*(PERESOURCE *)(v35 + 136));
          v38 = TxfActOnFile(a1, (char *)v35, 1, 0, 0, &plsn1, *(_QWORD *)(v35 + 40));
          v12 = v38;
          if ( v38 )
          {
            if ( v38 == -30 )
            {
              v40 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0LL, 5, 0, 1);
              v40[4] |= 0x200u;
              *(_DWORD *)(*(_QWORD *)(a1 + 136) + 428LL) |= 0x20u;
              v41 = *(_QWORD *)(v35 + 40);
              *((_QWORD *)v40 + 4) = v41;
              _InterlockedAdd((volatile signed __int32 *)(v41 + 64), 1u);
              _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v40 + 4) + 48LL), 1u);
              ExRaiseStatus(STATUS_CANT_WAIT);
            }
            return v12;
          }
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v35 + 136), 1u);
LABEL_60:
          v39 = *(void **)(v35 + 152);
          if ( v39 )
          {
            ExFreePoolWithTag(v39, 0);
            *(_QWORD *)(v35 + 152) = 0LL;
          }
LABEL_62:
          v8 = plsn2;
          goto LABEL_63;
        }
        if ( !ClfsLsnGreater((const CLFS_LSN *)(v35 + 120), plsn2) )
        {
          goto LABEL_62;
        }
        v8 = plsn2;
        plsn2->Internal = *(ULONGLONG *)(v35 + 120);
LABEL_63:
        ExReleaseResourceLite(*(PERESOURCE *)(v35 + 136));
        v23 = v13 == 0;
LABEL_15:
        v10 = 0;
      }
    }
  }
  v15 = a2 + 152;
  v16 = 0;
  FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
  for ( j = 0LL; ; j = NextChildLcb )
  {
    NextChildLcb = NtfsGetNextChildLcb(v17, (_WORD *)a2, j);
    v17 = (__int64)NextChildLcb;
    if ( !NextChildLcb )
    {
      break;
    }
    v19 = NextChildLcb[6];
    if ( (*(_DWORD *)(v19 + 176) & 0x10000000) != 0 || *(_DWORD *)(v19 + 20) || *(_QWORD *)(v19 + 328) )
    {
      v16 = 1;
      break;
    }
  }
  FsRtlReleaseHeaderMutex(a2 + 112, v15);
  if ( v16 )
  {
    *(_DWORD *)(a1 + 12) |= 0x100u;
    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 1000545LL);
  }
  return 0LL;
}
