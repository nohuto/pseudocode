/*
 * XREFs of NtfsCheckpointVolume @ 0x1C0117050
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C0053BA0 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsPurgeLogFile @ 0x1C0054158 (NtfsPurgeLogFile.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C011A9F0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158264 (NtfsPerformDismountOnVcb.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C0188950 (NtfsCheckpointForLogFileFullCallout.c)
 *     NtfsDefragFileInternal @ 0x1C0212264 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 *     NtfsCleanLogFileMetadata @ 0x1C0244240 (NtfsCleanLogFileMetadata.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C0262770 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsAcquireResourceShared @ 0x1C000E84C (NtfsAcquireResourceShared.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C00118C8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsCalculateNamedBytes @ 0x1C0011944 (NtfsCalculateNamedBytes.c)
 *     InitializeNewTable @ 0x1C00119AC (InitializeNewTable.c)
 *     NtfsQueryLogFileUsage @ 0x1C0011B20 (NtfsQueryLogFileUsage.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A0E0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001A6C0 (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C001A7D0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsFlushDiskCache @ 0x1C0026EC0 (NtfsFlushDiskCache.c)
 *     NtfsFreeAttributeEntry @ 0x1C002782C (NtfsFreeAttributeEntry.c)
 *     NtfsLockUnlockSystemFilePages @ 0x1C0034FB0 (NtfsLockUnlockSystemFilePages.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0037A08 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C0037A84 (McTemplateU0pd_EtwWriteTransfer.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0046400 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pdd_EtwWriteTransfer @ 0x1C0046468 (McTemplateU0pdd_EtwWriteTransfer.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0phh_EtwWriteTransfer @ 0x1C00538B0 (McTemplateK0phh_EtwWriteTransfer.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     NtfsTrimUsnJournal @ 0x1C0110538 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0111240 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsFspCloseInternal @ 0x1C0112DC0 (NtfsFspCloseInternal.c)
 *     LfsWriteRestartArea @ 0x1C01133C8 (LfsWriteRestartArea.c)
 *     LfsQueryLogFileInformation @ 0x1C0115328 (LfsQueryLogFileInformation.c)
 *     LfsSetDurableLsn @ 0x1C0116A98 (LfsSetDurableLsn.c)
 *     LfsResetUndoTotal @ 0x1C0116E30 (LfsResetUndoTotal.c)
 *     NtfsGetNextRestartTable @ 0x1C0117000 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C011947C (NtfsGetFirstRestartTable.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C01194C8 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsFreeRestartTable @ 0x1C011A660 (NtfsFreeRestartTable.c)
 *     NtfsInitializeRestartTable @ 0x1C011A6C8 (NtfsInitializeRestartTable.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     LfsWrite @ 0x1C0121960 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C0122A30 (LfsQueryLastLsn.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C014FF00 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 *     NtfsFlushLsnStreams @ 0x1C0171294 (NtfsFlushLsnStreams.c)
 *     NtfsAcquireAllFiles @ 0x1C01788CC (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C017DFE0 (NtfsReleaseAllFiles.c)
 *     LfsGetActiveLsnRange @ 0x1C0187918 (LfsGetActiveLsnRange.c)
 *     NtfsUpdateOatVersion @ 0x1C01AC9B0 (NtfsUpdateOatVersion.c)
 */

