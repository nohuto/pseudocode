/*
 * XREFs of NtfsCheckpointVolume
 * Callers:
 *     NtfsCheckpointAllVolumesWorker
 *     NtfsCheckpointForLogFileFullCallout
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCheckpointVolumeForShutdown
 *     NtfsCleanLogFileMetadata
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsMountVolume
 *     NtfsPerformDismountOnVcb
 *     NtfsPurgeLogFile
 * Callees:
 *     __security_check_cookie
 *     InitializeNewTable
 *     LfsGetActiveLsnRange
 *     LfsQueryLastLsn
 *     LfsQueryLogFileInformation
 *     LfsResetUndoTotal
 *     LfsSetDurableLsn
 *     LfsWrite
 *     LfsWriteRestartArea
 *     McTemplateK0phh_EtwWriteTransfer
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0pd_EtwWriteTransfer
 *     McTemplateU0pp_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquireAllFiles
 *     NtfsAcquireResourceShared
 *     NtfsAcquireScbForLazyWrite
 *     NtfsAcquireSharedVcb
 *     NtfsAllocateRestartTableIndex
 *     NtfsCalculateNamedBytes
 *     NtfsCommitCurrentTransaction
 *     NtfsFlushDiskCache
 *     NtfsFlushLsnStreams
 *     NtfsFlushLsnStreamsOnLogTooFull
 *     NtfsFlushVolume
 *     NtfsFreeAttributeEntry
 *     NtfsFreeRecentlyDeallocated
 *     NtfsFreeRestartTable
 *     NtfsFreeRestartTableIndex
 *     NtfsFspCloseInternal
 *     NtfsGetFirstRestartTable
 *     NtfsGetNextRestartTable
 *     NtfsInitializeRestartTable
 *     NtfsLockUnlockSystemFilePages
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsQueryLogFileUsage
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseAllFiles
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseScbFromLazyWrite
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTrimUsnJournal
 *     NtfsUpdateOatVersion
 *     NtfsWriteLog
 */

