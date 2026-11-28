/*
 * XREFs of NtfsCheckpointVolume @ 0x1C014A4A0
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C005667C (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsPurgeLogFile @ 0x1C0056C30 (NtfsPurgeLogFile.c)
 *     NtfsPerformDismountOnVcb @ 0x1C00E6884 (NtfsPerformDismountOnVcb.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C0149FE0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C01899E0 (NtfsCheckpointForLogFileFullCallout.c)
 *     NtfsDefragFileInternal @ 0x1C021B928 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DD3C (NtfsEncryptDecryptOnline.c)
 *     NtfsCleanLogFileMetadata @ 0x1C024D618 (NtfsCleanLogFileMetadata.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C026A608 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A970 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001AF50 (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C001B080 (NtfsAllocateRestartTableIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C001D408 (NtfsAcquireResourceShared.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C001D444 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsQueryLogFileUsage @ 0x1C001DB90 (NtfsQueryLogFileUsage.c)
 *     NtfsCalculateNamedBytes @ 0x1C001DC28 (NtfsCalculateNamedBytes.c)
 *     InitializeNewTable @ 0x1C001DC90 (InitializeNewTable.c)
 *     NtfsFlushDiskCache @ 0x1C0027900 (NtfsFlushDiskCache.c)
 *     NtfsFreeAttributeEntry @ 0x1C0028610 (NtfsFreeAttributeEntry.c)
 *     NtfsLockUnlockSystemFilePages @ 0x1C0034834 (NtfsLockUnlockSystemFilePages.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0048754 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0048FCC (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C004AB8C (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C004BB74 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0phh_EtwWriteTransfer @ 0x1C0056388 (McTemplateK0phh_EtwWriteTransfer.c)
 *     LfsWriteRestartArea @ 0x1C00D2484 (LfsWriteRestartArea.c)
 *     LfsQueryLogFileInformation @ 0x1C00D3C4C (LfsQueryLogFileInformation.c)
 *     LfsSetDurableLsn @ 0x1C00D5D5C (LfsSetDurableLsn.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     LfsWrite @ 0x1C012E910 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C012F9A0 (LfsQueryLastLsn.c)
 *     NtfsFspCloseInternal @ 0x1C0131FC0 (NtfsFspCloseInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     NtfsTrimUsnJournal @ 0x1C0145AF4 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0148508 (NtfsAcquireScbForLazyWrite.c)
 *     LfsResetUndoTotal @ 0x1C01498F0 (LfsResetUndoTotal.c)
 *     NtfsGetNextRestartTable @ 0x1C014A460 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C014C4B8 (NtfsGetFirstRestartTable.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C014C504 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsInitializeRestartTable @ 0x1C014D7C0 (NtfsInitializeRestartTable.c)
 *     NtfsFreeRestartTable @ 0x1C014D860 (NtfsFreeRestartTable.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C0161960 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsFlushVolume @ 0x1C0177150 (NtfsFlushVolume.c)
 *     NtfsFlushLsnStreamsOnLogTooFull @ 0x1C017C7BC (NtfsFlushLsnStreamsOnLogTooFull.c)
 *     NtfsFlushLsnStreams @ 0x1C017C93C (NtfsFlushLsnStreams.c)
 *     NtfsAcquireAllFiles @ 0x1C01837A8 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01865C0 (NtfsReleaseAllFiles.c)
 *     LfsGetActiveLsnRange @ 0x1C01892F4 (LfsGetActiveLsnRange.c)
 *     NtfsUpdateOatVersion @ 0x1C01B5798 (NtfsUpdateOatVersion.c)
 */