void __fastcall NtfsCheckpointVolume(_DWORD *a1, __int64 a2, char a3, char a4, char a5, char a6, __int64 a7)
{
  _DWORD *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  DWORD LowPart; // eax
  char v14; // bl
  int v15; // edi
  int v17; // edi
  NTSTATUS v18; // esi
  char v19; // r13
  signed __int64 v20; // rax
  int v21; // r9d
  __int64 v22; // rcx
  bool v23; // bl
  int v24; // r9d
  char v25; // si
  int v26; // r15d
  unsigned int *v27; // r12
  _OWORD *v28; // rax
  _BYTE *v29; // rcx
  _OWORD *ActivityIdThread; // rax
  __int64 v31; // rcx
  const EVENT_DESCRIPTOR *v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r15
  __int64 v36; // rcx
  int v37; // r9d
  __int64 v38; // r9
  __int64 LastLsn; // rdi
  __int64 v40; // rcx
  __int64 v41; // r8
  char v42; // r13
  int v43; // r9d
  char v44; // si
  __int64 v45; // r9
  _DWORD *i; // rbx
  _QWORD *v47; // rcx
  unsigned int v48; // ebx
  __int64 v49; // rsi
  __int64 v50; // r15
  PVOID v51; // rbx
  __int64 v52; // rdx
  _QWORD *v53; // rax
  char v54; // si
  _DWORD *FirstRestartTable; // rax
  __int64 v56; // rcx
  unsigned __int16 *v57; // rax
  unsigned int v58; // edx
  int v59; // eax
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  _DWORD *NextRestartTable; // rax
  __int64 v64; // rcx
  __int64 v65; // r9
  __int64 v66; // rbx
  unsigned int v67; // eax
  int v68; // r9d
  const EVENT_DESCRIPTOR *v69; // rdx
  __int64 v70; // r8
  char v71; // di
  __int64 v72; // rbx
  unsigned __int16 *v73; // rdx
  __int64 v74; // rcx
  LARGE_INTEGER v75; // rdx
  ULONG v76; // edi
  int v77; // r9d
  char v78; // si
  __int64 v79; // rcx
  __int64 v80; // r9
  unsigned __int16 *v81; // r11
  __int64 v82; // r15
  unsigned __int16 *v83; // r8
  __int64 v84; // rdx
  _DWORD *v85; // rax
  __int64 v86; // rax
  unsigned int v87; // r12d
  __int64 v88; // r13
  _QWORD *v89; // rsi
  char v90; // r9
  __int64 v91; // rcx
  __int64 v92; // rdx
  unsigned int j; // eax
  unsigned int v94; // eax
  __int64 v95; // r8
  __int64 v96; // rdx
  __int16 v97; // si
  __int64 v98; // rbx
  __int64 v99; // rax
  unsigned __int16 v100; // dx
  unsigned int v101; // ecx
  unsigned int v102; // r13d
  _WORD *v103; // r15
  __int64 v104; // rsi
  char v105; // al
  __int64 v106; // rax
  unsigned __int16 *v107; // r9
  __int64 v108; // r10
  _DWORD *v109; // r8
  int k; // edx
  unsigned __int16 *v111; // rdx
  unsigned int v112; // r13d
  unsigned __int16 *v113; // rdx
  __int64 v114; // rcx
  __int64 v115; // rcx
  int v116; // edx
  int v117; // r8d
  __int64 v118; // rax
  PVOID v119; // rcx
  __int64 v120; // r9
  char v121; // bl
  const EVENT_DESCRIPTOR *v122; // rdx
  __int64 v123; // rcx
  __int64 v124; // rbx
  PVOID v125; // r15
  int v126; // r9d
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-4C8h]
  char v128; // [rsp+70h] [rbp-478h] BYREF
  char v129; // [rsp+71h] [rbp-477h]
  char v130; // [rsp+72h] [rbp-476h]
  char v131; // [rsp+73h] [rbp-475h]
  char v132; // [rsp+74h] [rbp-474h]
  bool v133; // [rsp+75h] [rbp-473h]
  char v134; // [rsp+76h] [rbp-472h]
  _WORD v135[2]; // [rsp+78h] [rbp-470h] BYREF
  char v136; // [rsp+7Ch] [rbp-46Ch]
  char v137; // [rsp+7Dh] [rbp-46Bh]
  int v138; // [rsp+80h] [rbp-468h]
  int v139; // [rsp+84h] [rbp-464h] BYREF
  _DWORD *v140; // [rsp+88h] [rbp-460h]
  unsigned int v141; // [rsp+90h] [rbp-458h]
  int v142; // [rsp+94h] [rbp-454h]
  PVOID Context1[2]; // [rsp+98h] [rbp-450h] BYREF
  unsigned int RestartTableIndex; // [rsp+ACh] [rbp-43Ch] BYREF
  DWORD v145; // [rsp+B0h] [rbp-438h]
  KPRIORITY Priority; // [rsp+B4h] [rbp-434h]
  PVOID PoolWithTag; // [rsp+B8h] [rbp-430h]
  __int64 v148; // [rsp+C0h] [rbp-428h] BYREF
  unsigned int v149; // [rsp+C8h] [rbp-420h]
  __int64 v150; // [rsp+D0h] [rbp-418h]
  PVOID P; // [rsp+D8h] [rbp-410h]
  __int128 Context2; // [rsp+E0h] [rbp-408h] BYREF
  PVOID Object[2]; // [rsp+F0h] [rbp-3F8h]
  __int128 v154; // [rsp+100h] [rbp-3E8h]
  LARGE_INTEGER FileOffset; // [rsp+110h] [rbp-3D8h] BYREF
  PVOID QuadPart; // [rsp+118h] [rbp-3D0h]
  int v157[2]; // [rsp+120h] [rbp-3C8h] BYREF
  int v158[2]; // [rsp+128h] [rbp-3C0h] BYREF
  PVOID v159; // [rsp+130h] [rbp-3B8h]
  __int64 v160; // [rsp+138h] [rbp-3B0h]
  __int64 v161; // [rsp+140h] [rbp-3A8h]
  __int64 v162; // [rsp+148h] [rbp-3A0h]
  __int64 v163; // [rsp+150h] [rbp-398h] BYREF
  _WORD *v164; // [rsp+158h] [rbp-390h]
  _DWORD *v165; // [rsp+160h] [rbp-388h]
  __int64 v166; // [rsp+168h] [rbp-380h]
  __int64 v167; // [rsp+170h] [rbp-378h]
  unsigned int v168; // [rsp+178h] [rbp-370h]
  __int64 v169; // [rsp+180h] [rbp-368h]
  void *v170; // [rsp+188h] [rbp-360h]
  __int64 v171; // [rsp+190h] [rbp-358h]
  _QWORD *v172; // [rsp+198h] [rbp-350h]
  __int64 v173; // [rsp+1A0h] [rbp-348h]
  _QWORD v174[3]; // [rsp+1A8h] [rbp-340h] BYREF
  _QWORD v175[28]; // [rsp+1C0h] [rbp-328h] BYREF
  _BYTE Resource[248]; // [rsp+2A0h] [rbp-248h] BYREF
  __int128 v177; // [rsp+3A0h] [rbp-148h] BYREF
  __int128 v178; // [rsp+3B0h] [rbp-138h]
  __int128 v179; // [rsp+3C0h] [rbp-128h]
  __int128 v180; // [rsp+3D0h] [rbp-118h]
  __int128 v181; // [rsp+3E0h] [rbp-108h]
  __int128 v182; // [rsp+3F0h] [rbp-F8h]
  __int128 v183; // [rsp+400h] [rbp-E8h]
  _OWORD v184[2]; // [rsp+410h] [rbp-D8h] BYREF
  __int128 v185; // [rsp+430h] [rbp-B8h] BYREF
  __int64 v186; // [rsp+440h] [rbp-A8h] BYREF
  _OWORD v187[2]; // [rsp+450h] [rbp-98h] BYREF
  __int128 v188; // [rsp+470h] [rbp-78h]
  __int128 v189; // [rsp+480h] [rbp-68h]
  __int128 v190; // [rsp+490h] [rbp-58h]

  v10 = a1;
  Context1[0] = a1;
  v170 = a1;
  v150 = a2;
  v177 = 0LL;
  v178 = 0LL;
  v179 = 0LL;
  v180 = 0LL;
  v181 = 0LL;
  v182 = 0LL;
  v183 = 0LL;
  memset(Resource, 0, sizeof(Resource));
  memset(v175, 0, sizeof(v175));
  v148 = 0LL;
  P = 0LL;
  v164 = 0LL;
  v159 = 0LL;
  PoolWithTag = 0LL;
  LowPart = NtfsLarge0.LowPart;
  QuadPart = (PVOID)NtfsLarge0.QuadPart;
  Priority = 0;
  v161 = 0LL;
  v142 = 0;
  v167 = 0LL;
  v131 = 0;
  v128 = 0;
  v130 = 0;
  v132 = 0;
  LOBYTE(LowPart) = 0;
  v145 = LowPart;
  v134 = 0;
  v129 = 0;
  v14 = 0;
  v135[0] = 0;
  v139 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
    return;
  if ( !a4 )
  {
    if ( (v10[4] & 0x200) != 0 && (*(_DWORD *)(a2 + 24) & 0x1000) == 0 )
    {
      v162 = MEMORY[0xFFFFF78000000320];
      if ( (dword_1C00A4700 & 1) == 0 || (v12 = (unsigned int)dword_1C00A3ED0 * v162, v12 > 300000000) )
        NtfsLockUnlockSystemFilePages((__int64)v10, a2, 0);
    }
    if ( *(_BYTE *)(a2 + 8481) )
      NtfsFspCloseInternal(0LL, a2, 0, 0, 0);
  }
  if ( a3 )
  {
    v19 = a6;
    v25 = a4;
    goto LABEL_64;
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
  v15 = *(_DWORD *)(a2 + 572);
  if ( (v15 & 0x12) == 0 )
  {
LABEL_19:
    if ( (*(_DWORD *)(a2 + 4) & 0x1000) != 0 )
    {
      v19 = a6;
      if ( (a6 & 0xC) != 0 || !a4 || a7 == *(_QWORD *)(a2 + 824) || (v15 & 0x24) == 0 )
      {
        if ( (v10[4] & 0x200) == 0 )
          goto LABEL_32;
        v20 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 7456), 0LL);
        if ( !v20 )
        {
          if ( (v10[4] & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x80000000LL) != 0 )
          {
            McTemplateU0p_EtwWriteTransfer(MEMORY[0xFFFFF78000000320], &logsup_c1783, a2);
          }
          goto LABEL_32;
        }
        if ( (v10[4] & 0x400) != 0 && v20 <= MEMORY[0xFFFFF78000000320] )
        {
LABEL_32:
          *(_DWORD *)(a2 + 572) |= 0x12u;
          *(_QWORD *)(a2 + 5416) = KeGetCurrentThread();
          KeClearEvent((PRKEVENT)(a2 + 632));
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
          if ( NtfsLWWaitLogThreshold && !a4 && (v10[4] & 0x200) != 0 )
          {
            NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 232), v135);
            v14 = 1;
            v136 = 1;
            v21 = v135[0];
            if ( v135[0] >= (unsigned int)NtfsLWWaitLogThreshold )
            {
              v133 = 0;
              v22 = (unsigned int)(*(_DWORD *)(a2 + 4868) + 1);
              *(_DWORD *)(a2 + 4868) = v22;
              if ( (v10[4] & 0x100000) == 0
                && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x80000000LL) != 0 )
              {
                McTemplateU0pdd_EtwWriteTransfer(v22, &logsup_c1816, a2, v21, v22);
              }
              v23 = (v10[4] & 0x40000000) != 0
                 || (*(_DWORD *)(*((_QWORD *)v10 + 17) + 16LL) & 0x40000000) != 0
                 || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 2160));
              v133 = v23;
              _InterlockedIncrement((volatile signed __int32 *)(a2 + 284));
              if ( v23 )
              {
                NtfsReleaseVcb(v22, a2);
                NtfsAcquireSharedVcb(v10, a2, 0LL);
              }
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
              v128 = 1;
              LOBYTE(v24) = 1;
              NtfsFlushLsnStreams((_DWORD)v10, a2, 0, v24, (__int64)&v128);
              if ( v128 )
              {
                ExReleaseResourceLite((PERESOURCE)(a2 + 832));
                v128 = 0;
              }
              if ( (v10[4] & 0x100000) == 0
                && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x80000000LL) != 0 )
              {
                McTemplateU0p_EtwWriteTransfer(v12, &logsup_c1872, a2);
              }
              if ( v23 )
              {
                NtfsReleaseVcb(v12, a2);
                NtfsAcquireExclusiveVcb(v10, a2, 0LL);
              }
              _InterlockedDecrement((volatile signed __int32 *)(a2 + 284));
              if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
              {
                NtfsReleaseCheckpointSynchronization(v12, a2, 19);
                return;
              }
              v14 = v136;
            }
          }
          else
          {
            v14 = 0;
          }
          v25 = a4;
          if ( a4 )
          {
            Priority = KeSetPriorityThread(KeGetCurrentThread(), 16);
            v26 = (unsigned __int8)v145;
            if ( Priority != 16 )
              v26 = 1;
            v145 = v26;
            v134 = v26;
          }
