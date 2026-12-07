/*
 * XREFs of NtfsFlushVolumeFlushSingleFcb
 * Callers:
 *     NtfsFlushVolume
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ClearFlagInterlocked
 *     McTemplateU0pp_EtwWriteTransfer
 *     McTemplateU0pppd_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsAbortTransaction
 *     NtfsAcquireExclusiveFcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupFailedTransaction
 *     NtfsDecrementScbCloseCount
 *     NtfsFlushUserStream
 *     NtfsFlushVolumeExceptionFilter
 *     NtfsFreeSnapshotsForFcb
 *     NtfsGetNextChildScb
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPostVcbIsCorrupt
 *     NtfsPurgeCacheSection
 *     NtfsReleaseExclusiveFcbList
 *     NtfsReleaseFcbEx
 *     NtfsRestoreScbSnapshots
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateStandardInformation
 *     NtfsWriteFileSizes
 *     NtfsWriteUsnJournalChanges
 *     SetFlagInterlocked
 */

void __fastcall NtfsFlushVolumeFlushSingleFcb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        int a5,
        volatile signed __int32 *a6)
{
  __int64 v7; // rdi
  char v8; // r14
  __int64 v9; // r14
  BOOLEAN v10; // r15
  unsigned int v11; // eax
  __int64 v12; // rdx
  char *v13; // r13
  int *v14; // r11
  __int64 v15; // rcx
  __int64 v16; // rcx
  _DWORD *v17; // r15
  char v18; // dl
  __int64 v19; // rax
  _BYTE *v20; // r15
  char v21; // al
  char v22; // al
  char v23; // al
  __int64 v24; // rcx
  __int64 v25; // r13
  ULONG v26; // eax
  SECTION_OBJECT_POINTERS *v27; // rcx
  _WORD *v28; // r14
  _QWORD *v29; // r10
  _QWORD *v30; // r14
  _WORD *v31; // r14
  char v32; // cl
  int v33; // edx
  unsigned __int8 v34; // al
  char v35; // al
  char *v36; // r14
  int v37; // ecx
  __int64 v38; // rax
  _WORD *NextChildScb; // rdx
  __int64 v40; // r10
  __int64 *v41; // r14
  __int64 *v42; // rax
  __int64 **v43; // rax
  __int64 v44; // r15
  BOOLEAN v45; // r14
  unsigned int v46; // eax
  __int64 v47; // rdx
  char v48; // al
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rdx
  bool v52; // zf
  __int64 v53; // rax
  __int64 v54; // rcx
  char v55; // al
  char v56; // al
  __int64 v57; // rcx
  unsigned int j; // eax
  unsigned int i; // eax
  __int64 v60; // rdx
  char v61; // [rsp+42h] [rbp-106h]
  char v62; // [rsp+43h] [rbp-105h] BYREF
  BOOLEAN v63; // [rsp+44h] [rbp-104h]
  BOOLEAN v64; // [rsp+45h] [rbp-103h]
  char v65; // [rsp+46h] [rbp-102h]
  char v66; // [rsp+48h] [rbp-100h]
  _WORD *v67; // [rsp+50h] [rbp-F8h]
  __int128 v68; // [rsp+58h] [rbp-F0h] BYREF
  int *v69; // [rsp+68h] [rbp-E0h]
  _BYTE *v70; // [rsp+70h] [rbp-D8h]
  _BYTE *v71; // [rsp+78h] [rbp-D0h]
  unsigned int v72; // [rsp+80h] [rbp-C8h]
  unsigned int v73; // [rsp+84h] [rbp-C4h]
  __int64 v74; // [rsp+88h] [rbp-C0h]
  _WORD *v75; // [rsp+90h] [rbp-B8h]
  int v76; // [rsp+98h] [rbp-B0h]
  _DWORD *v77; // [rsp+A0h] [rbp-A8h]
  volatile signed __int32 *v78; // [rsp+A8h] [rbp-A0h]
  __int64 v79; // [rsp+C8h] [rbp-80h]
  struct _KTHREAD *CurrentThread; // [rsp+D8h] [rbp-70h]
  struct _KTHREAD *v81; // [rsp+E0h] [rbp-68h]
  __int64 v82; // [rsp+158h] [rbp+10h]
  _BYTE *v83; // [rsp+168h] [rbp+20h]

  v83 = a4;
  v82 = a2;
  v7 = a1;
  v76 = a5;
  v79 = a3;
  v67 = 0LL;
  v75 = 0LL;
  v68 = 0LL;
  v62 = 0;
  v74 = 0LL;
  v8 = 0;
  v61 = 0;
  if ( !*(_QWORD *)(a3 + 112) )
  {
    goto LABEL_13;
  }
  v9 = 0LL;
  v10 = 0;
  v63 = 0;
  if ( *(_WORD *)a3 == 1794 )
  {
    v9 = a3;
  }
  else if ( *(_QWORD *)(a3 + 16) )
  {
    v9 = *(_QWORD *)(a3 + 176);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v9 + 16) & 0x200) != 0
      && (!v7
       || (*(_DWORD *)(v7 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(v7 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 96) + 2160LL)) )
    {
      if ( v10 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v9 + 112));
        v63 = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v9 + 96) + 10752LL), Executive, 0, 0, 0LL);
      goto LABEL_6;
    }
    if ( v10 )
    {
      break;
    }