void __fastcall NtfsCheckpointVolume(_DWORD *Context1, __int64 a2, char a3, char a4, char a5, char a6, __int64 a7)
{
  char v7; // di
  char v8; // bl
  _DWORD *v10; // r13
  __int64 v11; // rcx
  int v12; // edi
  int v14; // edi
  NTSTATUS v15; // esi
  char v16; // si
  signed __int64 v17; // rax
  __int64 v18; // r9
  _OWORD *ActivityIdThread; // rax
  _BYTE *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r9
  const EVENT_DESCRIPTOR *v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r15
  __int64 v27; // rcx
  int v28; // r9d
  __int64 LastLsn; // rbx
  __int64 v30; // rcx
  int v31; // r9d
  char v32; // di
  int v33; // r8d
  _DWORD *i; // rdi
  _QWORD *v35; // rcx
  unsigned int v36; // edi
  __int64 v37; // r15
  __int64 v38; // rsi
  PVOID v39; // rdi
  __int64 v40; // rdx
  _QWORD *v41; // rax
  _DWORD *FirstRestartTable; // rax
  __int64 v43; // rcx
  unsigned __int16 *v44; // rax
  unsigned int v45; // edx
  int v46; // eax
  __int64 v47; // rcx
  __int64 v48; // rcx
  int v49; // r9d
  __int64 v50; // rdi
  unsigned __int16 *v51; // rdx
  __int64 v52; // rcx
  LARGE_INTEGER v53; // rdx
  ULONG v54; // r15d
  int v55; // r9d
  _DWORD *v56; // rbx
  BOOLEAN v57; // si
  __int64 v58; // rcx
  unsigned __int16 *v59; // r11
  __int64 v60; // r15
  __int64 v61; // r10
  __int64 v62; // r9
  unsigned __int16 *v63; // r8
  __int64 v64; // rdx
  __int64 v65; // rax
  __int64 v66; // rcx
  unsigned int v67; // r12d
  __int64 v68; // r13
  _QWORD *v69; // rsi
  char v70; // r9
  __int64 v71; // rcx
  __int64 v72; // rdx
  unsigned int j; // eax
  unsigned int v74; // eax
  __int64 v75; // r8
  int k; // edx
  __int16 v77; // si
  __int64 v78; // rbx
  __int64 v79; // rax
  unsigned __int16 v80; // dx
  unsigned int v81; // ecx
  int v82; // eax
  unsigned int v83; // esi
  _WORD *v84; // r15
  __int64 v85; // rsi
  char v86; // al
  __int64 v87; // rax
  unsigned __int16 *v88; // r10
  __int64 v89; // rax
  _DWORD *v90; // r8
  int m; // ecx
  __int64 *v92; // rdx
  int v93; // r15d
  unsigned int v94; // r12d
  unsigned __int16 *v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // rcx
  int v98; // edx
  int v99; // r8d
  __int64 v100; // rax
  PVOID v101; // rcx
  const EVENT_DESCRIPTOR *v102; // rdx
  __int64 v103; // rbx
  int v104; // r9d
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-4D8h]
  char v106; // [rsp+70h] [rbp-488h]
  char v107; // [rsp+71h] [rbp-487h] BYREF
  char v108; // [rsp+72h] [rbp-486h]
  char v109; // [rsp+73h] [rbp-485h]
  char v110; // [rsp+74h] [rbp-484h]
  char v111; // [rsp+75h] [rbp-483h]
  char v112[4]; // [rsp+78h] [rbp-480h] BYREF
  char v113; // [rsp+7Ch] [rbp-47Ch]
  char v114; // [rsp+7Dh] [rbp-47Bh]
  int v115; // [rsp+80h] [rbp-478h]
  int v116; // [rsp+84h] [rbp-474h]
  int v117; // [rsp+88h] [rbp-470h] BYREF
  int v118; // [rsp+8Ch] [rbp-46Ch]
  __int64 v119; // [rsp+90h] [rbp-468h]
  unsigned int RestartTableIndex; // [rsp+98h] [rbp-460h] BYREF
  KPRIORITY Priority; // [rsp+9Ch] [rbp-45Ch]
  PVOID PoolWithTag; // [rsp+A0h] [rbp-458h]
  __int64 v123; // [rsp+A8h] [rbp-450h] BYREF
  unsigned int v124; // [rsp+B0h] [rbp-448h]
  PVOID P; // [rsp+B8h] [rbp-440h]
  __int64 v126; // [rsp+C0h] [rbp-438h]
  _DWORD *v127; // [rsp+C8h] [rbp-430h]
  LARGE_INTEGER FileOffset; // [rsp+D0h] [rbp-428h] BYREF
  int v129[2]; // [rsp+D8h] [rbp-420h] BYREF
  int v130[2]; // [rsp+E0h] [rbp-418h] BYREF
  PVOID v131; // [rsp+E8h] [rbp-410h]
  __int64 v132; // [rsp+F0h] [rbp-408h]
  unsigned int v133; // [rsp+F8h] [rbp-400h]
  int v134; // [rsp+100h] [rbp-3F8h] BYREF
  __int64 v135; // [rsp+108h] [rbp-3F0h] BYREF
  PVOID QuadPart; // [rsp+110h] [rbp-3E8h]
  _WORD *v137; // [rsp+118h] [rbp-3E0h]
  _DWORD *v138; // [rsp+120h] [rbp-3D8h]
  __int64 v139; // [rsp+128h] [rbp-3D0h]
  __int64 v140; // [rsp+130h] [rbp-3C8h]
  __int64 v141; // [rsp+138h] [rbp-3C0h]
  __int64 v142; // [rsp+140h] [rbp-3B8h]
  __int128 Context2; // [rsp+148h] [rbp-3B0h] BYREF
  PVOID Object[2]; // [rsp+158h] [rbp-3A0h]
  __int128 v145; // [rsp+168h] [rbp-390h]
  __int64 v146; // [rsp+178h] [rbp-380h]
  __int64 v147; // [rsp+180h] [rbp-378h]
  PVOID v148; // [rsp+188h] [rbp-370h]
  _BYTE *v149; // [rsp+190h] [rbp-368h]
  _QWORD *v150; // [rsp+198h] [rbp-360h]
  __int64 v151; // [rsp+1A0h] [rbp-358h]
  _QWORD v152[3]; // [rsp+1A8h] [rbp-350h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+1C0h] [rbp-338h] BYREF
  _QWORD v154[28]; // [rsp+1D0h] [rbp-328h] BYREF
  _BYTE Resource[248]; // [rsp+2B0h] [rbp-248h] BYREF
  __int128 v156; // [rsp+3B0h] [rbp-148h] BYREF
  __int128 v157; // [rsp+3C0h] [rbp-138h]
  __int128 v158; // [rsp+3D0h] [rbp-128h]
  __int128 v159; // [rsp+3E0h] [rbp-118h]
  __int128 v160; // [rsp+3F0h] [rbp-108h]
  __int128 v161; // [rsp+400h] [rbp-F8h]
  __int128 v162; // [rsp+410h] [rbp-E8h]
  _OWORD v163[2]; // [rsp+420h] [rbp-D8h] BYREF
  __int128 v164; // [rsp+440h] [rbp-B8h] BYREF
  __int64 v165; // [rsp+450h] [rbp-A8h] BYREF
  _OWORD v166[2]; // [rsp+460h] [rbp-98h] BYREF
  __int128 v167; // [rsp+480h] [rbp-78h]
  __int128 v168; // [rsp+490h] [rbp-68h]
  __int128 v169; // [rsp+4A0h] [rbp-58h]

  v7 = a4;
  v8 = a3;
  v10 = Context1;
  v127 = Context1;
  v148 = Context1;
  v140 = a2;
  v156 = 0LL;
  v157 = 0LL;
  v158 = 0LL;
  v159 = 0LL;
  v160 = 0LL;
  v161 = 0LL;
  v162 = 0LL;
  memset(Resource, 0, sizeof(Resource));
  memset(v154, 0, sizeof(v154));
  v123 = 0LL;
  P = 0LL;
  v137 = 0LL;
  v131 = 0LL;
  PoolWithTag = 0LL;
  QuadPart = (PVOID)NtfsLarge0.QuadPart;
  Priority = 0;
  v126 = 0LL;
  v116 = 0;
  v142 = 0LL;
  v109 = 0;
  v107 = 0;
  v108 = 0;
  v110 = 0;
  v111 = 0;
  v106 = 0;
  v113 = 0;
  *(_WORD *)v112 = 0;
  v117 = 0;
  v141 = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
    return;
  if ( !v7 && (v10[4] & 0x200) != 0 )
  {
    v146 = MEMORY[0xFFFFF78000000320];
    if ( (dword_1C00A86E8 & 1) == 0 || (v11 = (unsigned int)dword_1C00A7EB0 * v146, v11 > 300000000) )
    {
      if ( (*(_DWORD *)(a2 + 24) & 0x1000) == 0 )
        NtfsLockUnlockSystemFilePages((__int64)v10, a2, 0);
      if ( *(_BYTE *)(a2 + 8497) )
        NtfsFspCloseInternal(0LL, a2, 0, 0, 0);
    }
  }
  if ( v8 )
  {
    v16 = a6;
    goto LABEL_37;
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
  v12 = *(_DWORD *)(a2 + 572);
  if ( (v12 & 0x12) == 0 )
  {
LABEL_18:
    if ( (*(_DWORD *)(a2 + 4) & 0x1000) != 0 )
    {
      v16 = a6;
      if ( (a6 & 0xC) != 0 || !a4 || a7 == *(_QWORD *)(a2 + 824) || (v12 & 0x24) == 0 )
      {
        if ( (v10[4] & 0x200) == 0 )
          goto LABEL_31;
        v17 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 7472), 0LL);
        if ( !v17 )
        {
          if ( (v10[4] & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x80000000LL) != 0 )
          {
            McTemplateU0p_EtwWriteTransfer(MEMORY[0xFFFFF78000000320], &logsup_c1987, a2);
          }
          goto LABEL_31;
        }
        if ( (v10[4] & 0x400) != 0 && v17 <= MEMORY[0xFFFFF78000000320] )
        {
LABEL_31:
          *(_DWORD *)(a2 + 572) |= 0x12u;
          *(_QWORD *)(a2 + 5432) = KeGetCurrentThread();
          KeClearEvent((PRKEVENT)(a2 + 632));
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
          v7 = a4;
          if ( a4 )
          {
            Priority = KeSetPriorityThread(KeGetCurrentThread(), 16);
            v8 = a3;
            if ( Priority != 16 )
              v111 = 1;
          }
          else
          {
            v8 = a3;
          }
LABEL_37:
          v118 = 0;
          if ( !v7 && (v10[4] & 0x200) != 0 )
          {
            if ( NtfsLWWaitLogThreshold )
            {
              NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 232), v112);
              v113 = 1;
              v11 = *(unsigned __int16 *)v112;
              if ( *(unsigned __int16 *)v112 >= (unsigned int)NtfsLWWaitLogThreshold )
              {
                NtfsFlushLsnStreamsOnLogTooFull(v10, a2, *(unsigned __int16 *)v112);
                if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
                  goto LABEL_279;
              }
            }
          }
          if ( v8 )
          {
            if ( v7 )
            {
              v116 = 1;
              if ( (v16 & 4) != 0 )
              {
                v116 = 3;
                v11 = 3LL;
                if ( (v16 & 8) != 0 )
                  v11 = 11LL;
                v116 = v11;
                if ( (dword_1C00A81B8 & 0x1000) != 0 )
                {
                  v11 = (unsigned int)v11 | 4;
                  v116 = v11;
                }
              }
            }
          }
          v146 = MEMORY[0xFFFFF78000000320];
          if ( (!v10 || (v10[4] & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x80000000LL) != 0 )
          {
            McTemplateU0p_EtwWriteTransfer(v11, &logsup_c2103, a2);
          }
          if ( v10 && (ActivityIdThread = (_OWORD *)*((_QWORD *)v10 + 14)) != 0LL
            || (ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v11)) != 0LL )
          {
            *(_OWORD *)&Resource[232] = *ActivityIdThread;
            *(_QWORD *)&Resource[224] = &Resource[232];
            v20 = &Resource[232];
          }
          else
          {
            *(_QWORD *)&Resource[224] = 0LL;
            v20 = 0LL;
          }
          v149 = v20;
          v141 = IoSetActivityIdThread(v20);
          if ( (Microsoft_Windows_NtfsEnableBits & 0x60000) != 0 )
          {
            if ( !v113 )
              NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 232), v112);
            if ( v7 )
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
              {
                v23 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_START;
LABEL_66:
                McTemplateK0phh_EtwWriteTransfer(
                  v21,
                  v23,
                  *(const GUID **)&Resource[224],
                  v22,
                  *((_WORD *)v10 + 192),
                  v112[0]);
              }
            }
            else if ( (Microsoft_Windows_NtfsEnableBits & 0x20000) != 0 )
            {
              v23 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_START;
              goto LABEL_66;
            }
          }
          v24 = *(_QWORD *)(a2 + 40);
          if ( v24 )
          {
            NtfsAcquireResourceShared(v21, v24, 1u);
            ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
            v25 = *(_QWORD *)(a2 + 1976);
            if ( v25 == a2 + 1976 )
              v26 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 32LL);
            else
              v26 = *(_QWORD *)(*(_QWORD *)(v25 - 24) + 280LL);
            v142 = v26;
            v139 = v26;
            ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
            v27 = *(_QWORD *)(a2 + 40);
            if ( *(_WORD *)v27 == 1794 )
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v27 + 104) + 64LL));
            else
              ExReleaseResourceLite(*(PERESOURCE *)(v27 + 8));
          }
          else
          {
            v139 = v142;
          }
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
          v108 = 1;
          if ( (v16 & 1) != 0 )
          {
            v135 = 0LL;
            RestartTableIndex = 0;
            memset(v163, 0, sizeof(v163));
            v164 = 0LL;
            v165 = 0LL;
            v152[0] = v163;
            v152[1] = 56LL;
            RestartTableIndex = NtfsAllocateRestartTableIndex((__int64)v10, a2 + 1064);
            v135 = 0LL;
            LfsGetActiveLsnRange(*(_QWORD *)(a2 + 232), (char *)&v164 + 8, &v165);
            LfsWrite(
              *(_QWORD *)(a2 + 232),
              1,
              (int)v152,
              v28,
              (__int64)&RestartTableIndex,
              v135,
              v135,
              0,
              v16 & 3,
              0LL,
              &v135);
            NtfsFreeRestartTableIndex((__int64)v10, a2 + 1064, RestartTableIndex);
            NtfsCommitCurrentTransaction((__int64)v10);
          }
          LastLsn = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
          *((_QWORD *)&v156 + 1) = LastLsn;
          v132 = LastLsn;
          v123 = LastLsn;
          ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
          ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
          v108 = 0;
          if ( a4 )
          {
            v31 = *(_DWORD *)(a2 + 4864) + 1;
            *(_DWORD *)(a2 + 4864) = v31;
            if ( (!v10 || (v10[4] & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x80000000LL) != 0 )
            {
              McTemplateU0pd_EtwWriteTransfer(v30, &logsup_c2315, a2, v31);
            }
            if ( a5 )
            {
              NtfsAcquireAllFiles(v10, a2, 7LL);
              v110 = 1;
            }
            else
            {
              v32 = 0;
              NtfsAcquireSharedVcb((__int64)v10, a2, 1);
              v106 = 1;
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
              *(_BYTE *)(a2 + 1281) = 1;
              if ( *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) )
              {
                KeClearEvent((PRKEVENT)(a2 + 5408));
                v32 = 1;
              }
              ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
              if ( v32 )
                KeWaitForSingleObject((PVOID)(a2 + 5408), Executive, 0, 0, 0LL);
            }
            if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
              goto LABEL_278;
            ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
            v107 = 1;
            LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 1, -8192);
            if ( a5 )
            {
              NtfsFlushVolume(v10, a2, 1LL);
              for ( i = (_DWORD *)NtfsGetFirstRestartTable(a2 + 832); i; i = NtfsGetNextRestartTable(
                                                                               a2 + 832,
                                                                               (__int64)i) )
                NtfsFreeAttributeEntry((__int64)v10, a2, (__int64)i);
            }
            else
            {
              LOBYTE(v33) = 1;
              NtfsFlushLsnStreams((_DWORD)v10, a2, v33, 0, (__int64)&v107);
            }
            *(_DWORD *)(a2 + 572) |= 4u;
            while ( 1 )
            {
              v35 = *(_QWORD **)(a2 + 4928);
              if ( v35 == (_QWORD *)(a2 + 4928) )
                break;
              v40 = *v35;
              v41 = (_QWORD *)v35[1];
              if ( *(_QWORD **)(*v35 + 8LL) != v35 || (_QWORD *)*v41 != v35 )
                __fastfail(3u);
              *v41 = v40;
              *(_QWORD *)(v40 + 8) = v41;
              ExFreePoolWithTag(v35, 0);
            }
            v36 = 1;
            if ( *(_DWORD *)(a2 + 4892) > 1u )
              v36 = *(_DWORD *)(a2 + 4892);
            InitializeNewTable(0x28u, 8u, v36 >= 2, (__int64)v154);
            v37 = v154[26];
            v131 = (PVOID)v154[26];
            if ( v36 < 2 )
              InitializeNewTable(0x28u, 5u, 0, (__int64)v154);
            else
              InitializeNewTable(0x30u, 5u, 1u, (__int64)v154);
            v38 = v154[26];
            PoolWithTag = (PVOID)v154[26];
            ExFreePoolWithTag(*(PVOID *)(a2 + 1040), 0);
            *(_QWORD *)(a2 + 1040) = v37;
            v131 = 0LL;
            if ( v36 != *(_DWORD *)(a2 + 4892) )
              NtfsUpdateOatVersion(a2, v36);
            NtfsCommitCurrentTransaction((__int64)v10);
            ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
            ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
            v108 = 1;
            ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
            *(_QWORD *)(a2 + 1272) = v38;
            PoolWithTag = 0LL;
            ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
            ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
            v108 = 0;
            *((_QWORD *)&v156 + 1) = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
            v39 = QuadPart;