LABEL_64:
          if ( a3 )
          {
            if ( v25 )
            {
              v142 = 1;
              if ( (v19 & 4) != 0 )
              {
                v12 = v19 & 8 | 3u;
                v142 = v19 & 8 | 3;
                if ( (dword_1C00A41D0 & 0x1000) != 0 )
                {
                  v12 = v19 & 8 | 7u;
                  v142 = v19 & 8 | 7;
                }
              }
            }
          }
          v27 = (unsigned int *)Context1[0];
          if ( (!Context1[0] || (*((_DWORD *)Context1[0] + 4) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x80000000LL) != 0 )
          {
            McTemplateU0p_EtwWriteTransfer(v12, &logsup_c1979, a2);
          }
          if ( v27 && (v28 = (_OWORD *)*((_QWORD *)v27 + 14)) != 0LL )
          {
            *(_OWORD *)&Resource[232] = *v28;
            *(_QWORD *)&Resource[224] = &Resource[232];
            v29 = &Resource[232];
          }
          else
          {
            ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v12, v11);
            if ( ActivityIdThread )
            {
              *(_OWORD *)&Resource[232] = *ActivityIdThread;
              v29 = &Resource[232];
            }
            else
            {
              v29 = 0LL;
            }
            *(_QWORD *)&Resource[224] = v29;
          }
          v171 = IoSetActivityIdThread(v29);
          if ( (Microsoft_Windows_NtfsEnableBits & 0x60000) != 0 )
          {
            if ( !v14 )
              NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 232), v135);
            if ( v25 )
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) == 0 )
                goto LABEL_89;
              v32 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_START;
            }
            else
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x20000) == 0 )
                goto LABEL_89;
              v32 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_START;
            }
            LOWORD(Timeout) = *((_WORD *)v27 + 188);
            McTemplateK0phh_EtwWriteTransfer(v31, v32, *(const GUID **)&Resource[224], a2, Timeout, v135[0]);
          }