LABEL_6:
    v10 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 112), 1u);
    v63 = v10;
    if ( !v10 )
    {
      goto LABEL_12;
    }
  }
  v11 = 0;
  v72 = 0;
  while ( v11 < 2 )
  {
    a1 = v11;
    v12 = *(_QWORD *)(v7 + 8LL * v11 + 40);
    if ( !v12 || v12 == a3 )
    {
      *(_QWORD *)(v7 + 8LL * v11 + 40) = a3;
      break;
    }
    v72 = ++v11;
  }
LABEL_12:
  v8 = 1;
  v61 = 1;
  a4 = v83;
  a2 = v82;
LABEL_13:
  if ( (!v7 || (*(_DWORD *)(v7 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x1000) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    McTemplateU0pppd_EtwWriteTransfer(a1, &flush_c1910, CurrentThread, a2, a3, *a4);
    v8 = v61;
  }
  NtfsAcquireExclusiveFcb(v7, a3, 0LL, 1);
  if ( v8 || !*(_QWORD *)(a3 + 112) )
  {
    goto LABEL_18;
  }
  NtfsReleaseFcbEx(v7, a3, 0);
  v44 = 0LL;
  v45 = 0;
  v64 = 0;
  if ( *(_WORD *)a3 == 1794 )
  {
    v44 = a3;
  }
  else if ( *(_QWORD *)(a3 + 16) )
  {
    v44 = *(_QWORD *)(a3 + 176);
  }
  while ( 2 )
  {
    if ( (*(_DWORD *)(v44 + 16) & 0x200) != 0
      && (!v7
       || (*(_DWORD *)(v7 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(v7 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v44 + 96) + 2160LL)) )
    {
      if ( v45 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v44 + 112));
        v64 = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v44 + 96) + 10752LL), Executive, 0, 0, 0LL);
LABEL_144:
      v45 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v44 + 112), 1u);
      v64 = v45;
      if ( !v45 )
      {
        goto LABEL_152;
      }
      continue;
    }
    break;
  }
  if ( !v45 )
  {
    goto LABEL_144;
  }
  v46 = 0;
  v73 = 0;
  while ( v46 < 2 )
  {
    v47 = *(_QWORD *)(v7 + 8LL * v46 + 40);
    if ( !v47 || v47 == a3 )
    {
      *(_QWORD *)(v7 + 8LL * v46 + 40) = a3;
      break;
    }
    v73 = ++v46;
  }
LABEL_152:
  v61 = 1;
  NtfsAcquireExclusiveFcb(v7, a3, 0LL, 1);