void __fastcall NtfsCheckpointVolume(char *Context1, __int64 a2, char a3, char a4, char a5, char a6, __int64 a7)
{
  char v7; // di
  char v8; // bl
  char *v10; // r13
  __int64 v11; // rcx
  int v12; // edi
  int v14; // edi
  NTSTATUS v15; // esi
  char v16; // si
  __int64 v17; // rax
  __int64 v18; // r9
  LPCGUID ActivityIdThread; // rax
  const GUID *v20; // rcx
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
  _DWORD *i; // rdi
  _QWORD *v34; // rcx
  unsigned int v35; // edi
  __int64 v36; // r15
  __int64 v37; // rsi
  PVOID v38; // rdi
  __int64 v39; // rdx
  _QWORD *v40; // rax
  _DWORD *FirstRestartTable; // rax
  __int64 v42; // rcx
  unsigned __int16 *v43; // rax
  unsigned int v44; // edx
  int v45; // eax
  __int64 v46; // rcx
  __int64 v47; // rcx
  int v48; // r9d
  __int64 v49; // rdi
  unsigned __int16 *v50; // rdx
  __int64 v51; // rcx
  LARGE_INTEGER v52; // rdx
  ULONG v53; // r15d
  int v54; // r9d
  _DWORD *v55; // rbx
  BOOLEAN v56; // si
  __int64 v57; // rcx
  unsigned __int16 *v58; // r11
  _DWORD *v59; // r15
  _DWORD *v60; // r10
  _DWORD *v61; // r9
  unsigned __int16 *v62; // r8
  __int64 v63; // rdx
  char *v64; // rax
  __int64 v65; // rcx
  unsigned int v66; // r12d
  __int64 v67; // r13
  _QWORD *v68; // rsi
  char v69; // r9
  __int64 v70; // rcx
  __int64 v71; // rdx
  unsigned int j; // eax
  unsigned int v73; // eax
  __int64 v74; // r8
  int k; // edx
  __int16 v76; // si
  __int64 v77; // rbx
  __int64 v78; // rax
  __int16 v79; // dx
  unsigned int v80; // ecx
  int v81; // eax
  unsigned int v82; // esi
  _WORD *v83; // r15
  _DWORD *v84; // rsi
  char v85; // al
  __int64 v86; // rax
  unsigned __int16 *v87; // r10
  __int64 v88; // rax
  _DWORD *v89; // r8
  int m; // ecx
  unsigned __int64 *v91; // rdx
  int v92; // r15d
  unsigned int v93; // r12d
  unsigned __int16 *v94; // rdx
  __int64 v95; // rcx
  __int64 v96; // rcx
  int v97; // edx
  int v98; // r8d
  __int64 v99; // rax
  PVOID v100; // rcx
  const EVENT_DESCRIPTOR *v101; // rdx
  const GUID *v102; // rbx
  int v103; // r9d
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-4D8h]
  char v105; // [rsp+70h] [rbp-488h]
  char v106; // [rsp+71h] [rbp-487h] BYREF
  char v107; // [rsp+72h] [rbp-486h]
  char v108; // [rsp+73h] [rbp-485h]
  char v109; // [rsp+74h] [rbp-484h]
  char v110; // [rsp+75h] [rbp-483h]
  unsigned __int16 v111[2]; // [rsp+78h] [rbp-480h] BYREF
  char v112; // [rsp+7Ch] [rbp-47Ch]
  char v113; // [rsp+7Dh] [rbp-47Bh]
  int v114; // [rsp+80h] [rbp-478h]
  int v115; // [rsp+84h] [rbp-474h]
  int v116; // [rsp+88h] [rbp-470h] BYREF
  int v117; // [rsp+8Ch] [rbp-46Ch]
  char *v118; // [rsp+90h] [rbp-468h]
  unsigned int RestartTableIndex; // [rsp+98h] [rbp-460h] BYREF
  KPRIORITY Priority; // [rsp+9Ch] [rbp-45Ch]
  PVOID PoolWithTag; // [rsp+A0h] [rbp-458h]
  LONGLONG v122; // [rsp+A8h] [rbp-450h] BYREF
  unsigned int v123; // [rsp+B0h] [rbp-448h]
  PVOID P; // [rsp+B8h] [rbp-440h]
  __int64 v125; // [rsp+C0h] [rbp-438h]
  char *v126; // [rsp+C8h] [rbp-430h]
  LARGE_INTEGER FileOffset; // [rsp+D0h] [rbp-428h] BYREF
  int v128[2]; // [rsp+D8h] [rbp-420h] BYREF
  int v129[2]; // [rsp+E0h] [rbp-418h] BYREF
  PVOID v130; // [rsp+E8h] [rbp-410h]
  __int64 v131; // [rsp+F0h] [rbp-408h]
  unsigned int v132; // [rsp+F8h] [rbp-400h]
  int v133; // [rsp+100h] [rbp-3F8h] BYREF
  unsigned __int64 v134; // [rsp+108h] [rbp-3F0h] BYREF
  PVOID QuadPart; // [rsp+110h] [rbp-3E8h]
  _WORD *v136; // [rsp+118h] [rbp-3E0h]
  _DWORD *v137; // [rsp+120h] [rbp-3D8h]
  __int64 v138; // [rsp+128h] [rbp-3D0h]
  __int64 v139; // [rsp+130h] [rbp-3C8h]
  LPCGUID OriginalId; // [rsp+138h] [rbp-3C0h]
  __int64 v141; // [rsp+140h] [rbp-3B8h]
  __int128 Context2; // [rsp+148h] [rbp-3B0h] BYREF
  PVOID Object[2]; // [rsp+158h] [rbp-3A0h]
  __int128 v144; // [rsp+168h] [rbp-390h]
  ULONG64 TickCountQuad; // [rsp+178h] [rbp-380h]
  _DWORD *v146; // [rsp+180h] [rbp-378h]
  char *v147; // [rsp+188h] [rbp-370h]
  const GUID *v148; // [rsp+190h] [rbp-368h]
  _QWORD *v149; // [rsp+198h] [rbp-360h]
  __int64 v150; // [rsp+1A0h] [rbp-358h]
  char *v151[3]; // [rsp+1A8h] [rbp-350h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+1C0h] [rbp-338h] BYREF
  _QWORD v153[28]; // [rsp+1D0h] [rbp-328h] BYREF
  _BYTE Resource[248]; // [rsp+2B0h] [rbp-248h] BYREF
  __int128 v155; // [rsp+3B0h] [rbp-148h] BYREF
  __int128 v156; // [rsp+3C0h] [rbp-138h]
  __int128 v157; // [rsp+3D0h] [rbp-128h]
  __int128 v158; // [rsp+3E0h] [rbp-118h]
  __int128 v159; // [rsp+3F0h] [rbp-108h]
  __int128 v160; // [rsp+400h] [rbp-F8h]
  __int128 v161; // [rsp+410h] [rbp-E8h]
  _OWORD v162[2]; // [rsp+420h] [rbp-D8h] BYREF
  __int128 v163; // [rsp+440h] [rbp-B8h] BYREF
  __int64 v164; // [rsp+450h] [rbp-A8h] BYREF
  _OWORD v165[2]; // [rsp+460h] [rbp-98h] BYREF
  __int128 v166; // [rsp+480h] [rbp-78h]
  __int128 v167; // [rsp+490h] [rbp-68h]
  __int128 v168; // [rsp+4A0h] [rbp-58h]

  v7 = a4;
  v8 = a3;
  v10 = Context1;
  v126 = Context1;
  v147 = Context1;
  v139 = a2;
  v155 = 0LL;
  v156 = 0LL;
  v157 = 0LL;
  v158 = 0LL;
  v159 = 0LL;
  v160 = 0LL;
  v161 = 0LL;
  memset(Resource, 0, sizeof(Resource));
  memset(v153, 0, sizeof(v153));
  v122 = 0LL;
  P = 0LL;
  v136 = 0LL;
  v130 = 0LL;
  PoolWithTag = 0LL;
  QuadPart = (PVOID)NtfsLarge0.QuadPart;
  Priority = 0;
  v125 = 0LL;
  v115 = 0;
  v141 = 0LL;
  v108 = 0;
  v106 = 0;
  v107 = 0;
  v109 = 0;
  v110 = 0;
  v105 = 0;
  v112 = 0;
  v111[0] = 0;
  v116 = 0;
  OriginalId = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
  {
    return;
  }
  if ( !v7 && (*((_DWORD *)v10 + 4) & 0x200) != 0 )
  {
    TickCountQuad = SharedUserData.TickCountQuad;
    if ( (dword_1C00A86E8 & 1) == 0 || (v11 = (unsigned int)dword_1C00A7EB0 * TickCountQuad, v11 > 300000000) )
    {
      if ( (*(_DWORD *)(a2 + 24) & 0x1000) == 0 )
      {
        NtfsLockUnlockSystemFilePages((_LIST_ENTRY *)v10, a2, 0);
      }
      if ( *(_BYTE *)(a2 + 8497) )
      {
        NtfsFspCloseInternal(0LL, a2, 0, 0, 0);
      }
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
        if ( (*((_DWORD *)v10 + 4) & 0x200) == 0 )
        {
          goto LABEL_31;
        }
        v17 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 7472), 0LL);
        if ( !v17 )
        {
          if ( (*((_DWORD *)v10 + 4) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x80000000LL) != 0 )
          {
            McTemplateU0p_EtwWriteTransfer(SharedUserData.TickCountQuad, &logsup_c1980, a2);
          }
          goto LABEL_31;
        }
        if ( (*((_DWORD *)v10 + 4) & 0x400) != 0 && v17 <= (__int64)SharedUserData.TickCountQuad )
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
            {
              v110 = 1;
            }
          }
          else
          {
            v8 = a3;
          }
