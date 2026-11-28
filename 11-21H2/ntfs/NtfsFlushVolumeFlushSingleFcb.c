/*
 * XREFs of NtfsFlushVolumeFlushSingleFcb @ 0x1C002B154
 * Callers:
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C002A0B0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 * Callees:
 *     NtfsRestoreScbSnapshots @ 0x1C0007780 (NtfsRestoreScbSnapshots.c)
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0011844 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001B02C (NtfsFreeSnapshotsForFcb.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C001FAF8 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C002CCD8 (NtfsReleasePagingResourcePriv.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0037A08 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0pppd_EtwWriteTransfer @ 0x1C0037D7C (McTemplateU0pppd_EtwWriteTransfer.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     NtfsFlushVolumeExceptionFilter @ 0x1C0050CB8 (NtfsFlushVolumeExceptionFilter.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C006834C (NtfsPostVcbIsCorrupt.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C006FE7C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C5048 (NtfsDecrementScbCloseCount.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0100E4C (NtfsWriteUsnJournalChanges.c)
 *     NtfsFlushUserStream @ 0x1C011CF28 (NtfsFlushUserStream.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPurgeCacheSection @ 0x1C01554CC (NtfsPurgeCacheSection.c)
 *     NtfsAbortTransaction @ 0x1C01804C4 (NtfsAbortTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x1C02443A4 (NtfsCleanupFailedTransaction.c)
 */