LABEL_267:
            if ( v39 )
            {
              if ( (__int64)v39 < LastLsn )
                LastLsn = (__int64)v39;
              v132 = LastLsn;
            }
            *(_QWORD *)&v156 = *(unsigned int *)(a2 + 4892);
            *((_QWORD *)&v160 + 1) = *(_QWORD *)(a2 + 1320);
            *(_QWORD *)&v161 = *(unsigned int *)(a2 + 356);
            *((_QWORD *)&v161 + 1) = *(_QWORD *)(a2 + 1944);
            *(_QWORD *)&v162 = *(_QWORD *)(a2 + 1952);
            v126 = *(_QWORD *)(a2 + 40);
            if ( v126 )
            {
              v100 = v139;
              *(_QWORD *)(a2 + 1936) = v139;
              *(_QWORD *)&v160 = v100;
            }
            *(_QWORD *)(a2 + 824) = LastLsn;
            *(_QWORD *)(a2 + 1056) = LastLsn;
            *((_QWORD *)&v162 + 1) = LastLsn;
            LfsWriteRestartArea(*(_QWORD *)(a2 + 232), 0x70u, (__int64)&v156, v116, (__int64 *)(a2 + 824));
            if ( (v10[4] & 0x200) != 0 )
              _InterlockedExchange64((volatile __int64 *)(a2 + 7472), qword_1C00A8590);
            if ( a4 )
            {
              *(_DWORD *)(a2 + 4856) = *(_DWORD *)(a2 + 4852);
              *(_DWORD *)(a2 + 4860) = 0;
              *(_QWORD *)(a2 + 1336) = 0LL;
              *(_QWORD *)(a2 + 1056) = *(_QWORD *)(a2 + 824);
              LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 2, 8304);
              *(_DWORD *)(a2 + 5440) = 32;
            }
            *(_QWORD *)(a2 + 1304) = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