LABEL_37:
          v117 = 0;
          if ( !v7 && (*((_DWORD *)v10 + 4) & 0x200) != 0 )
          {
            if ( NtfsLWWaitLogThreshold )
            {
              NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 232), v111);
              v112 = 1;
              v11 = v111[0];
              if ( v111[0] >= (unsigned int)NtfsLWWaitLogThreshold )
              {
                NtfsFlushLsnStreamsOnLogTooFull((__int64)v10, a2, v111[0]);
                if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
                {
                  goto LABEL_279;
                }
              }
            }
          }
          if ( v8 )
          {
            if ( v7 )
            {
              v115 = 1;
              if ( (v16 & 4) != 0 )
              {
                v115 = 3;
                v11 = 3LL;
                if ( (v16 & 8) != 0 )
                {
                  v11 = 11LL;
                }
                v115 = v11;
                if ( (dword_1C00A81B8 & 0x1000) != 0 )
                {
                  v11 = (unsigned int)v11 | 4;
                  v115 = v11;
                }
              }
            }
          }
          TickCountQuad = SharedUserData.TickCountQuad;
          if ( (!v10 || (*((_DWORD *)v10 + 4) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x80000000LL) != 0 )
          {
            McTemplateU0p_EtwWriteTransfer(v11, &logsup_c2096, a2);
          }
          if ( v10 && (ActivityIdThread = (LPCGUID)*((_QWORD *)v10 + 14)) != 0LL
            || (ActivityIdThread = IoGetActivityIdThread()) != 0LL )
          {
            *(GUID *)&Resource[232] = *ActivityIdThread;
            *(_QWORD *)&Resource[224] = &Resource[232];
            v20 = (const GUID *)&Resource[232];
          }
          else
          {
            *(_QWORD *)&Resource[224] = 0LL;
            v20 = 0LL;
          }
          v148 = v20;
          OriginalId = IoSetActivityIdThread(v20);
          if ( (Microsoft_Windows_NtfsEnableBits & 0x60000) != 0 )
          {
            if ( !v112 )
            {
              NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 232), v111);
            }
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
                  v111[0]);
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
            {
              v26 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 32LL);
            }
            else
            {
              v26 = *(_QWORD *)(*(_QWORD *)(v25 - 24) + 288LL);
            }
            v141 = v26;
            v138 = v26;
            ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
            v27 = *(_QWORD *)(a2 + 40);
            if ( *(_WORD *)v27 == 1794 )
            {
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v27 + 104) + 64LL));
            }
            else
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v27 + 8));
            }
          }
          else
          {
            v138 = v141;
          }
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
          v107 = 1;
          if ( (v16 & 1) != 0 )
          {
            v134 = 0LL;
            RestartTableIndex = 0;
            memset(v162, 0, sizeof(v162));
            v163 = 0LL;
            v164 = 0LL;
            v151[0] = (char *)v162;
            v151[1] = (char *)56;
            RestartTableIndex = NtfsAllocateRestartTableIndex((_LIST_ENTRY *)v10, a2 + 1064);
            v134 = 0LL;
            LfsGetActiveLsnRange(*(_QWORD *)(a2 + 232), (_QWORD *)&v163 + 1, &v164);
            LfsWrite(*(_QWORD *)(a2 + 232), 1, v151, v28, &RestartTableIndex, v134, v134, 0, v16 & 3, 0LL, &v134);
            NtfsFreeRestartTableIndex((__int64)v10, a2 + 1064, RestartTableIndex);
            NtfsCommitCurrentTransaction((__int64)v10);
          }
          LastLsn = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
          *((_QWORD *)&v155 + 1) = LastLsn;
          v131 = LastLsn;
          v122 = LastLsn;
          ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
          ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
          v107 = 0;
          if ( a4 )
          {
            v31 = *(_DWORD *)(a2 + 4864) + 1;
            *(_DWORD *)(a2 + 4864) = v31;
            if ( (!v10 || (*((_DWORD *)v10 + 4) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x80000000LL) != 0 )
            {
              McTemplateU0pd_EtwWriteTransfer(v30, &logsup_c2308, a2, v31);
            }
            if ( a5 )
            {
              NtfsAcquireAllFiles((__int64)v10, a2, 7);
              v109 = 1;
            }
            else
            {
              v32 = 0;
              NtfsAcquireSharedVcb((__int64)v10, a2, 1);
              v105 = 1;
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
              *(_BYTE *)(a2 + 1281) = 1;
              if ( *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) )
              {
                KeClearEvent((PRKEVENT)(a2 + 5408));
                v32 = 1;
              }
              ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
              if ( v32 )
              {
                KeWaitForSingleObject((PVOID)(a2 + 5408), Executive, 0, 0, 0LL);
              }
            }
            if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
            {
              goto LABEL_278;
            }
            ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
            v106 = 1;
            LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 1, -8192);
            if ( a5 )
            {
              NtfsFlushVolume((__int64)v10, a2, 1u);
              for ( i = NtfsGetFirstRestartTable(a2 + 832); i; i = NtfsGetNextRestartTable(a2 + 832, (__int64)i) )
              {
                NtfsFreeAttributeEntry((__int64)v10, a2, (__int64)i);
              }
            }
            else
            {
              NtfsFlushLsnStreams((__int64)v10, a2, 1u, 0, &v106);
            }
            *(_DWORD *)(a2 + 572) |= 4u;
            while ( 1 )
            {
              v34 = *(_QWORD **)(a2 + 4928);
              if ( v34 == (_QWORD *)(a2 + 4928) )
              {
                break;
              }
              v39 = *v34;
              v40 = (_QWORD *)v34[1];
              if ( *(_QWORD **)(*v34 + 8LL) != v34 || (_QWORD *)*v40 != v34 )
              {
                __fastfail(3u);
              }
              *v40 = v39;
              *(_QWORD *)(v39 + 8) = v40;
              ExFreePoolWithTag(v34, 0);
            }
            v35 = 1;
            if ( *(_DWORD *)(a2 + 4892) > 1u )
            {
              v35 = *(_DWORD *)(a2 + 4892);
            }
            InitializeNewTable(0x28u, 8u, v35 >= 2, (__int64)v153);
            v36 = v153[26];
            v130 = (PVOID)v153[26];
            if ( v35 < 2 )
            {
              InitializeNewTable(0x28u, 5u, 0, (__int64)v153);
            }
            else
            {
              InitializeNewTable(0x30u, 5u, 1, (__int64)v153);
            }
            v37 = v153[26];
            PoolWithTag = (PVOID)v153[26];
            ExFreePoolWithTag(*(PVOID *)(a2 + 1040), 0);
            *(_QWORD *)(a2 + 1040) = v36;
            v130 = 0LL;
            if ( v35 != *(_DWORD *)(a2 + 4892) )
            {
              NtfsUpdateOatVersion(a2, v35);
            }
            NtfsCommitCurrentTransaction((__int64)v10);
            ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
            ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
            v107 = 1;
            ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
            *(_QWORD *)(a2 + 1272) = v37;
            PoolWithTag = 0LL;
            ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
            ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
            v107 = 0;
            *((_QWORD *)&v155 + 1) = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
            v38 = QuadPart;