LABEL_18:
  v13 = v83;
  v14 = (int *)(a3 + 4);
  v69 = (int *)(a3 + 4);
  if ( (*v83 & 8) != 0 )
  {
    *v14 |= 0x80u;
  }
  v71 = (_BYTE *)(a3 + 4);
  if ( (*v83 & 0x10) != 0 )
  {
    *v14 |= 0x8000000u;
  }
  v15 = *(_QWORD *)(v7 + 104);
  if ( v15 && (v83[2] & 0xC) != 0 )
  {
    v74 = *(_QWORD *)(v15 + 24);
  }
  v16 = *(unsigned int *)(a3 + 8);
  if ( ((unsigned int)(v16 - 4) <= 1 || (unsigned int)v16 >= 9) && (*v14 & 0x8000) == 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 24LL) & 0x40000) != 0 && (*v14 & 0x100) == 0 )
    {
      v48 = v83[2];
      if ( (v48 & 1) != 0 )
      {
        SetFlagInterlocked((unsigned int *)(a3 + 16), 0x200u);
      }
      else if ( (v48 & 2) != 0 )
      {
        ClearFlagInterlocked((_DWORD *)(a3 + 16), 512);
      }
    }
    v28 = 0LL;
    v67 = 0LL;
    while ( 2 )
    {
      v29 = (_QWORD *)(v79 + 64);
      if ( v28 )
      {
        v30 = (_QWORD *)*((_QWORD *)v28 + 20);
      }
      else
      {
        v30 = (_QWORD *)*v29;
      }
      if ( v30 == v29 )
      {
        v31 = 0LL;
        v67 = 0LL;
      }
      else
      {
        v31 = v30 - 20;
        v67 = v31;
      }
      if ( !v31 )
      {
        goto LABEL_95;
      }
      if ( *((_DWORD *)v31 + 62) == 32 )
      {
        NextChildScb = NtfsGetNextChildScb(a3, (__int64)v31, 1);
        v75 = NextChildScb;
        if ( NextChildScb )
        {
          v41 = (__int64 *)(v31 + 80);
          v16 = *v41;
          v42 = (__int64 *)v41[1];
          if ( *(__int64 **)(*v41 + 8) != v41
            || (__int64 *)*v42 != v41
            || (*v42 = v16, *(_QWORD *)(v16 + 8) = v42, v43 = *(__int64 ***)(v40 + 8), *v43 != (__int64 *)v40) )
          {
            __fastfail(3u);
          }
          *v41 = v40;
          v41[1] = (__int64)v43;
          *v43 = v41;
          *(_QWORD *)(v40 + 8) = v41;
          v31 = NextChildScb;
          v67 = NextChildScb;
          v75 = 0LL;
        }
      }
      v78 = (volatile signed __int32 *)v31;
      if ( (!v7 || (*(_DWORD *)(v7 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x1000) != 0 )
      {
        v81 = KeGetCurrentThread();
        v31 = v67;
        McTemplateU0pp_EtwWriteTransfer(v16, &flush_c2062, v81, v67);
        v14 = v69;
      }
      _InterlockedIncrement((volatile signed __int32 *)v31 + 51);
      *v13 |= 0x80u;
      v32 = *v13 & 0xBF;
      *v13 = v32;
      v28 = v67;
      if ( v67 )
      {
        v33 = (unsigned __int16)*v67;
      }
      else
      {
        v33 = 0;
      }
      v34 = v32;
      if ( v33 == 1797 && *((_DWORD *)v67 + 62) == 128 )
      {
        v34 = v32 | 0x40;
        *v13 = v32 | 0x40;
      }
      if ( (v76 == 0) != ((v34 >> 6) & 1) )
      {
        goto LABEL_41;
      }
      v70 = v13 + 2;
      v35 = v13[2];
      if ( (v35 & 0xC) != 0 && ((v35 & 4) == 0 || *((_DWORD *)v28 + 125) != 2) )
      {
        goto LABEL_41;
      }
      LODWORD(v68) = 0;
      *(_DWORD *)(v7 + 20) = 0;
      v77 = v28 + 124;
      if ( *((_DWORD *)v28 + 62) == 32
        && ((*v13 & 1) != 0 || (v13[2] & 0x10) != 0 && (*(_DWORD *)(a3 + 176) & 0x4000) != 0)
        && (*v14 & 0x101) == 0
        && ((*v14 & 0x10) != 0 || (*(_DWORD *)(a3 + 184) & 0x20000000) != 0) )
      {
        NtfsUpdateStandardInformation((_LIST_ENTRY *)v7, a3, 0LL);
        NtfsCheckpointCurrentTransaction(v7);
      }
      v17 = v28 + 96;
      ClearFlagInterlocked((_DWORD *)v28 + 48, 0x200000);
      v18 = 0;
      v65 = 0;
      if ( (*v13 & 1) != 0 || (*v70 & 0x10) != 0 && *((_QWORD *)v28 + 61) )
      {
        v19 = *((_QWORD *)v28 + 64);
        if ( (!v19 || (*(_DWORD *)(v19 + 24) & 6) == 0)
          && (*((_DWORD *)v28 + 124) & 0x1000040) == 0
          && ((*v17 & 8) == 0 || *v77 == 128) )
        {
          v66 = 1;
          v65 = 1;
          LODWORD(v68) = NtfsFlushUserStream(v7, (__int64)v28, 0LL, 0, 0);
          NtfsNormalizeAndCleanupTransaction(v7, (NTSTATUS *)&v68);
          if ( (*v17 & 0x200) != 0 )
          {
            NtfsWriteFileSizes(v7, (__int64)v28, 0LL, 1, 1, 1);
          }
          NtfsCheckpointCurrentTransaction(v7);
          v18 = v66;
        }
      }
      v20 = v70;
      v21 = *v70;
      if ( (*v13 & 2) != 0 || (v21 & 0x10) != 0 && *((_QWORD *)v28 + 61) )
      {
        if ( (v23 = v21 & 0x10, (*v13 & 1) == 0) && !v23 || v18 )
        {
          if ( !(_DWORD)v68 )
          {
            v77 = v28 + 140;
            v24 = *((_QWORD *)v28 + 35);
            v25 = *(_QWORD *)(v24 + 16);
            if ( *(_QWORD *)(v24 + 32) )
            {
              MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v24 + 16), MmFlushForWrite);
            }
            v52 = v25 == 0;
            v13 = v83;
            if ( !v52 )
            {
              if ( (*v83 & 1) == 0 && ((*v70 & 0x10) == 0 || !*((_QWORD *)v28 + 61))
                || (v26 = 4, (*((_DWORD *)v28 + 124) & 0x40) != 0) )
              {
                v26 = 0;
              }
              if ( !NtfsPurgeCacheSection(v7, (__int64 *)v28, 0LL, 0, v26) && !*a6 )
              {
                v49 = *((_QWORD *)v28 + 64);
                if ( !v49 || (*(_DWORD *)(v49 + 24) & 6) == 0 )
                {
                  if ( !_InterlockedCompareExchange(a6, -1073741797, 0) && NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x11092Cu);
                  }
                  v28 = v67;
                }
              }
            }
            v27 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)v77 + 16LL);
            if ( v27->DataSectionObject && ((*v69 & 1) != 0 || (*((_DWORD *)v28 + 124) & 0x40) != 0) )
            {
              MmForceSectionClosed(v27, 1u);
            }
            v20 = v70;
          }
        }
      }
      v22 = *v13;
      if ( (*v13 & 8) != 0 )
      {
        *((_DWORD *)v28 + 124) |= 0x10000u;
        *((_BYTE *)v28 + 5) = 0;
        goto LABEL_40;
      }
      if ( (v22 & 0x10) != 0 )
      {
        *((_DWORD *)v28 + 124) |= 0x4000000u;
        if ( (*(_DWORD *)(*((_QWORD *)v28 + 23) + 4LL) & 0x4000005) == 1
          && *v28 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)v28 + 11) )
        {
          if ( !*((_DWORD *)v28 + 109) )
          {
            v50 = *((_QWORD *)v28 + 71);
            if ( !v50 || !*(_BYTE *)(v50 + 16) )
            {
              v51 = *((_QWORD *)v28 + 23);
              if ( (*(_DWORD *)(v51 + 4) & 0x2000000) == 0
                && (*((_DWORD *)v28 + 124) & 0x4000000) == 0
                && !*((_QWORD *)v28 + 64) )
              {
                v52 = *(_QWORD *)(v51 + 40) == 0LL;
                goto LABEL_198;
              }
            }
          }
          goto LABEL_200;
        }
      }
      else
      {
        if ( (v22 & 0x20) == 0 )
        {
          goto LABEL_40;
        }
        if ( (*(_DWORD *)(*((_QWORD *)v28 + 23) + 4LL) & 0x4000005) == 1
          && *v28 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)v28 + 11) )
        {
          if ( !*((_DWORD *)v28 + 109) )
          {
            v53 = *((_QWORD *)v28 + 71);
            if ( !v53 || !*(_BYTE *)(v53 + 16) )
            {
              v54 = *((_QWORD *)v28 + 23);
              if ( (*(_DWORD *)(v54 + 4) & 0x2000000) == 0
                && (*((_DWORD *)v28 + 124) & 0x4000000) == 0
                && !*((_QWORD *)v28 + 64) )
              {
                v52 = *(_QWORD *)(v54 + 40) == 0LL;
LABEL_198:
                if ( v52 )
                {
                  v55 = 1;
                  goto LABEL_202;
                }
              }
            }
          }
LABEL_200:
          v55 = 2;
LABEL_202:
          *((_BYTE *)v28 + 5) = v55;
LABEL_40:
          if ( (*v20 & 4) != 0 && *((_DWORD *)v28 + 125) == 2 )
          {
            ((void (__fastcall *)(__int64, _WORD *, _WORD *))qword_1C00A82B8)(v74, v28 + 250, v28 + 244);
          }
LABEL_41:
          if ( (v13[2] & 0xC) != 0 && *((_DWORD *)v28 + 125) == 1 )
          {
            ((void (__fastcall *)(__int64, _WORD *, _WORD *))qword_1C00A82B8)(v74, v28 + 250, v28 + 244);
          }
          if ( (v13[2] & 8) != 0 && *((_DWORD *)v28 + 125) == 3 )
          {
            ((void (__fastcall *)(__int64, _WORD *, _WORD *))qword_1C00A82B8)(v74, v28 + 250, v28 + 244);
          }
          NtfsDecrementScbCloseCount(v28);
          *v13 &= ~0x80u;
          v14 = v69;
          continue;
        }
      }
      break;
    }
    v55 = 0;
    goto LABEL_202;
  }