LABEL_278:
            v7 = a4;
            goto LABEL_279;
          }
          Context2 = 0LL;
          *(_OWORD *)Object = 0LL;
          v145 = 0LL;
          v119 = 0LL;
          v115 = 0;
          ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1064), 1u);
          ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1168), 1u);
          v108 = 1;
          FirstRestartTable = (_DWORD *)NtfsGetFirstRestartTable(a2 + 1064);
          v138 = FirstRestartTable;
          while ( FirstRestartTable )
          {
            v43 = *((_QWORD *)FirstRestartTable + 1);
            if ( v43 )
            {
              if ( v43 < LastLsn )
                LastLsn = *((_QWORD *)FirstRestartTable + 1);
              v132 = LastLsn;
            }
            FirstRestartTable = NtfsGetNextRestartTable(a2 + 1064, (__int64)FirstRestartTable);
            v138 = FirstRestartTable;
          }
          if ( *(_DWORD *)(a2 + 1296) )
          {
            if ( *(_QWORD *)(a2 + 1288) < LastLsn )
              LastLsn = *(_QWORD *)(a2 + 1288);
            v132 = LastLsn;
          }
          v123 = LastLsn;
          v44 = *(unsigned __int16 **)(a2 + 1272);
          if ( v44[2] )
          {
            PoolWithTag = ExAllocatePoolWithTag(
                            (POOL_TYPE)(PoolType | 0x10),
                            *v44 * (unsigned int)v44[1] + 24,
                            0x4C46744Eu);
            memmove(
              PoolWithTag,
              *(const void **)(a2 + 1272),
              **(unsigned __int16 **)(a2 + 1272) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a2 + 1272) + 2LL)
            + 24);
            HIDWORD(v159) = **(unsigned __int16 **)(a2 + 1272) * *(unsigned __int16 *)(*(_QWORD *)(a2 + 1272) + 2LL)
                          + 24;
          }
          ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
          ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
          v108 = 0;
          v45 = *(_DWORD *)(a2 + 4892);
          v46 = 44;
          if ( v45 )
            v46 = 40;
          NtfsInitializeRestartTable(
            v46 + 8 * (*(_DWORD *)(a2 + 404) - 1),
            *(_DWORD *)(a2 + 5440),
            v45 >= 2,
            0,
            (PERESOURCE)Resource);
          ExAcquireResourceExclusiveLite((PERESOURCE)Resource, 1u);
          v109 = 1;
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
          v107 = 1;
          if ( *(_DWORD *)(a2 + 4892) < 2u )
            v118 = NtfsCalculateNamedBytes(v47, a2);
          Object[0] = 0LL;
          *(_QWORD *)&v145 = 0LL;
          Context2 = (unsigned __int64)Resource;
          Object[1] = (PVOID)0x7FFFFFFFFFFFFFFFLL;
          *((_QWORD *)&v145 + 1) = &v117;
          CcGetDirtyPages(*(PVOID *)(a2 + 232), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, v10, &Context2);
          v39 = Object[1];
          QuadPart = Object[1];
          if ( (_BYTE)v145 )
          {
            v104 = *(_DWORD *)(a2 + 4876) + 1;
            *(_DWORD *)(a2 + 4876) = v104;
            if ( (!v10 || (v10[4] & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x80000000LL) != 0 )
            {
              McTemplateU0pd_EtwWriteTransfer(v48, &logsup_c2757, a2, v104);
            }
            if ( Object[0] )
            {
              ObfDereferenceObject(Object[0]);
              Object[0] = 0LL;
            }
            v10[96] = 1;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)v10, 0xC0000188, 0x160AD7u);
            NtfsRaiseStatusInternal((__int64)v10, -1073741432, 0, 0, 1444567LL);
          }
          v49 = *(_DWORD *)(a2 + 4868) + 1;
          *(_DWORD *)(a2 + 4868) = v49;
          if ( (!v10 || (v10[4] & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x80000000LL) != 0 )
          {
            McTemplateU0pd_EtwWriteTransfer(v48, &logsup_c2781, a2, v49);
          }
          *(_DWORD *)(a2 + 5440) = (*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) & 0xFFE0) + 32;
          if ( v39 == *(PVOID *)(a2 + 1328) )
          {
            ExReleaseResourceLite((PERESOURCE)(a2 + 832));
            v107 = 0;
            if ( Object[0] )
            {
              IoStatus = 0LL;
              FileOffset.QuadPart = 0LL;
              v50 = *((_QWORD *)Object[0] + 3);
              v51 = *(unsigned __int16 **)(Context2 + 208);
              if ( (v51[3] & 1) != 0 )
                v52 = (__int64)v51 + (DWORD2(Context2) - 1) * (unsigned int)*v51 + 24;
              else
                v52 = (__int64)v51 + DWORD2(Context2);
              v119 = v52;
              if ( *(_DWORD *)(a2 + 4892) )
                v53 = *(LARGE_INTEGER *)(v52 + 16);
              else
                v53 = *(LARGE_INTEGER *)(v52 + 20);
              FileOffset = v53;
              v54 = *(_DWORD *)(v52 + 8);
              if ( v50 == *(_QWORD *)(a2 + 40) )
              {
                v52 = v53.QuadPart + *(_QWORD *)(a2 + 1952);
                FileOffset.QuadPart = v52;
              }
              v55 = *(_DWORD *)(a2 + 4888) + 1;
              *(_DWORD *)(a2 + 4888) = v55;
              v56 = v10 + 4;
              if ( (!v10 || (*v56 & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x80000000LL) != 0 )
              {
                McTemplateU0pd_EtwWriteTransfer(v52, &logsup_c2866, a2, v55);
              }
              v57 = NtfsAcquireScbForLazyWrite(v50, 1u);
              if ( (!v10 || (*v56 & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x80000000LL) != 0 )
              {
                McTemplateU0pp_EtwWriteTransfer(
                  *(_QWORD *)(v50 + 176),
                  &logsup_c2875,
                  a2,
                  *(_QWORD *)(*(_QWORD *)(v50 + 176) + 8LL) & 0xFFFFFFFFFFFFLL);
              }
              CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v50 + 280) + 16LL), &FileOffset, v54, &IoStatus);
              if ( (!v10 || (*v56 & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x80000000LL) != 0 )
              {
                McTemplateU0pp_EtwWriteTransfer(v58, &logsup_c2884, a2, Object[0]);
              }
              if ( v57 )
                NtfsReleaseScbFromLazyWrite(v50);
              ObfDereferenceObject(Object[0]);
            }
            goto LABEL_278;
          }
          if ( Object[0] )
            ObfDereferenceObject(Object[0]);
          if ( v39 != (PVOID)0x7FFFFFFFFFFFFFFFLL )
            *(_QWORD *)(a2 + 1328) = v39;
          if ( v39 )
          {
            if ( (__int64)v39 < *(_QWORD *)(a2 + 1056) )
              v39 = *(PVOID *)(a2 + 1056);
            QuadPart = v39;
          }
          v60 = NtfsGetFirstRestartTable(Resource);
          v119 = v60;
          v61 = v60;
          v62 = v60;