LABEL_267:
            if ( v38 )
            {
              if ( (__int64)v38 < LastLsn )
              {
                LastLsn = (__int64)v38;
              }
              v131 = LastLsn;
            }
            *(_QWORD *)&v155 = *(unsigned int *)(a2 + 4892);
            *((_QWORD *)&v159 + 1) = *(_QWORD *)(a2 + 1320);
            *(_QWORD *)&v160 = *(unsigned int *)(a2 + 356);
            *((_QWORD *)&v160 + 1) = *(_QWORD *)(a2 + 1944);
            *(_QWORD *)&v161 = *(_QWORD *)(a2 + 1952);
            v125 = *(_QWORD *)(a2 + 40);
            if ( v125 )
            {
              v99 = v138;
              *(_QWORD *)(a2 + 1936) = v138;
              *(_QWORD *)&v159 = v99;
            }
            *(_QWORD *)(a2 + 824) = LastLsn;
            *(_QWORD *)(a2 + 1056) = LastLsn;
            *((_QWORD *)&v161 + 1) = LastLsn;
            LfsWriteRestartArea(*(_QWORD *)(a2 + 232), 0x70u, (__int64)&v155, v115, (__int64 *)(a2 + 824));
            if ( (*((_DWORD *)v10 + 4) & 0x200) != 0 )
            {
              _InterlockedExchange64((volatile __int64 *)(a2 + 7472), qword_1C00A8590);
            }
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
          v144 = 0LL;
          v118 = 0LL;
          v114 = 0;
          ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1064), 1u);
          ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1168), 1u);
          v107 = 1;
          FirstRestartTable = NtfsGetFirstRestartTable(a2 + 1064);
          v137 = FirstRestartTable;
          while ( FirstRestartTable )
          {
            v42 = *((_QWORD *)FirstRestartTable + 1);
            if ( v42 )
            {
              if ( v42 < LastLsn )
              {
                LastLsn = *((_QWORD *)FirstRestartTable + 1);
              }
              v131 = LastLsn;
            }
            FirstRestartTable = NtfsGetNextRestartTable(a2 + 1064, (__int64)FirstRestartTable);
            v137 = FirstRestartTable;
          }
          if ( *(_DWORD *)(a2 + 1296) )
          {
            if ( *(_QWORD *)(a2 + 1288) < LastLsn )
            {
              LastLsn = *(_QWORD *)(a2 + 1288);
            }
            v131 = LastLsn;
          }
          v122 = LastLsn;
          v43 = *(unsigned __int16 **)(a2 + 1272);
          if ( v43[2] )
          {
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *v43 * (unsigned int)v43[1] + 24, 'LFtN');
            memmove(
              PoolWithTag,
              *(const void **)(a2 + 1272),
              **(unsigned __int16 **)(a2 + 1272) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a2 + 1272) + 2LL)
            + 24);
            HIDWORD(v158) = **(unsigned __int16 **)(a2 + 1272) * *(unsigned __int16 *)(*(_QWORD *)(a2 + 1272) + 2LL)
                          + 24;
          }
          ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
          ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
          v107 = 0;
          v44 = *(_DWORD *)(a2 + 4892);
          v45 = 44;
          if ( v44 )
          {
            v45 = 40;
          }
          NtfsInitializeRestartTable(
            v45 + 8 * (*(_DWORD *)(a2 + 404) - 1),
            *(_DWORD *)(a2 + 5440),
            v44 >= 2,
            0,
            (PERESOURCE)Resource);
          ExAcquireResourceExclusiveLite((PERESOURCE)Resource, 1u);
          v108 = 1;
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
          v106 = 1;
          if ( *(_DWORD *)(a2 + 4892) < 2u )
          {
            v117 = NtfsCalculateNamedBytes(v46, a2);
          }
          Object[0] = 0LL;
          *(_QWORD *)&v144 = 0LL;
          Context2 = (unsigned __int64)Resource;
          Object[1] = (PVOID)0x7FFFFFFFFFFFFFFFLL;
          *((_QWORD *)&v144 + 1) = &v116;
          CcGetDirtyPages(*(PVOID *)(a2 + 232), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, v10, &Context2);
          v38 = Object[1];
          QuadPart = Object[1];
          if ( (_BYTE)v144 )
          {
            v103 = *(_DWORD *)(a2 + 4876) + 1;
            *(_DWORD *)(a2 + 4876) = v103;
            if ( (!v10 || (*((_DWORD *)v10 + 4) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x80000000LL) != 0 )
            {
              McTemplateU0pd_EtwWriteTransfer(v47, &logsup_c2750, a2, v103);
            }
            if ( Object[0] )
            {
              ObfDereferenceObject(Object[0]);
              Object[0] = 0LL;
            }
            *((_DWORD *)v10 + 96) = 1;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v10, 0xC0000188, 0x160AD0u);
            }
            NtfsRaiseStatusInternal((__int64)v10, 0xC0000188, 0LL, 0LL, 1444560LL);
          }
          v48 = *(_DWORD *)(a2 + 4868) + 1;
          *(_DWORD *)(a2 + 4868) = v48;
          if ( (!v10 || (*((_DWORD *)v10 + 4) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x80000000LL) != 0 )
          {
            McTemplateU0pd_EtwWriteTransfer(v47, &logsup_c2774, a2, v48);
          }
          *(_DWORD *)(a2 + 5440) = (*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) & 0xFFE0) + 32;
          if ( v38 == *(PVOID *)(a2 + 1328) )
          {
            ExReleaseResourceLite((PERESOURCE)(a2 + 832));
            v106 = 0;
            if ( Object[0] )
            {
              IoStatus = 0LL;
              FileOffset.QuadPart = 0LL;
              v49 = *((_QWORD *)Object[0] + 3);
              v50 = *(unsigned __int16 **)(Context2 + 208);
              if ( (v50[3] & 1) != 0 )
              {
                v51 = (__int64)v50 + (DWORD2(Context2) - 1) * (unsigned int)*v50 + 24;
              }
              else
              {
                v51 = (__int64)v50 + DWORD2(Context2);
              }
              v118 = (char *)v51;
              if ( *(_DWORD *)(a2 + 4892) )
              {
                v52 = *(LARGE_INTEGER *)(v51 + 16);
              }
              else
              {
                v52 = *(LARGE_INTEGER *)(v51 + 20);
              }
              FileOffset = v52;
              v53 = *(_DWORD *)(v51 + 8);
              if ( v49 == *(_QWORD *)(a2 + 40) )
              {
                v51 = v52.QuadPart + *(_QWORD *)(a2 + 1952);
                FileOffset.QuadPart = v51;
              }
              v54 = *(_DWORD *)(a2 + 4888) + 1;
              *(_DWORD *)(a2 + 4888) = v54;
              v55 = v10 + 16;
              if ( (!v10 || (*v55 & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x80000000LL) != 0 )
              {
                McTemplateU0pd_EtwWriteTransfer(v51, &logsup_c2859, a2, v54);
              }
              v56 = NtfsAcquireScbForLazyWrite(v49, 1u);
              if ( (!v10 || (*v55 & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x80000000LL) != 0 )
              {
                McTemplateU0pp_EtwWriteTransfer(
                  *(_QWORD *)(v49 + 176),
                  &logsup_c2868,
                  a2,
                  *(_QWORD *)(*(_QWORD *)(v49 + 176) + 8LL) & 0xFFFFFFFFFFFFLL);
              }
              CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v49 + 280) + 16LL), &FileOffset, v53, &IoStatus);
              if ( (!v10 || (*v55 & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x80000000LL) != 0 )
              {
                McTemplateU0pp_EtwWriteTransfer(v57, &logsup_c2877, a2, Object[0]);
              }
              if ( v56 )
              {
                NtfsReleaseScbFromLazyWrite(v49);
              }
              ObfDereferenceObject(Object[0]);
            }
            goto LABEL_278;
          }
          if ( Object[0] )
          {
            ObfDereferenceObject(Object[0]);
          }
          if ( v38 != (PVOID)0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(a2 + 1328) = v38;
          }
          if ( v38 )
          {
            if ( (__int64)v38 < *(_QWORD *)(a2 + 1056) )
            {
              v38 = *(PVOID *)(a2 + 1056);
            }
            QuadPart = v38;
          }
          v59 = NtfsGetFirstRestartTable((__int64)Resource);
          v118 = (char *)v59;
          v60 = v59;
          v61 = v59;