LABEL_89:
          v141 = 0;
          v33 = *(_QWORD *)(a2 + 40);
          if ( v33 )
          {
            NtfsAcquireResourceShared(v31, v33, 1u);
            ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
            v34 = *(_QWORD *)(a2 + 1976);
            if ( v34 == a2 + 1976 )
              v35 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 32LL);
            else
              v35 = *(_QWORD *)(*(_QWORD *)(v34 - 24) + 280LL);
            v167 = v35;
            v166 = v35;
            ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
            v36 = *(_QWORD *)(a2 + 40);
            if ( *(_WORD *)v36 == 1794 )
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v36 + 104) + 64LL));
            else
              ExReleaseResourceLite(*(PERESOURCE *)(v36 + 8));
          }
          else
          {
            v166 = v167;
          }
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
          v130 = 1;
          if ( (v19 & 1) != 0 )
          {
            v163 = 0LL;
            RestartTableIndex = 0;
            memset(v184, 0, sizeof(v184));
            v185 = 0LL;
            v186 = 0LL;
            v174[0] = v184;
            v174[1] = 56LL;
            RestartTableIndex = NtfsAllocateRestartTableIndex((__int64)v27, a2 + 1064);
            v163 = 0LL;
            LfsGetActiveLsnRange(*(_QWORD *)(a2 + 232), (char *)&v185 + 8, &v186);
            LfsWrite(
              *(_QWORD *)(a2 + 232),
              1,
              (unsigned int)v174,
              v37,
              (__int64)&RestartTableIndex,
              v163,
              v163,
              0,
              v19 & 3,
              0LL,
              (__int64)&v163);
            NtfsFreeRestartTableIndex((__int64)v27, a2 + 1064, RestartTableIndex, v38);
            NtfsCommitCurrentTransaction((__int64)v27);
          }
          LastLsn = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
          *((_QWORD *)&v177 + 1) = LastLsn;
          v160 = LastLsn;
          v148 = LastLsn;
          ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
          ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
          v42 = 0;
          v130 = 0;
          if ( a4 )
          {
            v43 = *(_DWORD *)(a2 + 4848) + 1;
            *(_DWORD *)(a2 + 4848) = v43;
            if ( (!v27 || (v27[4] & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x80000000LL) != 0 )
            {
              McTemplateU0pd_EtwWriteTransfer(v40, &logsup_c2201, a2, v43);
            }
            if ( a5 )
            {
              NtfsAcquireAllFiles(Context1[0], a2, 7LL);
              v132 = 1;
            }
            else
            {
              v44 = 0;
              LOBYTE(v41) = 1;
              NtfsAcquireSharedVcb(Context1[0], a2, v41);
              v129 = 1;
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
              *(_BYTE *)(a2 + 1281) = 1;
              if ( *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) )
              {
                KeClearEvent((PRKEVENT)(a2 + 5392));
                v44 = 1;
              }
              ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
              if ( v44 )
                KeWaitForSingleObject((PVOID)(a2 + 5392), Executive, 0, 0, 0LL);
            }
            if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
            {
              v27 = (unsigned int *)Context1[0];
              v54 = a4;
LABEL_325:
              v71 = v128;
LABEL_326:
              if ( v131 )
                NtfsFreeRestartTable((PERESOURCE)Resource);
              if ( v71 )
                ExReleaseResourceLite((PERESOURCE)(a2 + 832));
              if ( v42 )
              {
                ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
                ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
              }
              if ( P )
                ExFreePoolWithTag(P, 0);
              if ( PoolWithTag )
                ExFreePoolWithTag(PoolWithTag, 0);
              v119 = v159;
              if ( v159 )
                ExFreePoolWithTag(v159, 0);
              if ( v27[6] )
              {
                ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
                NtfsFreeRestartTableIndex((__int64)v27, a2 + 1064, v27[6], v120);
                ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
                v27[6] = 0;
              }
              if ( v132 )
                NtfsReleaseAllFiles(v27, a2, 6LL);
              if ( v129 )
              {
                if ( v54 )
                {
                  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
                  *(_BYTE *)(a2 + 1281) = 0;
                  ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
                }
                NtfsReleaseVcb((__int64)v119, a2);
                v129 = 0;
              }
              v121 = a3;
              if ( !a3 && (!v161 || v54) )
                NtfsReleaseCheckpointSynchronization((__int64)v119, a2, 19);
              if ( (_BYTE)v145 )
                KeSetPriorityThread(KeGetCurrentThread(), Priority);
              if ( v54 )
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) == 0 )
                  goto LABEL_358;
                v122 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_COMPLETE;
              }
              else
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x20000) == 0 )
                  goto LABEL_358;
                v122 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_COMPLETE;
              }
              LODWORD(Timeout) = v139;
              McTemplateK0pq_EtwWriteTransfer((__int64)v119, v122, *(const GUID **)&Resource[224], a2, Timeout);
LABEL_358:
              IoClearActivityIdThread(v171);
              if ( a3 )
                goto LABEL_363;
              if ( !v129 )
                v129 = NtfsAcquireSharedVcb(v27, a2, 0LL);
              if ( v129 && (*(_DWORD *)(a2 + 4) & 0x21) == 1 )
              {
LABEL_363:
                v124 = IoSetActivityIdThread(*(_QWORD *)&Resource[224]);
                NtfsFreeRecentlyDeallocated(v27, a2, &v148, 0LL);
                IoClearActivityIdThread(v124);
                v121 = a3;
              }
              if ( v129 )
              {
                NtfsReleaseVcb(v123, a2);
                v129 = 0;
              }
              if ( !v54 && v161 && !v121 )
                NtfsTrimUsnJournal((__int64)v27, *(_QWORD *)(a2 + 40), 0, 0LL);
              return;
            }
            ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
            v128 = 1;
            LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 1, -8192);
            v27 = (unsigned int *)Context1[0];
            if ( a5 )
            {
              NtfsFlushVolume(Context1[0], a2, 1LL, v45);
              for ( i = (_DWORD *)NtfsGetFirstRestartTable(a2 + 832); i; i = NtfsGetNextRestartTable(
                                                                               a2 + 832,
                                                                               (__int64)i) )
                NtfsFreeAttributeEntry((__int64)v27, a2, (__int64)i);
            }
            else
            {
              NtfsFlushLsnStreams(Context1[0], a2, 1, 0, (__int64)&v128);
            }
            *(_DWORD *)(a2 + 572) |= 4u;
            while ( 1 )
            {
              v47 = *(_QWORD **)(a2 + 4912);
              if ( v47 == (_QWORD *)(a2 + 4912) )
                break;
              v52 = *v47;
              v53 = (_QWORD *)v47[1];
              if ( *(_QWORD **)(*v47 + 8LL) != v47 || (_QWORD *)*v53 != v47 )
                __fastfail(3u);
              *v53 = v52;
              *(_QWORD *)(v52 + 8) = v53;
              ExFreePoolWithTag(v47, 0);
            }
            v48 = 1;
            if ( *(_DWORD *)(a2 + 4876) > 1u )
              v48 = *(_DWORD *)(a2 + 4876);
            InitializeNewTable(0x28u, 8u, v48 >= 2, (__int64)v175);
            v49 = v175[26];
            v159 = (PVOID)v175[26];
            if ( v48 < 2 )
              InitializeNewTable(0x28u, 5u, 0, (__int64)v175);
            else
              InitializeNewTable(0x30u, 5u, 1u, (__int64)v175);
            v50 = v175[26];
            PoolWithTag = (PVOID)v175[26];
            ExFreePoolWithTag(*(PVOID *)(a2 + 1040), 0);
            *(_QWORD *)(a2 + 1040) = v49;
            v159 = 0LL;
            if ( v48 != *(_DWORD *)(a2 + 4876) )
              NtfsUpdateOatVersion(a2, v48);
            NtfsCommitCurrentTransaction((__int64)v27);
            ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
            ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
            v130 = 1;
            ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
            *(_QWORD *)(a2 + 1272) = v50;
            PoolWithTag = 0LL;
            ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
            ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
            v42 = 0;
            v130 = 0;
            *((_QWORD *)&v177 + 1) = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
            v51 = QuadPart;