LABEL_165:
          while ( v61 )
          {
            if ( *(_DWORD *)(v62 + 8) )
            {
              v63 = *(unsigned __int16 **)(a2 + 1040);
              if ( (v63[3] & 1) != 0 )
                v64 = (__int64)v63 + (*(_DWORD *)(v60 + 4) - 1) * (unsigned int)*v63 + 24;
              else
                v64 = (__int64)v63 + *(unsigned int *)(v60 + 4);
              *(_BYTE *)(v64 + 12) = 1;
              *(_DWORD *)(v60 + 4) = *(_DWORD *)(*(_QWORD *)(v64 + 32) + 16LL);
              v65 = *(_QWORD *)(*(_QWORD *)(v64 + 32) + 24LL);
              v119 = v65;
              v152[2] = v65;
              if ( v65 == *(_QWORD *)(a2 + 40) )
              {
                v66 = *(_QWORD *)(a2 + 1952);
                if ( *(_DWORD *)(a2 + 4892) )
                  *(_QWORD *)(v60 + 16) += v66;
                else
                  *(_QWORD *)(v60 + 20) += v66;
                v65 = v119;
              }
              v67 = (unsigned int)(*(_DWORD *)(v62 + 8) + *(_DWORD *)(a2 + 480)) >> *(_DWORD *)(a2 + 488);
              *(_DWORD *)(v60 + 12) = v67;
              if ( *(_DWORD *)(a2 + 4892) )
              {
                if ( *(_QWORD *)(v60 + 24) < (__int64)v39 )
                  *(_QWORD *)(v60 + 24) = v39;
                v68 = *(__int64 *)(v60 + 16) >> *(_DWORD *)(a2 + 488);
                *(_QWORD *)(v60 + 16) = v68;
                v69 = (_QWORD *)(v60 + 32);
              }
              else
              {
                *(_DWORD *)(v60 + 16) = 0;
                if ( *(_QWORD *)(v60 + 28) < (__int64)v39 )
                  *(_QWORD *)(v60 + 28) = v39;
                v68 = *(__int64 *)(v60 + 20) >> *(_DWORD *)(a2 + 488);
                *(_QWORD *)(v60 + 20) = v68;
                v69 = (_QWORD *)(v60 + 36);
              }
              v150 = v69;
              v133 = v67;
              v151 = v68;
              *(_QWORD *)v129 = 0LL;
              *(_QWORD *)v130 = 0LL;
              v124 = 0;
              while ( v67 )
              {
                v70 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                        v65 + 384,
                        v68,
                        (LONGLONG *)v130,
                        (LONGLONG *)v129,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                if ( !v70 || (v71 = *(_QWORD *)v130, *(_QWORD *)v130 == -1LL) )
                {
                  v71 = 0LL;
                  *(_QWORD *)v130 = 0LL;
                  v72 = v67;
                  *(_QWORD *)v129 = v67;
                  v70 = 0;
                }
                else
                {
                  v72 = *(_QWORD *)v129;
                }
                if ( v72 > v67 )
                  v72 = v67;
                *(_QWORD *)v129 = v72;
                for ( j = 0; ; ++j )
                {
                  v124 = j;
                  if ( j >= (unsigned int)v72 )
                    break;
                  *v69++ = v71;
                  v150 = v69;
                  if ( v70 )
                    *(_QWORD *)v130 = ++v71;
                }
                v68 += v72;
                v151 = v68;
                v67 -= v72;
                v133 = v67;
                v65 = v119;
              }
              v10 = v127;
            }
            else
            {
              v74 = v60 - (_DWORD)v59;
              if ( (v59[3] & 1) != 0 )
                v74 = (v74 - 24) / *v59 + 1;
              NtfsFreeRestartTableIndex((__int64)v10, (__int64)Resource, v74);
            }
            v147 = v60;
            v59 = *(unsigned __int16 **)&Resource[208];
            v75 = (unsigned __int16)**(_WORD **)&Resource[208];
            v60 += v75;
            v61 = v60;
            v147 = v60;
            for ( k = v60; ; k = v75 + v62 )
            {
              v62 = v60;
              if ( k - *(_DWORD *)&Resource[208] >= (unsigned int)v75
                                                  * *(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                                                  + 24 )
                break;
              if ( *(_DWORD *)v60 == -1 )
              {
                v119 = v60;
                goto LABEL_165;
              }
              v60 += v75;
              v61 = v75 + v62;
              v147 = v75 + v62;
            }
            v60 = 0LL;
            v119 = 0LL;
            v61 = 0LL;
            v62 = 0LL;
          }
          if ( (*(_DWORD *)(a2 + 572) & 0x20) == 0
            || *((_QWORD *)&v156 + 1) != *(_QWORD *)(a2 + 1304)
            || v59[2]
            || (ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1064), 1u),
                v77 = *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL),
                ExReleaseResourceLite((PERESOURCE)(a2 + 1064)),
                v77) )
          {
            *(_DWORD *)(a2 + 572) &= ~0x20u;
            v82 = v118;
            if ( v118 )
            {
              v118 += 4;
              v83 = v82 + 4;
              v84 = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v82 + 4), 0x4C46744Eu);
              P = v84;
              memset(v84, 0, v83);
              v137 = v84;
            }
            else
            {
              v84 = v137;
            }
            v85 = NtfsGetFirstRestartTable(a2 + 832);