void __fastcall NtfsFlushVolumeFlushSingleFcb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        volatile signed __int32 *a4,
        int a5,
        volatile signed __int32 *a6)
{
  __int64 v7; // rsi
  __int64 v8; // rdi
  char v9; // r15
  __int64 v10; // r13
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 v14; // r8
  unsigned int v15; // eax
  __int64 v16; // rdx
  char v17; // al
  __int64 v18; // rcx
  unsigned int v19; // ecx
  int v20; // edx
  char v21; // al
  __int64 v22; // r15
  _QWORD *NextChildScb; // rax
  __int64 v24; // rcx
  int v25; // r11d
  _QWORD *v26; // r15
  _QWORD *v27; // r10
  _QWORD *v28; // r15
  __int64 v29; // r8
  _QWORD *v30; // rdx
  _QWORD *v31; // rdx
  unsigned __int8 v32; // cl
  int v33; // edx
  unsigned __int8 v34; // al
  char v35; // al
  int v36; // eax
  _DWORD *v37; // r12
  char v38; // r13
  __int64 v39; // rax
  int v40; // r9d
  char v41; // al
  char v42; // al
  __int64 v43; // rcx
  __int64 v44; // r13
  int v45; // eax
  __int64 v46; // rax
  SECTION_OBJECT_POINTERS *v47; // rcx
  char v48; // al
  __int64 v49; // rax
  __int64 v50; // rcx
  char v51; // al
  char v52; // al
  __int64 v53; // rax
  int v54; // ecx
  char v55; // al
  __int64 v56; // rcx
  __int64 v57; // rax
  _QWORD *v58; // rcx
  _QWORD *v59; // rax
  char v60; // [rsp+42h] [rbp-F6h]
  char v61; // [rsp+43h] [rbp-F5h] BYREF
  char v62; // [rsp+44h] [rbp-F4h]
  unsigned __int16 *v63; // [rsp+48h] [rbp-F0h]
  __int128 v64; // [rsp+50h] [rbp-E8h] BYREF
  unsigned int v65; // [rsp+64h] [rbp-D4h]
  unsigned int v66; // [rsp+68h] [rbp-D0h]
  __int64 v67; // [rsp+70h] [rbp-C8h]
  _QWORD *v68; // [rsp+78h] [rbp-C0h]
  int v69; // [rsp+80h] [rbp-B8h]
  volatile signed __int32 *v70; // [rsp+88h] [rbp-B0h]
  char *v71; // [rsp+90h] [rbp-A8h]
  _QWORD *v72; // [rsp+B0h] [rbp-88h]
  _QWORD *v73; // [rsp+B8h] [rbp-80h]
  struct _KTHREAD *CurrentThread; // [rsp+C8h] [rbp-70h]
  struct _KTHREAD *v75; // [rsp+D0h] [rbp-68h]
  __int64 v76; // [rsp+148h] [rbp+10h]

  v76 = a2;
  v7 = a3;
  v8 = a1;
  v69 = a5;
  v70 = a4;
  v71 = (char *)a4;
  v63 = 0LL;
  v68 = 0LL;
  v64 = 0LL;
  v61 = 0;
  v67 = 0LL;
  v9 = 0;
  v60 = 0;
  if ( *(_QWORD *)(a3 + 112) )
  {
    LOBYTE(a3) = 1;
    v10 = 2LL;
    if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v7, a3) )
    {
      v11 = 0;
      v65 = 0;
      while ( v11 < 2 )
      {
        LODWORD(a1) = v11;
        v12 = *(_QWORD *)(v8 + 8LL * v11 + 40);
        if ( !v12 || v12 == v7 )
        {
          *(_QWORD *)(v8 + 8LL * v11 + 40) = v7;
          break;
        }
        v65 = ++v11;
      }
    }
    v9 = 1;
    v60 = 1;
    LODWORD(a2) = v76;
  }
  else
  {
    v10 = 2LL;
  }
  if ( (!v8 || (*(_DWORD *)(v8 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    McTemplateU0pppd_EtwWriteTransfer(a1, (unsigned int)&flush_c1915, (_DWORD)CurrentThread, a2, v7, *a4);
    v9 = v60;
  }
  NtfsAcquireExclusiveFcb(v8, v7, 0LL, 1);
  if ( !v9 && *(_QWORD *)(v7 + 112) )
  {
    NtfsReleaseFcbEx(v8, v7, 0);
    LOBYTE(v14) = 1;
    if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(v8, v7, v14) )
    {
      v15 = 0;
      v66 = 0;
      while ( v15 < 2 )
      {
        v16 = *(_QWORD *)(v8 + 8LL * v15 + 40);
        if ( !v16 || v16 == v7 )
        {
          *(_QWORD *)(v8 + 8LL * v15 + 40) = v7;
          break;
        }
        v66 = ++v15;
      }
    }
    v60 = 1;
    NtfsAcquireExclusiveFcb(v8, v7, 0LL, 1);
  }
  v17 = *(_BYTE *)a4;
  if ( (*(_BYTE *)a4 & 8) != 0 )
  {
    *(_DWORD *)(v7 + 4) |= 0x80u;
    v17 = *(_BYTE *)a4;
  }
  if ( (v17 & 0x10) != 0 )
    *(_DWORD *)(v7 + 4) |= 0x8000000u;
  v18 = *(_QWORD *)(v8 + 104);
  if ( v18 && (*((_BYTE *)a4 + 2) & 0xC) != 0 )
    v67 = *(_QWORD *)(v18 + 24);
  v19 = *(_DWORD *)(v7 + 8);
  if ( v19 - 4 <= 1 || v19 >= 9 )
  {
    v20 = *(_DWORD *)(v7 + 4);
    if ( (v20 & 0x8000) == 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v7 + 96) + 24LL) & 0x40000) != 0 && (v20 & 0x100) == 0 )
      {
        v21 = *((_BYTE *)a4 + 2);
        if ( (v21 & 1) != 0 )
        {
          SetFlagInterlocked((unsigned int *)(v7 + 16), 0x200u);
        }
        else if ( (v21 & 2) != 0 )
        {
          ClearFlagInterlocked((_DWORD *)(v7 + 16), 512);
        }
      }
      v22 = 0LL;
      v63 = 0LL;
      while ( 1 )
      {
        NextChildScb = NtfsGetNextChildScb(v7, v22, 1);
        v26 = NextChildScb;
        v63 = (unsigned __int16 *)NextChildScb;
        if ( !NextChildScb )
          goto LABEL_140;
        if ( *((_DWORD *)NextChildScb + 62) == 32 )
        {
          v27 = NtfsGetNextChildScb(v24, (__int64)NextChildScb, 1);
          v68 = v27;
          if ( v27 )
          {
            v28 = v26 + 20;
            v29 = *v28;
            v30 = (_QWORD *)v28[1];
            if ( *(_QWORD **)(*v28 + 8LL) != v28 || (_QWORD *)*v30 != v28 )
              __fastfail(3u);
            *v30 = v29;
            *(_QWORD *)(v29 + 8) = v30;
            v31 = *(_QWORD **)(v7 + 72);
            if ( *v31 != v7 + 64 )
              __fastfail(3u);
            *v28 = v7 + 64;
            v28[1] = v31;
            *v31 = v28;
            *(_QWORD *)(v7 + 72) = v28;
            v26 = v27;
            v63 = (unsigned __int16 *)v27;
            v68 = 0LL;
          }
        }
        v72 = v26;
        if ( (!v8 || (*(_DWORD *)(v8 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
        {
          v75 = KeGetCurrentThread();
          v26 = v63;
          McTemplateU0pp_EtwWriteTransfer(v24, &flush_c2067, v75);
          v25 = 1797;
        }
        _InterlockedIncrement((volatile signed __int32 *)v26 + 51);
        *(_BYTE *)a4 |= 0x80u;
        v32 = *(_BYTE *)a4 & 0xBF;
        *(_BYTE *)a4 = v32;
        v22 = (__int64)v63;
        if ( v63 )
          v33 = *v63;
        else
          v33 = 0;
        v34 = v32;
        if ( v33 == v25 && *((_DWORD *)v63 + 62) == 128 )
        {
          v34 = v32 | 0x40;
          *(_BYTE *)a4 = v32 | 0x40;
        }
        if ( (v69 == 0) == ((v34 >> 6) & 1) )
        {
          v35 = *((_BYTE *)a4 + 2);
          if ( (v35 & 0xC) == 0 || (v35 & 4) != 0 && *(_DWORD *)(v22 + 500) == 2 )
            break;
        }
LABEL_133:
        v52 = *((_BYTE *)a4 + 2);
        if ( (v52 & 0xC) != 0 && *(_DWORD *)(v22 + 500) == 1 )
        {
          ((void (__fastcall *)(__int64, __int64, __int64))qword_1C00A42D0)(v67, v22 + 500, v22 + 488);
          v52 = *((_BYTE *)v70 + 2);
        }
        if ( (v52 & 8) != 0 && *(_DWORD *)(v22 + 500) == 3 )
          ((void (__fastcall *)(__int64, __int64, __int64))qword_1C00A42D0)(v67, v22 + 500, v22 + 488);
        NtfsDecrementScbCloseCount(v22);
        *(_BYTE *)a4 &= ~0x80u;
      }
      LODWORD(v64) = 0;
      *(_DWORD *)(v8 + 20) = 0;
      if ( *(_DWORD *)(v22 + 248) == 32
        && ((*(_BYTE *)a4 & 1) != 0 || (*((_BYTE *)a4 + 2) & 0x10) != 0 && (*(_DWORD *)(v7 + 176) & 0x4000) != 0) )
      {
        v36 = *(_DWORD *)(v7 + 4);
        if ( (v36 & 0x101) == 0 && ((v36 & 0x10) != 0 || (*(_DWORD *)(v7 + 184) & 0x20000000) != 0) )
        {
          NtfsUpdateStandardInformation(v8, v7, 0LL, v13);
          NtfsCheckpointCurrentTransaction(v8);
        }
      }
      v37 = (_DWORD *)(v22 + 192);
      ClearFlagInterlocked((_DWORD *)(v22 + 192), 0x200000);
      v38 = 0;
      v62 = 0;
      if ( (*(_BYTE *)a4 & 1) != 0 || (*((_BYTE *)a4 + 2) & 0x10) != 0 && *(_QWORD *)(v22 + 488) )
      {
        v39 = *(_QWORD *)(v22 + 512);
        if ( (!v39 || (*(_DWORD *)(v39 + 24) & 6) == 0)
          && (*(_DWORD *)(v22 + 496) & 0x1000040) == 0
          && ((*v37 & 8) == 0 || *(_DWORD *)(v22 + 248) == 128) )
        {
          v38 = 1;
          v62 = 1;
          LODWORD(v64) = NtfsFlushUserStream(v8, v22, 0, 0, 0);
          NtfsNormalizeAndCleanupTransaction(v8, (NTSTATUS *)&v64);
          if ( (*v37 & 0x200) != 0 )
          {
            LOBYTE(v40) = 1;
            NtfsWriteFileSizes(v8, v22, 0, v40, 1, 1);
          }
          NtfsCheckpointCurrentTransaction(v8);
        }
      }
      v41 = v71[2];
      if ( ((*(_BYTE *)a4 & 2) != 0 || (v41 & 0x10) != 0 && *(_QWORD *)(v22 + 488))
        && ((*(_BYTE *)a4 & 1) == 0 && (v42 = v41 & 0x10) == 0 || v38)
        && !(_DWORD)v64 )
      {
        v73 = (_QWORD *)(v22 + 280);
        v43 = *(_QWORD *)(v22 + 280);
        v44 = *(_QWORD *)(v43 + 16);
        if ( *(_QWORD *)(v43 + 32) )
          MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v43 + 16), MmFlushForWrite);
        if ( v44 )
        {
          if ( (*(_BYTE *)a4 & 1) == 0 && ((*((_BYTE *)a4 + 2) & 0x10) == 0 || !*(_QWORD *)(v22 + 488))
            || (v45 = 4, (*(_DWORD *)(v22 + 496) & 0x40) != 0) )
          {
            v45 = 0;
          }
          if ( !(unsigned __int8)NtfsPurgeCacheSection(v8, v22, 0LL, 0LL, v45) && !*a6 )
          {
            v46 = *(_QWORD *)(v22 + 512);
            if ( !v46 || (*(_DWORD *)(v46 + 24) & 6) == 0 )
            {
              if ( !_InterlockedCompareExchange(a6, -1073741797, 0) && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x110931u);
              v22 = (__int64)v63;
            }
          }
        }
        v47 = (SECTION_OBJECT_POINTERS *)(*v73 + 16LL);
        if ( v47->DataSectionObject && ((*(_DWORD *)(v7 + 4) & 1) != 0 || (*(_DWORD *)(v22 + 496) & 0x40) != 0) )
          MmForceSectionClosed(v47, 1u);
      }
      v48 = *(_BYTE *)a4;
      if ( (*(_BYTE *)a4 & 8) != 0 )
      {
        *(_DWORD *)(v22 + 496) |= 0x10000u;
        *(_BYTE *)(v22 + 5) = 0;
      }
      else
      {
        if ( (v48 & 0x10) != 0 )
        {
          *(_DWORD *)(v22 + 496) |= 0x4000000u;
        }
        else if ( (v48 & 0x20) == 0 )
        {
          goto LABEL_130;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v22 + 184) + 4LL) & 0x4000005) == 1
          && *(_WORD *)v22 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)(v22 + 88)) )
        {
          if ( *(_DWORD *)(v22 + 436)
            || (v49 = *(_QWORD *)(v22 + 568)) != 0 && *(_BYTE *)(v49 + 16)
            || (v50 = *(_QWORD *)(v22 + 184), (*(_DWORD *)(v50 + 4) & 0x2000000) != 0)
            || (*(_DWORD *)(v22 + 496) & 0x4000000) != 0
            || *(_QWORD *)(v22 + 512)
            || *(_QWORD *)(v50 + 40) )
          {
            v51 = 2;
          }
          else
          {
            v51 = 1;
          }
        }
        else
        {
          v51 = 0;
        }
        *(_BYTE *)(v22 + 5) = v51;
      }