LABEL_314:
            if ( v51 )
            {
              if ( (__int64)v51 < LastLsn )
                LastLsn = (__int64)v51;
              v160 = LastLsn;
            }
            *(_QWORD *)&v177 = *(unsigned int *)(a2 + 4876);
            *((_QWORD *)&v181 + 1) = *(_QWORD *)(a2 + 1320);
            *(_QWORD *)&v182 = *(unsigned int *)(a2 + 356);
            *((_QWORD *)&v182 + 1) = *(_QWORD *)(a2 + 1944);
            *(_QWORD *)&v183 = *(_QWORD *)(a2 + 1952);
            v161 = *(_QWORD *)(a2 + 40);
            if ( v161 )
            {
              v118 = v166;
              *(_QWORD *)(a2 + 1936) = v166;
              *(_QWORD *)&v181 = v118;
            }
            *(_QWORD *)(a2 + 824) = LastLsn;
            *(_QWORD *)(a2 + 1056) = LastLsn;
            *((_QWORD *)&v183 + 1) = LastLsn;
            LfsWriteRestartArea(*(_QWORD *)(a2 + 232), 0x70u, (__int64)&v177, v142, (__int64 *)(a2 + 824));
            if ( (v27[4] & 0x200) != 0 )
            {
              _InterlockedExchange64((volatile __int64 *)(a2 + 7456), qword_1C00A45A8);
              v42 = v130;
            }
            v54 = a4;
            if ( a4 )
            {
              *(_DWORD *)(a2 + 4840) = *(_DWORD *)(a2 + 4836);
              *(_DWORD *)(a2 + 4844) = 0;
              *(_QWORD *)(a2 + 1336) = 0LL;
              *(_QWORD *)(a2 + 1056) = *(_QWORD *)(a2 + 824);
              LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 2, 8304);
              *(_DWORD *)(a2 + 5424) = 32;
            }
            *(_QWORD *)(a2 + 1304) = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
            goto LABEL_325;
          }
          Context2 = 0LL;
          *(_OWORD *)Object = 0LL;
          v154 = 0LL;
          v140 = 0LL;
          v138 = 0;
          ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1064), 1u);
          ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1168), 1u);
          v130 = 1;
          FirstRestartTable = (_DWORD *)NtfsGetFirstRestartTable(a2 + 1064);
          v165 = FirstRestartTable;
          while ( FirstRestartTable )
          {
            v56 = *((_QWORD *)FirstRestartTable + 1);
            if ( v56 )
            {
              if ( v56 < LastLsn )
                LastLsn = *((_QWORD *)FirstRestartTable + 1);
              v160 = LastLsn;
            }
            FirstRestartTable = NtfsGetNextRestartTable(a2 + 1064, (__int64)FirstRestartTable);
            v165 = FirstRestartTable;
          }
          if ( *(_DWORD *)(a2 + 1296) )
          {
            if ( *(_QWORD *)(a2 + 1288) < LastLsn )
              LastLsn = *(_QWORD *)(a2 + 1288);
            v160 = LastLsn;
          }
          v148 = LastLsn;
          v57 = *(unsigned __int16 **)(a2 + 1272);
          if ( v57[2] )
          {
            PoolWithTag = ExAllocatePoolWithTag(
                            (POOL_TYPE)(PoolType | 0x10),
                            *v57 * (unsigned int)v57[1] + 24,
                            0x4C46744Eu);
            memmove(
              PoolWithTag,
              *(const void **)(a2 + 1272),
              **(unsigned __int16 **)(a2 + 1272) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a2 + 1272) + 2LL)
            + 24);
            HIDWORD(v180) = **(unsigned __int16 **)(a2 + 1272) * *(unsigned __int16 *)(*(_QWORD *)(a2 + 1272) + 2LL)
                          + 24;
          }
          ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
          ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
          v130 = 0;
          v58 = *(_DWORD *)(a2 + 4876);
          v59 = 44;
          if ( v58 )
            v59 = 40;
          NtfsInitializeRestartTable(
            v59 + 8 * (*(_DWORD *)(a2 + 404) - 1),
            *(_DWORD *)(a2 + 5424),
            v58 >= 2,
            0,
            (PERESOURCE)Resource);
          ExAcquireResourceExclusiveLite((PERESOURCE)Resource, 1u);
          v131 = 1;
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
          v128 = 1;
          if ( *(_DWORD *)(a2 + 4876) < 2u )
            v141 = NtfsCalculateNamedBytes(v60, a2);
          Object[0] = 0LL;
          *(_QWORD *)&v154 = 0LL;
          Context2 = (unsigned __int64)Resource;
          Object[1] = (PVOID)0x7FFFFFFFFFFFFFFFLL;
          *((_QWORD *)&v154 + 1) = &v139;
          CcGetDirtyPages(*(PVOID *)(a2 + 232), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, v27, &Context2);
          v51 = Object[1];
          QuadPart = Object[1];
          if ( (_BYTE)v154 )
          {
            ExReleaseResourceLite((PERESOURCE)(a2 + 832));
            v128 = 0;
            if ( Object[0] )
            {
              ObfDereferenceObject(Object[0]);
              Object[0] = 0LL;
            }
            NtfsAcquireSharedVcb(v27, a2, 1LL);
            v129 = 1;
            ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
            v128 = 1;
            if ( (!v27 || (v27[4] & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x80000000LL) != 0 )
            {
              McTemplateU0p_EtwWriteTransfer(v62, &logsup_c2651, a2);
            }
            if ( (!v27 || (v27[4] & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x80000000LL) != 0 )
            {
              McTemplateU0p_EtwWriteTransfer(v62, &logsup_c2662, a2);
            }
            Object[0] = 0LL;
            v154 = 0LL;
            Context2 = (unsigned __int64)Resource;
            Object[1] = (PVOID)0x7FFFFFFFFFFFFFFFLL;
            NextRestartTable = (_DWORD *)NtfsGetFirstRestartTable(Resource);
            v66 = (__int64)NextRestartTable;
            v140 = NextRestartTable;
            while ( NextRestartTable )
            {
              v67 = (_DWORD)NextRestartTable - *(_DWORD *)&Resource[208];
              if ( (*(_BYTE *)(*(_QWORD *)&Resource[208] + 6LL) & 1) != 0 )
                v67 = (v67 - 24) / (unsigned __int16)**(_WORD **)&Resource[208] + 1;
              NtfsFreeRestartTableIndex((__int64)v27, (__int64)Resource, v67, v65);
              NextRestartTable = NtfsGetNextRestartTable((__int64)Resource, v66);
              v66 = (__int64)NextRestartTable;
              v140 = NextRestartTable;
            }
            if ( *(_DWORD *)(a2 + 4876) < 2u )
              v141 = NtfsCalculateNamedBytes(v64, a2);
            CcGetDirtyPages(*(PVOID *)(a2 + 232), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, v27, &Context2);
            v51 = Object[1];
            QuadPart = Object[1];
            if ( (_BYTE)v154 )
            {
              v126 = *(_DWORD *)(a2 + 4860) + 1;
              *(_DWORD *)(a2 + 4860) = v126;
              if ( (!v27 || (v27[4] & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x80000000LL) != 0 )
              {
                McTemplateU0pd_EtwWriteTransfer(v61, &logsup_c2710, a2, v126);
              }
              if ( Object[0] )
              {
                ObfDereferenceObject(Object[0]);
                Object[0] = 0LL;
              }
              v27[94] = 1;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)v27, 0xC0000188, 0x160AA6u);
              NtfsRaiseStatusInternal((__int64)v27, -1073741432, 0, 0, 1444518LL);
            }
            v68 = *(_DWORD *)(a2 + 4856) + 1;
            *(_DWORD *)(a2 + 4856) = v68;
            if ( (!v27 || (v27[4] & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x80000000LL) != 0 )
            {
              v69 = (const EVENT_DESCRIPTOR *)&logsup_c2731;
LABEL_176:
              McTemplateU0pd_EtwWriteTransfer(v61, v69, a2, v68);
            }
          }
          else
          {
            v68 = *(_DWORD *)(a2 + 4852) + 1;
            *(_DWORD *)(a2 + 4852) = v68;
            if ( (!v27 || (v27[4] & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x80000000LL) != 0 )
            {
              v69 = (const EVENT_DESCRIPTOR *)&logsup_c2742;
              goto LABEL_176;
            }
          }
          *(_DWORD *)(a2 + 5424) = (*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) & 0xFFE0) + 32;
          if ( v51 == *(PVOID *)(a2 + 1328) )
          {
            ExReleaseResourceLite((PERESOURCE)(a2 + 832));
            v71 = 0;
            v128 = 0;
            if ( Object[0] )
            {
              *(_OWORD *)Context1 = 0LL;
              FileOffset.QuadPart = 0LL;
              v72 = *((_QWORD *)Object[0] + 3);
              v73 = *(unsigned __int16 **)(Context2 + 208);
              if ( (v73[3] & 1) != 0 )
                v74 = (__int64)v73 + (DWORD2(Context2) - 1) * (unsigned int)*v73 + 24;
              else
                v74 = (__int64)v73 + DWORD2(Context2);
              v140 = (_DWORD *)v74;
              if ( *(_DWORD *)(a2 + 4876) )
                v75 = *(LARGE_INTEGER *)(v74 + 16);
              else
                v75 = *(LARGE_INTEGER *)(v74 + 20);
              FileOffset = v75;
              v76 = *(_DWORD *)(v74 + 8);
              if ( v72 == *(_QWORD *)(a2 + 40) )
              {
                v74 = v75.QuadPart + *(_QWORD *)(a2 + 1952);
                FileOffset.QuadPart = v74;
              }
              v77 = *(_DWORD *)(a2 + 4872) + 1;
              *(_DWORD *)(a2 + 4872) = v77;
              if ( (!v27 || (v27[4] & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x80000000LL) != 0 )
              {
                McTemplateU0pd_EtwWriteTransfer(v74, &logsup_c2827, a2, v77);
              }
              v78 = NtfsAcquireScbForLazyWrite(v72, 1u, v70);
              if ( (!v27 || (v27[4] & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x80000000LL) != 0 )
              {
                McTemplateU0pp_EtwWriteTransfer(
                  *(_QWORD *)(v72 + 176),
                  &logsup_c2836,
                  a2,
                  *(_QWORD *)(*(_QWORD *)(v72 + 176) + 8LL) & 0xFFFFFFFFFFFFLL);
              }
              CcFlushCache(
                (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v72 + 280) + 16LL),
                &FileOffset,
                v76,
                (PIO_STATUS_BLOCK)Context1);
              if ( (!v27 || (v27[4] & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x80000000LL) != 0 )
              {
                McTemplateU0pp_EtwWriteTransfer(v79, &logsup_c2845, a2, Object[0]);
              }
              if ( v78 )
                NtfsReleaseScbFromLazyWrite(v72);
              ObfDereferenceObject(Object[0]);
              v54 = 0;
              goto LABEL_325;
            }
LABEL_272:
            v54 = 0;
            goto LABEL_326;
          }
          if ( Object[0] )
            ObfDereferenceObject(Object[0]);
          if ( v51 != (PVOID)0x7FFFFFFFFFFFFFFFLL )
            *(_QWORD *)(a2 + 1328) = v51;
          if ( v51 )
          {
            if ( (__int64)v51 < *(_QWORD *)(a2 + 1056) )
              v51 = *(PVOID *)(a2 + 1056);
            QuadPart = v51;
          }
          v82 = NtfsGetFirstRestartTable(Resource);
          v140 = (_DWORD *)v82;
LABEL_211:
          while ( v82 )
          {
            if ( *(_DWORD *)(v82 + 8) )
            {
              v83 = *(unsigned __int16 **)(a2 + 1040);
              if ( (v83[3] & 1) != 0 )
                v84 = (__int64)v83 + (*(_DWORD *)(v82 + 4) - 1) * (unsigned int)*v83 + 24;
              else
                v84 = (__int64)v83 + *(unsigned int *)(v82 + 4);
              *(_BYTE *)(v84 + 12) = 1;
              *(_DWORD *)(v82 + 4) = *(_DWORD *)(*(_QWORD *)(v84 + 32) + 16LL);
              v85 = *(_DWORD **)(*(_QWORD *)(v84 + 32) + 24LL);
              v140 = v85;
              v174[2] = v85;
              if ( v85 == *(_DWORD **)(a2 + 40) )
              {
                v86 = *(_QWORD *)(a2 + 1952);
                if ( *(_DWORD *)(a2 + 4876) )
                  *(_QWORD *)(v82 + 16) += v86;
                else
                  *(_QWORD *)(v82 + 20) += v86;
                v85 = v140;
              }
              v87 = (unsigned int)(*(_DWORD *)(v82 + 8) + *(_DWORD *)(a2 + 480)) >> *(_DWORD *)(a2 + 488);
              *(_DWORD *)(v82 + 12) = v87;
              if ( *(_DWORD *)(a2 + 4876) )
              {
                if ( *(_QWORD *)(v82 + 24) < (__int64)v51 )
                  *(_QWORD *)(v82 + 24) = v51;
                v88 = *(__int64 *)(v82 + 16) >> *(_DWORD *)(a2 + 488);
                *(_QWORD *)(v82 + 16) = v88;
                v89 = (_QWORD *)(v82 + 32);
              }
              else
              {
                *(_DWORD *)(v82 + 16) = 0;
                if ( *(_QWORD *)(v82 + 28) < (__int64)v51 )
                  *(_QWORD *)(v82 + 28) = v51;
                v88 = *(__int64 *)(v82 + 20) >> *(_DWORD *)(a2 + 488);
                *(_QWORD *)(v82 + 20) = v88;
                v89 = (_QWORD *)(v82 + 36);
              }
              v172 = v89;
              v168 = v87;
              v173 = v88;
              *(_QWORD *)v157 = 0LL;
              *(_QWORD *)v158 = 0LL;
              v149 = 0;
              while ( v87 )
              {
                v90 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                        (__int64)(v85 + 96),
                        v88,
                        (LONGLONG *)v158,
                        (LONGLONG *)v157,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                if ( !v90 || (v91 = *(_QWORD *)v158, *(_QWORD *)v158 == -1LL) )
                {
                  v91 = 0LL;
                  *(_QWORD *)v158 = 0LL;
                  v92 = v87;
                  *(_QWORD *)v157 = v87;
                  v90 = 0;
                }
                else
                {
                  v92 = *(_QWORD *)v157;
                }
                if ( v92 > v87 )
                  v92 = v87;
                *(_QWORD *)v157 = v92;
                for ( j = 0; ; ++j )
                {
                  v149 = j;
                  if ( j >= (unsigned int)v92 )
                    break;
                  *v89++ = v91;
                  v172 = v89;
                  if ( v90 )
                    *(_QWORD *)v158 = ++v91;
                }
                v88 += v92;
                v173 = v88;
                v87 -= v92;
                v168 = v87;
                v85 = v140;
              }
              v27 = (unsigned int *)Context1[0];
            }
            else
            {
              v94 = v82 - (_DWORD)v81;
              if ( (v81[3] & 1) != 0 )
                v94 = (v94 - 24) / *v81 + 1;
              NtfsFreeRestartTableIndex((__int64)v27, (__int64)Resource, v94, v80);
            }
            v169 = v82;
            v81 = *(unsigned __int16 **)&Resource[208];
            v95 = (unsigned __int16)**(_WORD **)&Resource[208];
            v96 = v95 + v82;
            v82 = v96;
            v169 = v96;
            v80 = v96;
            while ( (int)v96 - *(_DWORD *)&Resource[208] < (unsigned int)v95
                                                         * *(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                                                         + 24 )
            {
              if ( *(_DWORD *)v82 == -1 )
              {
                v140 = (_DWORD *)v82;
                goto LABEL_211;
              }
              v82 = v95 + v80;
              v169 = v95 + v80;
              LODWORD(v96) = v95 + v80;
              v80 += v95;
            }
            v82 = 0LL;
            v140 = 0LL;
          }
          if ( (*(_DWORD *)(a2 + 572) & 0x20) != 0 && *((_QWORD *)&v177 + 1) == *(_QWORD *)(a2 + 1304) && !v81[2] )
          {
            ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1064), 1u);
            v97 = *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL);
            ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
            if ( !v97 )
            {
              if ( *((_QWORD *)&v177 + 1) == v148 )
              {
                memset(v187, 0, sizeof(v187));
                v188 = 0LL;
                v189 = 0LL;
                v190 = 0LL;
                LODWORD(Context1[0]) = 80;
                LfsQueryLogFileInformation(*(_QWORD *)(a2 + 232), (__int64)v187, Context1);
                v98 = *((_QWORD *)&v188 + 1);
                if ( (__int64)v189 < *((__int64 *)&v188 + 1)
                  && (*(_DWORD *)(a2 + 4) & 0x20) == 0
                  && (int)NtfsFlushDiskCache(*(_QWORD *)(a2 + 216)) >= 0 )
                {
                  LfsSetDurableLsn(*(_QWORD *)(a2 + 232), v98);
                  ++v148;
                }
              }
              if ( !v128 )
              {
                ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
                v128 = 1;
              }
              v99 = *(_QWORD *)(a2 + 1040);
              if ( !*(_WORD *)(v99 + 4) && *(_WORD *)(v99 + 2) > 0x10u )
              {
                InitializeNewTable(0x28u, 8u, *(_DWORD *)(a2 + 4876) >= 2u, (__int64)v175);
                ExFreePoolWithTag(*(PVOID *)(a2 + 1040), 0);
                *(_QWORD *)(a2 + 1040) = v175[26];
                if ( *(_QWORD *)(a2 + 4904) != a2 + 832 )
                {
                  InitializeNewTable(0x2Cu, 8u, 0, (__int64)v175);
                  ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4904) + 208LL), 0);
                  *(_QWORD *)(*(_QWORD *)(a2 + 4904) + 208LL) = v175[26];
                }
              }
              ExReleaseResourceLite((PERESOURCE)(a2 + 832));
              v71 = 0;
              v128 = 0;
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
              v42 = 1;
              v130 = 1;
              if ( !*(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) )
              {
                LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 2, 8304);
                if ( *(_WORD *)(*(_QWORD *)(a2 + 1272) + 2LL) > 0xAu )
                {
                  HIBYTE(v100) = 0;
                  v101 = 48;
                  if ( *(_DWORD *)(a2 + 4876) < 2u )
                    v101 = 40;
                  LOBYTE(v100) = *(_DWORD *)(a2 + 4876) >= 2u;
                  InitializeNewTable(v101, 5u, v100, (__int64)v175);
                  ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
                  *(_QWORD *)(a2 + 1272) = v175[26];
                }
              }
              goto LABEL_272;
            }
          }
          *(_DWORD *)(a2 + 572) &= ~0x20u;
          v102 = v141;
          if ( v141 )
          {
            v102 = v141 + 4;
            v141 = v102;
            v103 = ExAllocatePoolWithTag((POOL_TYPE)528, v102, 0x4C46744Eu);
            P = v103;
            memset(v103, 0, v102);
            v164 = v103;
          }
          else
          {
            v103 = v164;
          }
          v104 = NtfsGetFirstRestartTable(a2 + 832);