LABEL_230:
            while ( v85 )
            {
              v86 = 0;
              v114 = 0;
              if ( !*(_BYTE *)(v85 + 12) && !*(_QWORD *)(*(_QWORD *)(v85 + 32) + 24LL) )
              {
                NtfsFreeAttributeEntry((__int64)v10, a2, v85);
                v86 = 1;
                v114 = 1;
              }
              if ( *(_DWORD *)(a2 + 4892) < 2u && !v86 )
              {
                v87 = *(_QWORD *)(v85 + 32);
                if ( *(_WORD *)(v87 + 32) )
                {
                  *v84 = *(_WORD *)(v87 + 16);
                  v84[1] = *(_WORD *)(*(_QWORD *)(v85 + 32) + 32LL);
                  memmove(
                    v84 + 2,
                    *(const void **)(*(_QWORD *)(v85 + 32) + 40LL),
                    *(unsigned __int16 *)(*(_QWORD *)(v85 + 32) + 32LL));
                  v84[((unsigned __int64)(unsigned __int16)v84[1] >> 1) + 2] = 0;
                  v84 = (_WORD *)((char *)v84 + (unsigned __int16)v84[1] + 6);
                  v137 = v84;
                }
              }
              v127 = (_DWORD *)v85;
              v88 = *(unsigned __int16 **)(a2 + 1040);
              v89 = *v88;
              v85 += v89;
              v90 = (_DWORD *)v85;
              v127 = (_DWORD *)v85;
              for ( m = v85; m - (int)v88 < (unsigned __int16)v89 * (unsigned int)v88[1] + 24; m = v85 )
              {
                if ( *v90 == -1 )
                  goto LABEL_230;
                v85 += (unsigned __int16)v89;
                v90 = (_DWORD *)v85;
                v127 = (_DWORD *)v85;
              }
              v85 = 0LL;
            }
            if ( P )
              *(_DWORD *)v84 = 0;
            if ( *(_DWORD *)(a2 + 4892) >= 2u )
            {
              ExReleaseResourceLite((PERESOURCE)(a2 + 832));
              v107 = 0;
            }
            else
            {
              v92 = *(__int64 **)(*(_QWORD *)(a2 + 4920) + 208LL);
              if ( *((_WORD *)v92 + 2) )
              {
                *(LARGE_INTEGER *)&v157 = NtfsWriteLog(
                                            (__int64)v10,
                                            *(_QWORD *)(a2 + 48),
                                            0LL,
                                            29,
                                            v92,
                                            *(unsigned __int16 *)v92 * (unsigned int)*((unsigned __int16 *)v92 + 1) + 24,
                                            0,
                                            0LL,
                                            0,
                                            0LL,
                                            0,
                                            0,
                                            0);
                LODWORD(v159) = **(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL)
                              * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) + 2LL)
                              + 24;
                v115 = 1;
              }
              ExReleaseResourceLite((PERESOURCE)(a2 + 832));
              v107 = 0;
              v93 = v118;
              if ( v118 )
              {
                *((LARGE_INTEGER *)&v157 + 1) = NtfsWriteLog(
                                                  (__int64)v10,
                                                  *(_QWORD *)(a2 + 48),
                                                  0LL,
                                                  30,
                                                  (__int64 *)P,
                                                  v118,
                                                  0,
                                                  0LL,
                                                  0,
                                                  0LL,
                                                  0,
                                                  0,
                                                  0);
                DWORD1(v159) = v93;
                v115 = 1;
              }
            }
            if ( *(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
            {
              *(LARGE_INTEGER *)&v158 = NtfsWriteLog(
                                          (__int64)v10,
                                          *(_QWORD *)(a2 + 48),
                                          0LL,
                                          31,
                                          *(__int64 **)&Resource[208],
                                          (unsigned __int16)**(_WORD **)&Resource[208]
                                        * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                                        + 24,
                                          0,
                                          0LL,
                                          0,
                                          0LL,
                                          0,
                                          0,
                                          0);
              DWORD2(v159) = (unsigned __int16)**(_WORD **)&Resource[208]
                           * *(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                           + 24;
              v94 = 1;
              v115 = 1;
            }
            else
            {
              v94 = v115;
            }
            ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
            ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
            v108 = 1;
            *(_DWORD *)(a2 + 572) &= ~4u;
            if ( PoolWithTag )
            {
              *((LARGE_INTEGER *)&v158 + 1) = NtfsWriteLog(
                                                (__int64)v10,
                                                *(_QWORD *)(a2 + 48),
                                                0LL,
                                                32,
                                                (__int64 *)PoolWithTag,
                                                SHIDWORD(v159),
                                                0,
                                                0LL,
                                                0,
                                                0LL,
                                                0,
                                                0,
                                                0);
              v94 = 1;
              v115 = 1;
            }
            v95 = *(unsigned __int16 **)(a2 + 1272);
            if ( v95[2] <= v94 )
            {
              v96 = (unsigned int)v10[6];
              if ( (_DWORD)v96 )
              {
                v97 = (v95[3] & 1) != 0
                    ? (__int64)v95 + ((_DWORD)v96 - 1) * (unsigned int)*v95 + 24
                    : (__int64)v95 + v96;
                v138 = (_DWORD *)v97;
                v98 = *(_DWORD *)(v97 + 32) + 2;
                v99 = *(_DWORD *)(v97 + 36) + 8304;
              }
              else
              {
                v98 = 2;
                v99 = 8304;
              }
              LfsResetUndoTotal(*(_QWORD *)(a2 + 232), v98, v99);
              if ( !*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
                *(_DWORD *)(a2 + 572) |= 0x20u;
            }
            ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
            ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
            v108 = 0;
            goto LABEL_267;
          }
          if ( *((_QWORD *)&v156 + 1) == v123 )
          {
            memset(v166, 0, sizeof(v166));
            v167 = 0LL;
            v168 = 0LL;
            v169 = 0LL;
            v134 = 80;
            LfsQueryLogFileInformation(*(_QWORD *)(a2 + 232), (__int64)v166, &v134);
            v78 = *((_QWORD *)&v167 + 1);
            if ( (__int64)v168 < *((__int64 *)&v167 + 1)
              && (*(_DWORD *)(a2 + 4) & 0x20) == 0
              && (int)NtfsFlushDiskCache(*(_QWORD *)(a2 + 216)) >= 0 )
            {
              LfsSetDurableLsn(*(_QWORD *)(a2 + 232), v78);
              ++v123;
            }
          }
          if ( !v107 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
            v107 = 1;
          }
          v79 = *(_QWORD *)(a2 + 1040);
          if ( !*(_WORD *)(v79 + 4) && *(_WORD *)(v79 + 2) > 0x10u )
          {
            InitializeNewTable(0x28u, 8u, *(_DWORD *)(a2 + 4892) >= 2u, (__int64)v154);
            ExFreePoolWithTag(*(PVOID *)(a2 + 1040), 0);
            *(_QWORD *)(a2 + 1040) = v154[26];
            if ( *(_QWORD *)(a2 + 4920) != a2 + 832 )
            {
              InitializeNewTable(0x2Cu, 8u, 0, (__int64)v154);
              ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4920) + 208LL), 0);
              *(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) = v154[26];
            }
          }
          ExReleaseResourceLite((PERESOURCE)(a2 + 832));
          v107 = 0;
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
          v108 = 1;
          if ( *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) )
            goto LABEL_278;
          LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 2, 8304);
          if ( *(_WORD *)(*(_QWORD *)(a2 + 1272) + 2LL) <= 0xAu )
            goto LABEL_278;
          HIBYTE(v80) = 0;
          v81 = 48;
          if ( *(_DWORD *)(a2 + 4892) < 2u )
            v81 = 40;
          LOBYTE(v80) = *(_DWORD *)(a2 + 4892) >= 2u;
          InitializeNewTable(v81, 5u, v80, (__int64)v154);
          ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
          *(_QWORD *)(a2 + 1272) = v154[26];
          v7 = 0;