LABEL_165:
          while ( v60 )
          {
            if ( v61[2] )
            {
              v62 = *(unsigned __int16 **)(a2 + 1040);
              if ( (v62[3] & 1) != 0 )
              {
                v63 = (__int64)v62 + (v59[1] - 1) * (unsigned int)*v62 + 24;
              }
              else
              {
                v63 = (__int64)v62 + (unsigned int)v59[1];
              }
              *(_BYTE *)(v63 + 12) = 1;
              v59[1] = *(_DWORD *)(*(_QWORD *)(v63 + 32) + 16LL);
              v64 = *(char **)(*(_QWORD *)(v63 + 32) + 24LL);
              v118 = v64;
              v151[2] = v64;
              if ( v64 == *(char **)(a2 + 40) )
              {
                v65 = *(_QWORD *)(a2 + 1952);
                if ( *(_DWORD *)(a2 + 4892) )
                {
                  *((_QWORD *)v59 + 2) += v65;
                }
                else
                {
                  *(_QWORD *)(v59 + 5) += v65;
                }
                v64 = v118;
              }
              v66 = (unsigned int)(v61[2] + *(_DWORD *)(a2 + 480)) >> *(_DWORD *)(a2 + 488);
              v59[3] = v66;
              if ( *(_DWORD *)(a2 + 4892) )
              {
                if ( *((_QWORD *)v59 + 3) < (__int64)v38 )
                {
                  *((_QWORD *)v59 + 3) = v38;
                }
                v67 = *((__int64 *)v59 + 2) >> *(_DWORD *)(a2 + 488);
                *((_QWORD *)v59 + 2) = v67;
                v68 = v59 + 8;
              }
              else
              {
                v59[4] = 0;
                if ( *(_QWORD *)(v59 + 7) < (__int64)v38 )
                {
                  *(_QWORD *)(v59 + 7) = v38;
                }
                v67 = *(__int64 *)(v59 + 5) >> *(_DWORD *)(a2 + 488);
                *(_QWORD *)(v59 + 5) = v67;
                v68 = v59 + 9;
              }
              v149 = v68;
              v132 = v66;
              v150 = v67;
              *(_QWORD *)v128 = 0LL;
              *(_QWORD *)v129 = 0LL;
              v123 = 0;
              while ( v66 )
              {
                v69 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                        (__int64)(v64 + 384),
                        v67,
                        (LONGLONG *)v129,
                        (LONGLONG *)v128,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                if ( !v69 || (v70 = *(_QWORD *)v129, *(_QWORD *)v129 == -1LL) )
                {
                  v70 = 0LL;
                  *(_QWORD *)v129 = 0LL;
                  v71 = v66;
                  *(_QWORD *)v128 = v66;
                  v69 = 0;
                }
                else
                {
                  v71 = *(_QWORD *)v128;
                }
                if ( v71 > v66 )
                {
                  v71 = v66;
                }
                *(_QWORD *)v128 = v71;
                for ( j = 0; ; ++j )
                {
                  v123 = j;
                  if ( j >= (unsigned int)v71 )
                  {
                    break;
                  }
                  *v68++ = v70;
                  v149 = v68;
                  if ( v69 )
                  {
                    *(_QWORD *)v129 = ++v70;
                  }
                }
                v67 += v71;
                v150 = v67;
                v66 -= v71;
                v132 = v66;
                v64 = v118;
              }
              v10 = v126;
            }
            else
            {
              v73 = (_DWORD)v59 - (_DWORD)v58;
              if ( (v58[3] & 1) != 0 )
              {
                v73 = (v73 - 24) / *v58 + 1;
              }
              NtfsFreeRestartTableIndex((__int64)v10, (__int64)Resource, v73);
            }
            v146 = v59;
            v58 = *(unsigned __int16 **)&Resource[208];
            v74 = (unsigned __int16)**(_WORD **)&Resource[208];
            v59 = (_DWORD *)((char *)v59 + v74);
            v60 = v59;
            v146 = v59;
            for ( k = (int)v59; ; k = v74 + (_DWORD)v61 )
            {
              v61 = v59;
              if ( k - *(_DWORD *)&Resource[208] >= (unsigned int)v74
                                                  * *(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                                                  + 24 )
              {
                break;
              }
              if ( *v59 == -1 )
              {
                v118 = (char *)v59;
                goto LABEL_165;
              }
              v59 = (_DWORD *)((char *)v59 + v74);
              v60 = (_DWORD *)((char *)v61 + v74);
              v146 = (_DWORD *)((char *)v61 + v74);
            }
            v59 = 0LL;
            v118 = 0LL;
            v60 = 0LL;
            v61 = 0LL;
          }
          if ( (*(_DWORD *)(a2 + 572) & 0x20) == 0
            || *((_QWORD *)&v155 + 1) != *(_QWORD *)(a2 + 1304)
            || v58[2]
            || (ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1064), 1u),
                v76 = *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL),
                ExReleaseResourceLite((PERESOURCE)(a2 + 1064)),
                v76) )
          {
            *(_DWORD *)(a2 + 572) &= ~0x20u;
            v81 = v117;
            if ( v117 )
            {
              v117 += 4;
              v82 = v81 + 4;
              v83 = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v81 + 4), 'LFtN');
              P = v83;
              memset(v83, 0, v82);
              v136 = v83;
            }
            else
            {
              v83 = v136;
            }
            v84 = NtfsGetFirstRestartTable(a2 + 832);