LABEL_130:
      v10 = 2LL;
      if ( (*((_BYTE *)a4 + 2) & 4) != 0 && *(_DWORD *)(v22 + 500) == 2 )
        ((void (__fastcall *)(__int64, __int64, __int64))qword_1C00A42D0)(v67, v22 + 500, v22 + 488);
      goto LABEL_133;
    }
  }
LABEL_140:
  LODWORD(v64) = 0;
  if ( (*(_BYTE *)a4 & 8) != 0 )
  {
    v53 = *(_QWORD *)(v7 + 288);
    if ( v53 )
    {
      if ( *(_DWORD *)(v53 + 248) && (*(_DWORD *)(v76 + 4) & 0x2000000) == 0 && *((char *)a4 + 1) >= 0 )
      {
        NtfsPostUsnChangeWithOverrideOption(v8, v7, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(v8);
        NtfsCheckpointCurrentTransaction(v8);
      }
    }
  }
  v70 = (volatile signed __int32 *)(v7 + 28);
  _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
  *((_BYTE *)a4 + 1) &= ~4u;
  if ( a5 == 1 )
  {
    v54 = *(_DWORD *)(v7 + 4);
    if ( (v54 & 0x100) == 0 )
    {
      if ( ((*(_BYTE *)a4 & 1) != 0 || (*((_BYTE *)a4 + 2) & 0x10) != 0 && (*(_DWORD *)(v7 + 176) & 0x4000) != 0)
        && (v54 & 1) == 0
        && ((v54 & 0x10) != 0 || (*(_DWORD *)(v7 + 184) & 0x20000000) != 0) )
      {
        NtfsUpdateStandardInformation(v8, v7, 0LL, v13);
        NtfsCheckpointCurrentTransaction(v8);
      }
      NtfsTeardownStructures(v8, v7, (__int64)&v61);
      if ( *(_DWORD *)(v8 + 24) )
        NtfsCheckpointCurrentTransaction(v8);
    }
  }
  if ( *(char *)a4 < 0 )
  {
    NtfsDecrementScbCloseCount(v63);
    *(_BYTE *)a4 &= ~0x80u;
  }
  v55 = *((_BYTE *)a4 + 1);
  if ( (v55 & 4) != 0 )
  {
    _InterlockedDecrement(v70);
    *((_BYTE *)a4 + 1) &= ~4u;
    v55 = *((_BYTE *)a4 + 1);
  }
  if ( (v55 & 8) != 0 )
  {
    NtfsDecrementScbCloseCount(v68);
    *((_BYTE *)a4 + 1) &= ~8u;
  }
  if ( !v61 )
  {
    NtfsFreeSnapshotsForFcb(v8, v7);
    if ( v60 )
    {
      if ( *(_DWORD *)(v8 + 24) )
      {
        v57 = 0LL;
        v58 = (_QWORD *)(v8 + 40);
        while ( *v58 && *v58 != v7 )
        {
          v57 = (unsigned int)(v57 + 1);
          ++v58;
          if ( (unsigned int)v57 >= 2 )
            goto LABEL_176;
        }
        *(_QWORD *)(v8 + 8 * v57 + 40) = v7;
      }
      else
      {
        NtfsReleasePagingResourcePriv(v56, v7);
        v59 = (_QWORD *)(v8 + 40);
        do
        {
          if ( *v59 == v7 )
            *v59 = 0LL;
          ++v59;
          --v10;
        }
        while ( v10 );
      }
    }
LABEL_176:
    NtfsReleaseFcbEx(v8, v7, 0);
  }
  if ( (*(_BYTE *)a4 & 4) != 0 )
    NtfsReleaseExclusiveFcbList(v8);
}