LABEL_279:
          if ( v109 )
            NtfsFreeRestartTable((PERESOURCE)Resource);
          if ( v107 )
            ExReleaseResourceLite((PERESOURCE)(a2 + 832));
          if ( v108 )
          {
            ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
            ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
          }
          if ( P )
            ExFreePoolWithTag(P, 0);
          if ( PoolWithTag )
            ExFreePoolWithTag(PoolWithTag, 0);
          v101 = v131;
          if ( v131 )
            ExFreePoolWithTag(v131, 0);
          if ( v10[6] )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
            NtfsFreeRestartTableIndex((__int64)v10, a2 + 1064, v10[6]);
            ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
            v10[6] = 0;
          }
          if ( v110 )
            NtfsReleaseAllFiles(v10, a2, 6LL);
          if ( v106 )
          {
            if ( v7 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
              *(_BYTE *)(a2 + 1281) = 0;
              ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
            }
            NtfsReleaseVcb((__int64)v10, a2);
            v106 = 0;
          }
          if ( !a3 && (!v126 || v7) )
            NtfsReleaseCheckpointSynchronization((__int64)v101, a2, 19);
          if ( v111 )
            KeSetPriorityThread(KeGetCurrentThread(), Priority);
          if ( v7 )
          {
            if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) == 0 )
              goto LABEL_311;
            v102 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_COMPLETE;
          }
          else
          {
            if ( (Microsoft_Windows_NtfsEnableBits & 0x20000) == 0 )
              goto LABEL_311;
            v102 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_COMPLETE;
          }
          LODWORD(Timeout) = v117;
          McTemplateK0pq_EtwWriteTransfer((__int64)v101, v102, *(const GUID **)&Resource[224], v18, (__int64)Timeout);