LABEL_230:
            while ( v84 )
            {
              v85 = 0;
              v113 = 0;
              if ( !*((_BYTE *)v84 + 12) && !*(_QWORD *)(*((_QWORD *)v84 + 4) + 24LL) )
              {
                NtfsFreeAttributeEntry((__int64)v10, a2, (__int64)v84);
                v85 = 1;
                v113 = 1;
              }
              if ( *(_DWORD *)(a2 + 4892) < 2u && !v85 )
              {
                v86 = *((_QWORD *)v84 + 4);
                if ( *(_WORD *)(v86 + 32) )
                {
                  *v83 = *(_WORD *)(v86 + 16);
                  v83[1] = *(_WORD *)(*((_QWORD *)v84 + 4) + 32LL);
                  memmove(
                    v83 + 2,
                    *(const void **)(*((_QWORD *)v84 + 4) + 40LL),
                    *(unsigned __int16 *)(*((_QWORD *)v84 + 4) + 32LL));
                  v83[((unsigned __int64)(unsigned __int16)v83[1] >> 1) + 2] = 0;
                  v83 = (_WORD *)((char *)v83 + (unsigned __int16)v83[1] + 6);
                  v136 = v83;
                }
              }
              v126 = (char *)v84;
              v87 = *(unsigned __int16 **)(a2 + 1040);
              v88 = *v87;
              v84 = (_DWORD *)((char *)v84 + v88);
              v89 = v84;
              v126 = (char *)v84;
              for ( m = (int)v84; m - (int)v87 < (unsigned __int16)v88 * (unsigned int)v87[1] + 24; m = (int)v84 )
              {
                if ( *v89 == -1 )
                {
                  goto LABEL_230;
                }
                v84 = (_DWORD *)((char *)v84 + (unsigned __int16)v88);
                v89 = v84;
                v126 = (char *)v84;
              }
              v84 = 0LL;
            }
            if ( P )
            {
              *(_DWORD *)v83 = 0;
            }
            if ( *(_DWORD *)(a2 + 4892) >= 2u )
            {
              ExReleaseResourceLite((PERESOURCE)(a2 + 832));
              v106 = 0;
            }
            else
            {
              v91 = *(unsigned __int64 **)(*(_QWORD *)(a2 + 4920) + 208LL);
              if ( *((_WORD *)v91 + 2) )
              {
                *(LARGE_INTEGER *)&v156 = NtfsWriteLog(
                                            (__int64)v10,
                                            *(_QWORD *)(a2 + 48),
                                            0LL,
                                            29,
                                            v91,
                                            *(unsigned __int16 *)v91 * (unsigned int)*((unsigned __int16 *)v91 + 1) + 24,
                                            0,
                                            0LL,
                                            0,
                                            0LL,
                                            0,
                                            0,
                                            0);
                LODWORD(v158) = **(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL)
                              * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) + 2LL)
                              + 24;
                v114 = 1;
              }
              ExReleaseResourceLite((PERESOURCE)(a2 + 832));
              v106 = 0;
              v92 = v117;
              if ( v117 )
              {
                *((LARGE_INTEGER *)&v156 + 1) = NtfsWriteLog(
                                                  (__int64)v10,
                                                  *(_QWORD *)(a2 + 48),
                                                  0LL,
                                                  30,
                                                  (unsigned __int64 *)P,
                                                  v117,
                                                  0,
                                                  0LL,
                                                  0,
                                                  0LL,
                                                  0,
                                                  0,
                                                  0);
                DWORD1(v158) = v92;
                v114 = 1;
              }
            }
            if ( *(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
            {
              *(LARGE_INTEGER *)&v157 = NtfsWriteLog(
                                          (__int64)v10,
                                          *(_QWORD *)(a2 + 48),
                                          0LL,
                                          31,
                                          *(unsigned __int64 **)&Resource[208],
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
              DWORD2(v158) = (unsigned __int16)**(_WORD **)&Resource[208]
                           * *(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                           + 24;
              v93 = 1;
              v114 = 1;
            }
            else
            {
              v93 = v114;
            }
            ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
            ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
            v107 = 1;
            *(_DWORD *)(a2 + 572) &= ~4u;
            if ( PoolWithTag )
            {
              *((LARGE_INTEGER *)&v157 + 1) = NtfsWriteLog(
                                                (__int64)v10,
                                                *(_QWORD *)(a2 + 48),
                                                0LL,
                                                32,
                                                (unsigned __int64 *)PoolWithTag,
                                                SHIDWORD(v158),
                                                0,
                                                0LL,
                                                0,
                                                0LL,
                                                0,
                                                0,
                                                0);
              v93 = 1;
              v114 = 1;
            }
            v94 = *(unsigned __int16 **)(a2 + 1272);
            if ( v94[2] <= v93 )
            {
              v95 = *((unsigned int *)v10 + 6);
              if ( (_DWORD)v95 )
              {
                v96 = (v94[3] & 1) != 0
                    ? (__int64)v94 + ((_DWORD)v95 - 1) * (unsigned int)*v94 + 24
                    : (__int64)v94 + v95;
                v137 = (_DWORD *)v96;
                v97 = *(_DWORD *)(v96 + 32) + 2;
                v98 = *(_DWORD *)(v96 + 36) + 8304;
              }
              else
              {
                v97 = 2;
                v98 = 8304;
              }
              LfsResetUndoTotal(*(_QWORD *)(a2 + 232), v97, v98);
              if ( !*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
              {
                *(_DWORD *)(a2 + 572) |= 0x20u;
              }
            }
            ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
            ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
            v107 = 0;
            goto LABEL_267;
          }
          if ( *((_QWORD *)&v155 + 1) == v122 )
          {
            memset(v165, 0, sizeof(v165));
            v166 = 0LL;
            v167 = 0LL;
            v168 = 0LL;
            v133 = 80;
            LfsQueryLogFileInformation(*(_QWORD *)(a2 + 232), (__int64)v165, &v133);
            v77 = *((_QWORD *)&v166 + 1);
            if ( (__int64)v167 < *((__int64 *)&v166 + 1)
              && (*(_DWORD *)(a2 + 4) & 0x20) == 0
              && (int)NtfsFlushDiskCache(*(_FILE_OBJECT **)(a2 + 216)) >= 0 )
            {
              LfsSetDurableLsn(*(_QWORD *)(a2 + 232), v77);
              ++v122;
            }
          }
          if ( !v106 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
            v106 = 1;
          }
          v78 = *(_QWORD *)(a2 + 1040);
          if ( !*(_WORD *)(v78 + 4) && *(_WORD *)(v78 + 2) > 0x10u )
          {
            InitializeNewTable(0x28u, 8u, *(_DWORD *)(a2 + 4892) >= 2u, (__int64)v153);
            ExFreePoolWithTag(*(PVOID *)(a2 + 1040), 0);
            *(_QWORD *)(a2 + 1040) = v153[26];
            if ( *(_QWORD *)(a2 + 4920) != a2 + 832 )
            {
              InitializeNewTable(0x2Cu, 8u, 0, (__int64)v153);
              ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4920) + 208LL), 0);
              *(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) = v153[26];
            }
          }
          ExReleaseResourceLite((PERESOURCE)(a2 + 832));
          v106 = 0;
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
          v107 = 1;
          if ( *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) )
          {
            goto LABEL_278;
          }
          LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 2, 8304);
          if ( *(_WORD *)(*(_QWORD *)(a2 + 1272) + 2LL) <= 0xAu )
          {
            goto LABEL_278;
          }
          HIBYTE(v79) = 0;
          v80 = 48;
          if ( *(_DWORD *)(a2 + 4892) < 2u )
          {
            v80 = 40;
          }
          LOBYTE(v79) = *(_DWORD *)(a2 + 4892) >= 2u;
          InitializeNewTable(v80, 5u, v79, (__int64)v153);
          ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
          *(_QWORD *)(a2 + 1272) = v153[26];
          v7 = 0;
