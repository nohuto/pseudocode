/*
 * XREFs of NtfsFlushVolumeFlushSingleFcb @ 0x1C002A7D4
 * Callers:
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C00297B0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFlushVolume @ 0x1C0177120 (NtfsFlushVolume.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0004F68 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C000FDA4 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001C0AC (NtfsFreeSnapshotsForFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsRestoreScbSnapshots @ 0x1C00246CC (NtfsRestoreScbSnapshots.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037B00 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0048794 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0pppd_EtwWriteTransfer @ 0x1C0049274 (McTemplateU0pppd_EtwWriteTransfer.c)
 *     NtfsFlushVolumeExceptionFilter @ 0x1C0053758 (NtfsFlushVolumeExceptionFilter.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C006B5E0 (NtfsPostVcbIsCorrupt.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0072C34 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsFlushUserStream @ 0x1C00D4D20 (NtfsFlushUserStream.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E87BC (NtfsWriteUsnJournalChanges.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsDecrementScbCloseCount @ 0x1C0132F24 (NtfsDecrementScbCloseCount.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsPurgeCacheSection @ 0x1C0155634 (NtfsPurgeCacheSection.c)
 *     NtfsAbortTransaction @ 0x1C0155BA8 (NtfsAbortTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x1C024D580 (NtfsCleanupFailedTransaction.c)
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
  __int64 v13; // r9
  char *v14; // r13
  int *v15; // r11
  __int64 v16; // rcx
  __int64 v17; // rcx
  _DWORD *v18; // r15
  char v19; // dl
  __int64 v20; // rax
  int v21; // r9d
  _BYTE *v22; // r15
  char v23; // al
  char v24; // al
  char v25; // al
  __int64 v26; // rcx
  __int64 v27; // r13
  int v28; // eax
  SECTION_OBJECT_POINTERS *v29; // rcx
  unsigned __int16 *v30; // r14
  _QWORD *v31; // r10
  _QWORD *v32; // r14
  __int64 v33; // r14
  char v34; // cl
  int v35; // edx
  unsigned __int8 v36; // al
  char v37; // al
  char *v38; // r14
  int v39; // ecx
  __int64 v40; // rax
  _QWORD *NextChildScb; // rdx
  __int64 v42; // r10
  _QWORD *v43; // r14
  _QWORD *v44; // rax
  _QWORD *v45; // rax
  __int64 v46; // r15
  BOOLEAN v47; // r14
  unsigned int v48; // eax
  __int64 v49; // rdx
  char v50; // al
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rdx
  bool v54; // zf
  __int64 v55; // rax
  __int64 v56; // rcx
  char v57; // al
  char v58; // al
  __int64 v59; // rcx
  unsigned int j; // eax
  unsigned int i; // eax
  __int64 v62; // rdx
  char v63; // [rsp+42h] [rbp-106h]
  char v64; // [rsp+43h] [rbp-105h] BYREF
  BOOLEAN v65; // [rsp+44h] [rbp-104h]
  BOOLEAN v66; // [rsp+45h] [rbp-103h]
  char v67; // [rsp+46h] [rbp-102h]
  char v68; // [rsp+48h] [rbp-100h]
  unsigned __int16 *v69; // [rsp+50h] [rbp-F8h]
  __int128 v70; // [rsp+58h] [rbp-F0h] BYREF
  int *v71; // [rsp+68h] [rbp-E0h]
  _BYTE *v72; // [rsp+70h] [rbp-D8h]
  _BYTE *v73; // [rsp+78h] [rbp-D0h]
  unsigned int v74; // [rsp+80h] [rbp-C8h]
  unsigned int v75; // [rsp+84h] [rbp-C4h]
  __int64 v76; // [rsp+88h] [rbp-C0h]
  _QWORD *v77; // [rsp+90h] [rbp-B8h]
  int v78; // [rsp+98h] [rbp-B0h]
  _DWORD *v79; // [rsp+A0h] [rbp-A8h]
  volatile signed __int32 *v80; // [rsp+A8h] [rbp-A0h]
  __int64 v81; // [rsp+C8h] [rbp-80h]
  struct _KTHREAD *CurrentThread; // [rsp+D8h] [rbp-70h]
  struct _KTHREAD *v83; // [rsp+E0h] [rbp-68h]
  __int64 v84; // [rsp+158h] [rbp+10h]
  _BYTE *v85; // [rsp+168h] [rbp+20h]

  v85 = a4;
  v84 = a2;
  v7 = a1;
  v78 = a5;
  v81 = a3;
  v69 = 0LL;
  v77 = 0LL;
  v70 = 0LL;
  v64 = 0;
  v76 = 0LL;
  v8 = 0;
  v63 = 0;
  if ( !*(_QWORD *)(a3 + 112) )
    goto LABEL_13;
  v9 = 0LL;
  v10 = 0;
  v65 = 0;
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
        v65 = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v9 + 96) + 10752LL), Executive, 0, 0, 0LL);
      goto LABEL_6;
    }
    if ( v10 )
      break;
LABEL_6:
    v10 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 112), 1u);
    v65 = v10;
    if ( !v10 )
      goto LABEL_12;
  }
  v11 = 0;
  v74 = 0;
  while ( v11 < 2 )
  {
    LODWORD(a1) = v11;
    v12 = *(_QWORD *)(v7 + 8LL * v11 + 40);
    if ( !v12 || v12 == a3 )
    {
      *(_QWORD *)(v7 + 8LL * v11 + 40) = a3;
      break;
    }
    v74 = ++v11;
  }
LABEL_12:
  v8 = 1;
  v63 = 1;
  a4 = v85;
  LODWORD(a2) = v84;
LABEL_13:
  if ( (!v7 || (*(_DWORD *)(v7 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    McTemplateU0pppd_EtwWriteTransfer(a1, (unsigned int)&flush_c1910, (_DWORD)CurrentThread, a2, a3, *a4);
    v8 = v63;
  }
  NtfsAcquireExclusiveFcb(v7, a3, 0LL, 1);
  if ( v8 || !*(_QWORD *)(a3 + 112) )
    goto LABEL_18;
  NtfsReleaseFcbEx(v7, a3, 0);
  v46 = 0LL;
  v47 = 0;
  v66 = 0;
  if ( *(_WORD *)a3 == 1794 )
  {
    v46 = a3;
  }
  else if ( *(_QWORD *)(a3 + 16) )
  {
    v46 = *(_QWORD *)(a3 + 176);
  }
  while ( 2 )
  {
    if ( (*(_DWORD *)(v46 + 16) & 0x200) != 0
      && (!v7
       || (*(_DWORD *)(v7 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(v7 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v46 + 96) + 2160LL)) )
    {
      if ( v47 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v46 + 112));
        v66 = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v46 + 96) + 10752LL), Executive, 0, 0, 0LL);
LABEL_144:
      v47 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v46 + 112), 1u);
      v66 = v47;
      if ( !v47 )
        goto LABEL_152;
      continue;
    }
    break;
  }
  if ( !v47 )
    goto LABEL_144;
  v48 = 0;
  v75 = 0;
  while ( v48 < 2 )
  {
    v49 = *(_QWORD *)(v7 + 8LL * v48 + 40);
    if ( !v49 || v49 == a3 )
    {
      *(_QWORD *)(v7 + 8LL * v48 + 40) = a3;
      break;
    }
    v75 = ++v48;
  }
LABEL_152:
  v63 = 1;
  NtfsAcquireExclusiveFcb(v7, a3, 0LL, 1);
LABEL_18:
  v14 = v85;
  v15 = (int *)(a3 + 4);
  v71 = (int *)(a3 + 4);
  if ( (*v85 & 8) != 0 )
    *v15 |= 0x80u;
  v73 = (_BYTE *)(a3 + 4);
  if ( (*v85 & 0x10) != 0 )
    *v15 |= 0x8000000u;
  v16 = *(_QWORD *)(v7 + 104);
  if ( v16 && (v85[2] & 0xC) != 0 )
    v76 = *(_QWORD *)(v16 + 24);
  v17 = *(unsigned int *)(a3 + 8);
  if ( ((unsigned int)(v17 - 4) <= 1 || (unsigned int)v17 >= 9) && (*v15 & 0x8000) == 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 24LL) & 0x40000) != 0 && (*v15 & 0x100) == 0 )
    {
      v50 = v85[2];
      if ( (v50 & 1) != 0 )
      {
        SetFlagInterlocked((unsigned int *)(a3 + 16), 0x200u);
      }
      else if ( (v50 & 2) != 0 )
      {
        ClearFlagInterlocked((_DWORD *)(a3 + 16), 512);
      }
    }
    v30 = 0LL;
    v69 = 0LL;
    while ( 2 )
    {
      v31 = (_QWORD *)(v81 + 64);
      if ( v30 )
        v32 = (_QWORD *)*((_QWORD *)v30 + 20);
      else
        v32 = (_QWORD *)*v31;
      if ( v32 == v31 )
      {
        v33 = 0LL;
        v69 = 0LL;
      }
      else
      {
        v33 = (__int64)(v32 - 20);
        v69 = (unsigned __int16 *)v33;
      }
      if ( !v33 )
        goto LABEL_95;
      if ( *(_DWORD *)(v33 + 248) == 32 )
      {
        NextChildScb = NtfsGetNextChildScb(a3, v33, 1);
        v77 = NextChildScb;
        if ( NextChildScb )
        {
          v43 = (_QWORD *)(v33 + 160);
          v17 = *v43;
          v44 = (_QWORD *)v43[1];
          if ( *(_QWORD **)(*v43 + 8LL) != v43
            || (_QWORD *)*v44 != v43
            || (*v44 = v17, *(_QWORD *)(v17 + 8) = v44, v45 = *(_QWORD **)(v42 + 8), *v45 != v42) )
          {
            __fastfail(3u);
          }
          *v43 = v42;
          v43[1] = v45;
          *v45 = v43;
          *(_QWORD *)(v42 + 8) = v43;
          v33 = (__int64)NextChildScb;
          v69 = (unsigned __int16 *)NextChildScb;
          v77 = 0LL;
        }
      }
      v80 = (volatile signed __int32 *)v33;
      if ( (!v7 || (*(_DWORD *)(v7 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x1000) != 0 )
      {
        v83 = KeGetCurrentThread();
        v33 = (__int64)v69;
        McTemplateU0pp_EtwWriteTransfer(v17, &flush_c2062, v83, v69);
        v15 = v71;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v33 + 204));
      *v14 |= 0x80u;
      v34 = *v14 & 0xBF;
      *v14 = v34;
      v30 = v69;
      if ( v69 )
        v35 = *v69;
      else
        v35 = 0;
      v36 = v34;
      if ( v35 == 1797 && *((_DWORD *)v69 + 62) == 128 )
      {
        v36 = v34 | 0x40;
        *v14 = v34 | 0x40;
      }
      if ( (v78 == 0) != ((v36 >> 6) & 1) )
        goto LABEL_41;
      v72 = v14 + 2;
      v37 = v14[2];
      if ( (v37 & 0xC) != 0 && ((v37 & 4) == 0 || *((_DWORD *)v30 + 125) != 2) )
        goto LABEL_41;
      LODWORD(v70) = 0;
      *(_DWORD *)(v7 + 20) = 0;
      v79 = v30 + 124;
      if ( *((_DWORD *)v30 + 62) == 32
        && ((*v14 & 1) != 0 || (v14[2] & 0x10) != 0 && (*(_DWORD *)(a3 + 176) & 0x4000) != 0)
        && (*v15 & 0x101) == 0
        && ((*v15 & 0x10) != 0 || (*(_DWORD *)(a3 + 184) & 0x20000000) != 0) )
      {
        NtfsUpdateStandardInformation(v7, a3, 0LL, v13);
        NtfsCheckpointCurrentTransaction(v7);
      }
      v18 = v30 + 96;
      ClearFlagInterlocked((_DWORD *)v30 + 48, 0x200000);
      v19 = 0;
      v67 = 0;
      if ( (*v14 & 1) != 0 || (*v72 & 0x10) != 0 && *((_QWORD *)v30 + 61) )
      {
        v20 = *((_QWORD *)v30 + 64);
        if ( (!v20 || (*(_DWORD *)(v20 + 24) & 6) == 0)
          && (*((_DWORD *)v30 + 124) & 0x1000040) == 0
          && ((*v18 & 8) == 0 || *v79 == 128) )
        {
          v68 = 1;
          v67 = 1;
          LODWORD(v70) = NtfsFlushUserStream(v7, (_DWORD)v30, 0, 0, 0);
          NtfsNormalizeAndCleanupTransaction(v7, (NTSTATUS *)&v70);
          if ( (*v18 & 0x200) != 0 )
          {
            LOBYTE(v21) = 1;
            NtfsWriteFileSizes(v7, (_DWORD)v30, 0, v21, 1, 1);
          }
          NtfsCheckpointCurrentTransaction(v7);
          v19 = v68;
        }
      }
      v22 = v72;
      v23 = *v72;
      if ( (*v14 & 2) != 0 || (v23 & 0x10) != 0 && *((_QWORD *)v30 + 61) )
      {
        if ( (v25 = v23 & 0x10, (*v14 & 1) == 0) && !v25 || v19 )
        {
          if ( !(_DWORD)v70 )
          {
            v79 = v30 + 140;
            v26 = *((_QWORD *)v30 + 35);
            v27 = *(_QWORD *)(v26 + 16);
            if ( *(_QWORD *)(v26 + 32) )
              MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v26 + 16), MmFlushForWrite);
            v54 = v27 == 0;
            v14 = v85;
            if ( !v54 )
            {
              if ( (*v85 & 1) == 0 && ((*v72 & 0x10) == 0 || !*((_QWORD *)v30 + 61))
                || (v28 = 4, (*((_DWORD *)v30 + 124) & 0x40) != 0) )
              {
                v28 = 0;
              }
              if ( !(unsigned __int8)NtfsPurgeCacheSection(v7, v30, 0LL, 0LL, v28) && !*a6 )
              {
                v51 = *((_QWORD *)v30 + 64);
                if ( !v51 || (*(_DWORD *)(v51 + 24) & 6) == 0 )
                {
                  if ( !_InterlockedCompareExchange(a6, -1073741797, 0) && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x11092Cu);
                  v30 = v69;
                }
              }
            }
            v29 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)v79 + 16LL);
            if ( v29->DataSectionObject && ((*v71 & 1) != 0 || (*((_DWORD *)v30 + 124) & 0x40) != 0) )
              MmForceSectionClosed(v29, 1u);
            v22 = v72;
          }
        }
      }
      v24 = *v14;
      if ( (*v14 & 8) != 0 )
      {
        *((_DWORD *)v30 + 124) |= 0x10000u;
        *((_BYTE *)v30 + 5) = 0;
        goto LABEL_40;
      }
      if ( (v24 & 0x10) != 0 )
      {
        *((_DWORD *)v30 + 124) |= 0x4000000u;
        if ( (*(_DWORD *)(*((_QWORD *)v30 + 23) + 4LL) & 0x4000005) == 1
          && *v30 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)v30 + 11) )
        {
          if ( !*((_DWORD *)v30 + 109) )
          {
            v52 = *((_QWORD *)v30 + 71);
            if ( !v52 || !*(_BYTE *)(v52 + 16) )
            {
              v53 = *((_QWORD *)v30 + 23);
              if ( (*(_DWORD *)(v53 + 4) & 0x2000000) == 0
                && (*((_DWORD *)v30 + 124) & 0x4000000) == 0
                && !*((_QWORD *)v30 + 64) )
              {
                v54 = *(_QWORD *)(v53 + 40) == 0LL;
                goto LABEL_198;
              }
            }
          }
          goto LABEL_200;
        }
      }
      else
      {
        if ( (v24 & 0x20) == 0 )
          goto LABEL_40;
        if ( (*(_DWORD *)(*((_QWORD *)v30 + 23) + 4LL) & 0x4000005) == 1
          && *v30 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)v30 + 11) )
        {
          if ( !*((_DWORD *)v30 + 109) )
          {
            v55 = *((_QWORD *)v30 + 71);
            if ( !v55 || !*(_BYTE *)(v55 + 16) )
            {
              v56 = *((_QWORD *)v30 + 23);
              if ( (*(_DWORD *)(v56 + 4) & 0x2000000) == 0
                && (*((_DWORD *)v30 + 124) & 0x4000000) == 0
                && !*((_QWORD *)v30 + 64) )
              {
                v54 = *(_QWORD *)(v56 + 40) == 0LL;
LABEL_198:
                if ( v54 )
                {
                  v57 = 1;
                  goto LABEL_202;
                }
              }
            }
          }
LABEL_200:
          v57 = 2;
LABEL_202:
          *((_BYTE *)v30 + 5) = v57;
LABEL_40:
          if ( (*v22 & 4) != 0 && *((_DWORD *)v30 + 125) == 2 )
            ((void (__fastcall *)(__int64, unsigned __int16 *, unsigned __int16 *))qword_1C00A82B8)(
              v76,
              v30 + 250,
              v30 + 244);
LABEL_41:
          if ( (v14[2] & 0xC) != 0 && *((_DWORD *)v30 + 125) == 1 )
            ((void (__fastcall *)(__int64, unsigned __int16 *, unsigned __int16 *))qword_1C00A82B8)(
              v76,
              v30 + 250,
              v30 + 244);
          if ( (v14[2] & 8) != 0 && *((_DWORD *)v30 + 125) == 3 )
            ((void (__fastcall *)(__int64, unsigned __int16 *, unsigned __int16 *))qword_1C00A82B8)(
              v76,
              v30 + 250,
              v30 + 244);
          NtfsDecrementScbCloseCount(v30);
          *v14 &= ~0x80u;
          v15 = v71;
          continue;
        }
      }
      break;
    }
    v57 = 0;
    goto LABEL_202;
  }
LABEL_95:
  LODWORD(v70) = 0;
  if ( (*v14 & 8) != 0 )
  {
    v40 = *(_QWORD *)(a3 + 288);
    if ( v40 )
    {
      if ( *(_DWORD *)(v40 + 248) && (*(_DWORD *)(v84 + 4) & 0x2000000) == 0 && v14[1] >= 0 )
      {
        NtfsPostUsnChangeWithOverrideOption(v7, a3, 0x80000000, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(v7);
        NtfsCheckpointCurrentTransaction(v7);
        v15 = v71;
      }
    }
  }
  v80 = (volatile signed __int32 *)(a3 + 28);
  _InterlockedDecrement((volatile signed __int32 *)(a3 + 28));
  v38 = v14 + 1;
  v73 = v14 + 1;
  v14[1] &= ~4u;
  if ( a5 == 1 )
  {
    v39 = *v15;
    if ( (*v15 & 0x100) == 0 )
    {
      if ( ((*v14 & 1) != 0 || (v14[2] & 0x10) != 0 && (*(_DWORD *)(a3 + 176) & 0x4000) != 0)
        && (v39 & 1) == 0
        && ((v39 & 0x10) != 0 || (*(_DWORD *)(a3 + 184) & 0x20000000) != 0) )
      {
        NtfsUpdateStandardInformation(v7, a3, 0LL, v13);
        NtfsCheckpointCurrentTransaction(v7);
      }
      NtfsTeardownStructures(v7, a3, (__int64)&v64);
      if ( *(_DWORD *)(v7 + 24) )
        NtfsCheckpointCurrentTransaction(v7);
    }
  }
  if ( *v14 < 0 )
  {
    NtfsDecrementScbCloseCount(v69);
    *v14 &= ~0x80u;
  }
  v58 = *v38;
  if ( (*v38 & 4) != 0 )
  {
    _InterlockedDecrement(v80);
    *v38 &= ~4u;
    v58 = *v38;
  }
  if ( (v58 & 8) != 0 )
  {
    NtfsDecrementScbCloseCount(v77);
    *v38 &= ~8u;
  }
  if ( !v64 )
  {
    NtfsFreeSnapshotsForFcb(v7, a3);
    if ( v63 )
    {
      if ( *(_DWORD *)(v7 + 24) )
      {
        for ( i = 0; i < 2; ++i )
        {
          v62 = *(_QWORD *)(v7 + 8LL * i + 40);
          if ( !v62 || v62 == a3 )
          {
            *(_QWORD *)(v7 + 8LL * i + 40) = a3;
            break;
          }
        }
      }
      else
      {
        v59 = a3;
        if ( *(_WORD *)a3 != 1794 )
          v59 = *(_QWORD *)(a3 + 176);
        ExReleaseResourceLite(*(PERESOURCE *)(v59 + 112));
        for ( j = 0; j < 2; ++j )
        {
          if ( *(_QWORD *)(v7 + 8LL * j + 40) == a3 )
            *(_QWORD *)(v7 + 8LL * j + 40) = 0LL;
        }
      }
    }
    NtfsReleaseFcbEx(v7, a3, 0);
  }
  if ( (*v14 & 4) != 0 )
    NtfsReleaseExclusiveFcbList(v7);
}