LABEL_311:
          IoClearActivityIdThread(v141);
          if ( a3 || (v106 = NtfsAcquireSharedVcb((__int64)v10, a2, 0)) != 0 && (*(_DWORD *)(a2 + 4) & 0x21) == 1 )
          {
            v103 = IoSetActivityIdThread(*(_QWORD *)&Resource[224]);
            NtfsFreeRecentlyDeallocated(v10, a2, &v123, 0LL);
            IoClearActivityIdThread(v103);
          }
          if ( v106 )
            NtfsReleaseVcb((__int64)v10, a2);
          if ( !v7 && v126 && !a3 )
            NtfsTrimUsnJournal((__int64)v10, *(_QWORD *)(a2 + 40), 0, 0LL);
          return;
        }
      }
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    return;
  }
  while ( 1 )
  {
    v14 = v12 & 2;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    if ( !a4 )
      break;
    v15 = KeWaitForSingleObject((PVOID)(a2 + 632), Executive, 0, 0, 0LL);
    if ( v15 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v15 < 0xFFFFFFED
        && v15 != -1073741802
        && (unsigned int)(v15 + 2147483643) > 1
        && v15 != -1073741807
        && v15 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)v10, v15, 0x160770u);
      }
      NtfsRaiseStatusInternal((__int64)v10, v15, 0, 0, 1443696LL);
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    if ( v14 && (*(_BYTE *)(a2 + 572) & 4) != 0 )
      a7 = 0LL;
    v12 = *(_DWORD *)(a2 + 572);
    if ( (v12 & 0x12) == 0 )
      goto LABEL_18;
  }
}