LABEL_279:
          if ( v108 )
          {
            NtfsFreeRestartTable((PERESOURCE)Resource);
          }
          if ( v106 )
          {
            ExReleaseResourceLite((PERESOURCE)(a2 + 832));
          }
          if ( v107 )
          {
            ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
            ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
          }
          if ( P )
          {
            ExFreePoolWithTag(P, 0);
          }
          if ( PoolWithTag )
          {
            ExFreePoolWithTag(PoolWithTag, 0);
          }
          v100 = v130;
          if ( v130 )
          {
            ExFreePoolWithTag(v130, 0);
          }
          if ( *((_DWORD *)v10 + 6) )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
            NtfsFreeRestartTableIndex((__int64)v10, a2 + 1064, *((_DWORD *)v10 + 6));
            ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
            *((_DWORD *)v10 + 6) = 0;
          }
          if ( v109 )
          {
            NtfsReleaseAllFiles((__int64)v10, a2, 6);
          }
          if ( v105 )
          {
            if ( v7 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
              *(_BYTE *)(a2 + 1281) = 0;
              ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
            }
            NtfsReleaseVcb((__int64)v10, a2);
            v105 = 0;
          }
          if ( !a3 && (!v125 || v7) )
          {
            NtfsReleaseCheckpointSynchronization((__int64)v100, a2, 19);
          }
          if ( v110 )
          {
            KeSetPriorityThread(KeGetCurrentThread(), Priority);
          }
          if ( v7 )
          {
            if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) == 0 )
            {
              goto LABEL_311;
            }
            v101 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_COMPLETE;
          }
          else
          {
            if ( (Microsoft_Windows_NtfsEnableBits & 0x20000) == 0 )
            {
              goto LABEL_311;
            }
            v101 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_COMPLETE;
          }
          LODWORD(Timeout) = v116;
          McTemplateK0pq_EtwWriteTransfer((__int64)v100, v101, *(const GUID **)&Resource[224], v18, (__int64)Timeout);