LABEL_277:
          while ( v104 )
          {
            v105 = 0;
            v137 = 0;
            if ( !*(_BYTE *)(v104 + 12) && !*(_QWORD *)(*(_QWORD *)(v104 + 32) + 24LL) )
            {
              NtfsFreeAttributeEntry((__int64)Context1[0], a2, v104);
              v105 = 1;
              v137 = 1;
            }
            if ( *(_DWORD *)(a2 + 4876) < 2u && !v105 )
            {
              v106 = *(_QWORD *)(v104 + 32);
              if ( *(_WORD *)(v106 + 32) )
              {
                *v103 = *(_WORD *)(v106 + 16);
                v103[1] = *(_WORD *)(*(_QWORD *)(v104 + 32) + 32LL);
                memmove(
                  v103 + 2,
                  *(const void **)(*(_QWORD *)(v104 + 32) + 40LL),
                  *(unsigned __int16 *)(*(_QWORD *)(v104 + 32) + 32LL));
                v103[((unsigned __int64)(unsigned __int16)v103[1] >> 1) + 2] = 0;
                v103 = (_WORD *)((char *)v103 + (unsigned __int16)v103[1] + 6);
                v164 = v103;
              }
            }
            v162 = v104;
            v107 = *(unsigned __int16 **)(a2 + 1040);
            v108 = *v107;
            v104 += v108;
            v109 = (_DWORD *)v104;
            v162 = v104;
            for ( k = v104; k - (int)v107 < *v107 * (unsigned int)v107[1] + 24; k = v104 )
            {
              if ( *v109 == -1 )
                goto LABEL_277;
              v104 += v108;
              v109 = (_DWORD *)v104;
              v162 = v104;
            }
            v104 = 0LL;
          }
          if ( P )
            *(_DWORD *)v103 = 0;
          if ( *(_DWORD *)(a2 + 4876) >= 2u )
          {
            ExReleaseResourceLite((PERESOURCE)(a2 + 832));
            v128 = 0;
            v27 = (unsigned int *)Context1[0];
          }
          else
          {
            v111 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4904) + 208LL);
            if ( v111[2] )
            {
              *(_QWORD *)&v178 = NtfsWriteLog(
                                   Context1[0],
                                   *(_QWORD *)(a2 + 48),
                                   0,
                                   29,
                                   (__int64)v111,
                                   *v111 * (unsigned int)v111[1] + 24,
                                   0,
                                   0LL,
                                   0,
                                   0LL,
                                   0,
                                   0,
                                   0);
              LODWORD(v180) = **(unsigned __int16 **)(*(_QWORD *)(a2 + 4904) + 208LL)
                            * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 4904) + 208LL) + 2LL)
                            + 24;
              v138 = 1;
            }
            ExReleaseResourceLite((PERESOURCE)(a2 + 832));
            v128 = 0;
            v27 = (unsigned int *)Context1[0];
            if ( v102 )
            {
              *((_QWORD *)&v178 + 1) = NtfsWriteLog(
                                         Context1[0],
                                         *(_QWORD *)(a2 + 48),
                                         0,
                                         30,
                                         (__int64)P,
                                         v102,
                                         0,
                                         0LL,
                                         0,
                                         0LL,
                                         0,
                                         0,
                                         0);
              DWORD1(v180) = v102;
              v112 = 1;
              v138 = 1;
LABEL_300:
              if ( *(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
              {
                *(_QWORD *)&v179 = NtfsWriteLog(
                                     (_DWORD)v27,
                                     *(_QWORD *)(a2 + 48),
                                     0,
                                     31,
                                     *(__int64 *)&Resource[208],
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
                DWORD2(v180) = (unsigned __int16)**(_WORD **)&Resource[208]
                             * *(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                             + 24;
                v112 = 1;
                v138 = 1;
              }
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
              v130 = 1;
              *(_DWORD *)(a2 + 572) &= ~4u;
              if ( PoolWithTag )
              {
                *((_QWORD *)&v179 + 1) = NtfsWriteLog(
                                           (_DWORD)v27,
                                           *(_QWORD *)(a2 + 48),
                                           0,
                                           32,
                                           (__int64)PoolWithTag,
                                           HIDWORD(v180),
                                           0,
                                           0LL,
                                           0,
                                           0LL,
                                           0,
                                           0,
                                           0);
                v112 = 1;
                v138 = 1;
              }
              v113 = *(unsigned __int16 **)(a2 + 1272);
              if ( v113[2] <= v112 )
              {
                v114 = v27[6];
                if ( (_DWORD)v114 )
                {
                  v115 = (v113[3] & 1) != 0
                       ? (__int64)v113 + ((_DWORD)v114 - 1) * (unsigned int)*v113 + 24
                       : (__int64)v113 + v114;
                  v165 = (_DWORD *)v115;
                  v116 = *(_DWORD *)(v115 + 32) + 2;
                  v117 = *(_DWORD *)(v115 + 36) + 8304;
                }
                else
                {
                  v116 = 2;
                  v117 = 8304;
                }
                LfsResetUndoTotal(*(_QWORD *)(a2 + 232), v116, v117);
                if ( !*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
                  *(_DWORD *)(a2 + 572) |= 0x20u;
              }
              ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
              ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
              v42 = 0;
              v130 = 0;
              goto LABEL_314;
            }
          }
          v112 = v138;
          goto LABEL_300;
        }
      }
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    return;
  }
  while ( 1 )
  {
    v17 = v15 & 2;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    if ( !a4 )
      break;
    v18 = KeWaitForSingleObject((PVOID)(a2 + 632), Executive, 0, 0, 0LL);
    if ( v18 < 0 )
    {
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v18 >= 0xFFFFFFED
        || v18 == -1073741802
        || (unsigned int)(v18 + 2147483643) <= 1
        || v18 == -1073741807
        || v18 == -1073741608 )
      {
        v125 = Context1[0];
      }
      else
      {
        v125 = Context1[0];
        NtfsStatusTraceAndDebugInternal((__int64)Context1[0], v18, 0x1606A4u);
      }
      NtfsRaiseStatusInternal((__int64)v125, v18, 0, 0, 1443492LL);
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    if ( v17 && (*(_BYTE *)(a2 + 572) & 4) != 0 )
      a7 = 0LL;
    v15 = *(_DWORD *)(a2 + 572);
    if ( (v15 & 0x12) == 0 )
    {
      v10 = Context1[0];
      goto LABEL_19;
    }
  }
}