LABEL_95:
  LODWORD(v68) = 0;
  if ( (*v13 & 8) != 0 )
  {
    v38 = *(_QWORD *)(a3 + 296);
    if ( v38 )
    {
      if ( *(_DWORD *)(v38 + 248) && (*(_DWORD *)(v82 + 4) & 0x2000000) == 0 && v13[1] >= 0 )
      {
        NtfsPostUsnChangeWithOverrideOption(v7, a3, 0x80000000, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(v7);
        NtfsCheckpointCurrentTransaction(v7);
        v14 = v69;
      }
    }
  }
  v78 = (volatile signed __int32 *)(a3 + 28);
  _InterlockedDecrement((volatile signed __int32 *)(a3 + 28));
  v36 = v13 + 1;
  v71 = v13 + 1;
  v13[1] &= ~4u;
  if ( a5 == 1 )
  {
    v37 = *v14;
    if ( (*v14 & 0x100) == 0 )
    {
      if ( ((*v13 & 1) != 0 || (v13[2] & 0x10) != 0 && (*(_DWORD *)(a3 + 176) & 0x4000) != 0)
        && (v37 & 1) == 0
        && ((v37 & 0x10) != 0 || (*(_DWORD *)(a3 + 184) & 0x20000000) != 0) )
      {
        NtfsUpdateStandardInformation((_LIST_ENTRY *)v7, a3, 0LL);
        NtfsCheckpointCurrentTransaction(v7);
      }
      NtfsTeardownStructures(v7, a3, 0LL, 0, &v62);
      if ( *(_DWORD *)(v7 + 24) )
      {
        NtfsCheckpointCurrentTransaction(v7);
      }
    }
  }
  if ( *v13 < 0 )
  {
    NtfsDecrementScbCloseCount(v67);
    *v13 &= ~0x80u;
  }
  v56 = *v36;
  if ( (*v36 & 4) != 0 )
  {
    _InterlockedDecrement(v78);
    *v36 &= ~4u;
    v56 = *v36;
  }
  if ( (v56 & 8) != 0 )
  {
    NtfsDecrementScbCloseCount(v75);
    *v36 &= ~8u;
  }
  if ( !v62 )
  {
    NtfsFreeSnapshotsForFcb(v7, a3);
    if ( v61 )
    {
      if ( *(_DWORD *)(v7 + 24) )
      {
        for ( i = 0; i < 2; ++i )
        {
          v60 = *(_QWORD *)(v7 + 8LL * i + 40);
          if ( !v60 || v60 == a3 )
          {
            *(_QWORD *)(v7 + 8LL * i + 40) = a3;
            break;
          }
        }
      }
      else
      {
        v57 = a3;
        if ( *(_WORD *)a3 != 1794 )
        {
          v57 = *(_QWORD *)(a3 + 176);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v57 + 112));
        for ( j = 0; j < 2; ++j )
        {
          if ( *(_QWORD *)(v7 + 8LL * j + 40) == a3 )
          {
            *(_QWORD *)(v7 + 8LL * j + 40) = 0LL;
          }
        }
      }
    }
    NtfsReleaseFcbEx(v7, a3, 0);
  }
  if ( (*v13 & 4) != 0 )
  {
    NtfsReleaseExclusiveFcbList(v7);
  }
}