LABEL_311:
          IoClearActivityIdThread(OriginalId);
          if ( a3 || (v105 = NtfsAcquireSharedVcb((__int64)v10, a2, 0)) != 0 && (*(_DWORD *)(a2 + 4) & 0x21) == 1 )
          {
            v102 = IoSetActivityIdThread(*(LPCGUID *)&Resource[224]);
            NtfsFreeRecentlyDeallocated((int *)v10, a2, &v122, 0);
            IoClearActivityIdThread(v102);
          }
          if ( v105 )
          {
            NtfsReleaseVcb((__int64)v10, a2);
          }
          if ( !v7 && v125 && !a3 )
          {
            NtfsTrimUsnJournal((__int64)v10, *(_QWORD *)(a2 + 40), 0, 0LL);
          }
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
    {
      break;
    }
    v15 = KeWaitForSingleObject((PVOID)(a2 + 632), Executive, 0, 0, 0LL);
    if ( v15 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v15 < 0xFFFFFFED
        && v15 != STATUS_MORE_PROCESSING_REQUIRED
        && (unsigned int)(v15 + 2147483643) > 1
        && v15 != STATUS_END_OF_FILE
        && v15 != STATUS_CANT_WAIT )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v10, v15, 0x160769u);
      }
      NtfsRaiseStatusInternal((__int64)v10, v15, 0LL, 0LL, 1443689LL);
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    if ( v14 && (*(_BYTE *)(a2 + 572) & 4) != 0 )
    {
      a7 = 0LL;
    }
    v12 = *(_DWORD *)(a2 + 572);
    if ( (v12 & 0x12) == 0 )
    {
      goto LABEL_18;
    }
  }
}
