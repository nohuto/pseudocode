/*
 * XREFs of NtfsFspCloseInternal @ 0x1C0131FC0
 * Callers:
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0025FBC (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsVolumeDasdIo @ 0x1C002E968 (NtfsVolumeDasdIo.c)
 *     NtfsCommonFlushBuffers @ 0x1C00D4FE4 (NtfsCommonFlushBuffers.c)
 *     NtfsForEachVcb @ 0x1C00D61F4 (NtfsForEachVcb.c)
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsPerformDismountOnVcb @ 0x1C00E6884 (NtfsPerformDismountOnVcb.c)
 *     NtfsCheckpointVolume @ 0x1C014A560 (NtfsCheckpointVolume.c)
 *     NtfsCommonVolumeOpen @ 0x1C0161E4C (NtfsCommonVolumeOpen.c)
 *     NtfsFspClose @ 0x1C01671C0 (NtfsFspClose.c)
 *     NtfsFlushVolume @ 0x1C0177120 (NtfsFlushVolume.c)
 *     NtfsEdpClearKeysFromMemoryWorker @ 0x1C024F4A0 (NtfsEdpClearKeysFromMemoryWorker.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005828 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsQueueClose @ 0x1C000C6E0 (NtfsQueueClose.c)
 *     NtfsRemoveClose @ 0x1C001B250 (NtfsRemoveClose.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C004BBB4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsCommonClose @ 0x1C01323F0 (NtfsCommonClose.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0189ECC (NtfsCheckpointForLogFileFull.c)
 */

void __fastcall NtfsFspCloseInternal(_DWORD *a1, __int64 a2, char a3, char a4, char a5)
{
  char v5; // r12
  __int64 v7; // r13
  _QWORD *v9; // rbx
  int v10; // ebx
  _QWORD *v11; // rax
  __int64 v12; // rsi
  _OWORD *v13; // rcx
  const GUID **v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // r14
  __int64 v18; // r15
  int v19; // r12d
  char v20; // r13
  __int64 v21; // rcx
  __int64 v22; // r9
  NTSTATUS v23; // ebx
  bool v24; // sf
  int v25; // r14d
  _QWORD *v26; // r14
  bool v27; // bl
  NTSTATUS v28; // ebx
  bool v29; // sf
  __int64 v30; // rcx
  __int64 v31; // r9
  NTSTATUS v32; // ebx
  __int64 v33; // [rsp+20h] [rbp-138h]
  __int64 v34; // [rsp+20h] [rbp-138h]
  __int64 v35; // [rsp+20h] [rbp-138h]
  char v37; // [rsp+51h] [rbp-107h]
  char v38[2]; // [rsp+52h] [rbp-106h] BYREF
  NTSTATUS Status; // [rsp+54h] [rbp-104h]
  char v40; // [rsp+58h] [rbp-100h]
  char v41; // [rsp+60h] [rbp-F8h]
  char v42; // [rsp+61h] [rbp-F7h]
  char v43; // [rsp+68h] [rbp-F0h]
  char v44; // [rsp+70h] [rbp-E8h]
  _DWORD *v45; // [rsp+78h] [rbp-E0h] BYREF
  int v46; // [rsp+80h] [rbp-D8h]
  __int64 v47; // [rsp+88h] [rbp-D0h]
  _WORD *v48; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v49; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v50; // [rsp+A0h] [rbp-B8h]
  ULONG_PTR v51; // [rsp+A8h] [rbp-B0h]
  _QWORD *v52; // [rsp+B0h] [rbp-A8h]
  __int64 v53; // [rsp+B8h] [rbp-A0h]
  __int64 v54; // [rsp+C0h] [rbp-98h]
  __int64 v55; // [rsp+C8h] [rbp-90h]
  _BYTE v56[32]; // [rsp+D8h] [rbp-80h] BYREF
  __int64 v57; // [rsp+F8h] [rbp-60h]
  const GUID *v58[3]; // [rsp+100h] [rbp-58h] BYREF

  v5 = a4;
  v7 = a2;
  v47 = a2;
  v44 = a3;
  v55 = a2;
  v43 = a4;
  v40 = a5;
  memset(v56, 0, sizeof(v56));
  v57 = 0LL;
  v49 = 0LL;
  Status = 0;
  v37 = 0;
  v38[0] = 0;
  memset(v58, 0, sizeof(v58));
  KeEnterCriticalRegion();
  v9 = (_QWORD *)(v7 + 8520);
  if ( (_QWORD *)*v9 == v9 )
  {
    v26 = (_QWORD *)(v7 + 8480);
    if ( (_QWORD *)*v26 == v26 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 8536));
      v27 = (_QWORD *)*v9 == v9 && (_QWORD *)*v26 == v26;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 8536));
      if ( v27 )
        goto LABEL_30;
    }
  }
  v10 = 0;
  if ( a1 )
  {
    v45 = a1;
  }
  else
  {
    v45 = 0LL;
    NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v45);
    a1 = v45;
    if ( !v45 )
    {
      KeAcquireGuardedMutex(&stru_1C00A85E8);
      v37 = 1;
      a1 = qword_1C00A8620;
      v45 = qword_1C00A8620;
      v48 = qword_1C00A8620;
      if ( qword_1C00A8620 )
        memset(qword_1C00A8620, 0, 0x220uLL);
      if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v48) )
        v48[1] = 648;
    }
  }
  NtfsSetIrpContextVcb((__int64)a1, v7);
  v41 = a3 == 0;
  v51 = NtfsInitializeTopLevelIrp((__int64)v56, 1, v7);
  while ( 1 )
  {
    v11 = NtfsRemoveClose(v7, v41, v5, v40, v38);
    v12 = (__int64)v11;
    v52 = v11;
    if ( !v11 )
      break;
    v13 = (_OWORD *)v11[8];
    if ( v13 )
    {
      *(_OWORD *)&v58[1] = *v13;
      v14 = &v58[1];
      v58[0] = (const GUID *)&v58[1];
    }
    else
    {
      v14 = 0LL;
      v58[0] = 0LL;
    }
    v50 = IoSetActivityIdThread(v14);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(v33) = 2;
      McTemplateK0pq_EtwWriteTransfer(v15, &WORKITEM_START, v58[0], v16, v33);
    }
    v17 = *(_QWORD *)(v12 + 32);
    v53 = v17;
    v49 = *(_QWORD *)(v12 + 40);
    v18 = *(_QWORD *)(v12 + 48);
    v54 = v18;
    v19 = *(unsigned __int8 *)(v12 + 56);
    v46 = v19;
    v20 = *(_BYTE *)(v12 + 57);
    v42 = v20;
    a1[1] &= 0xDE6B4008;
    a1[2] &= ~1u;
    a1[1] |= 0x400u;
    a1[3] |= 0x41u;
    if ( v38[0] )
      a1[4] |= 0x8000u;
    else
      a1[4] &= ~0x8000u;
    do
    {
      NtfsUpdateIrpContextWithTopLevel((__int64)a1, v51);
      if ( v10 == -1073741432 )
        NtfsCheckpointForLogFileFull(a1);
      if ( a1 )
        NtfsPreRequestProcessingExtend((__int64)a1, v10);
      v10 = NtfsCommonClose((_DWORD)a1, v17, *(_QWORD *)(v17 + 176), v47, (__int64)&v49, v18, v19, v20, 1);
      Status = v10;
      if ( (v10 == -1073741432 || v10 == -1073741608) && !a4 )
      {
        a1[1] &= ~0x400u;
        v28 = Status;
        if ( !NtfsStatusDebugFlags || Status == 294 )
          goto LABEL_59;
        v29 = Status < 0;
        if ( Status )
        {
          if ( (unsigned int)(Status - 298) > 1
            && (unsigned int)Status < 0xFFFFFFED
            && Status != -1073741608
            && Status != -1073741802
            && Status != -1073741807
            && (unsigned int)(Status + 2147483643) > 1
            && Status != 259 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)v45, Status, 0x80405u);
          }
LABEL_59:
          v29 = v28 < 0;
        }
        NtfsExtendedCompleteRequestInternal((__int64)v45, 0LL, v28, 0LL, !v29);
        if ( v37 )
          KeReleaseGuardedMutex(&stru_1C00A85E8);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
        {
          LODWORD(v35) = 2;
          McTemplateK0pq_EtwWriteTransfer(v30, &WORKITEM_COMPLETE, v58[0], v31, v35);
        }
        IoClearActivityIdThread(v50);
        NtfsQueueClose(0LL, v12, 0);
        KeLeaveCriticalRegion();
        v32 = Status;
        if ( NtfsStatusDebugFlags
          && Status != 294
          && Status
          && (unsigned int)(Status - 298) > 1
          && (unsigned int)Status < 0xFFFFFFED
          && Status != -1073741608
          && Status != -1073741802
          && Status != -1073741807
          && (unsigned int)(Status + 2147483643) > 1
          && Status != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, Status, 0x8041Fu);
        }
        ExRaiseStatus(v32);
      }
    }
    while ( v10 == -1073741432 || v10 == -1073741608 );
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(v34) = 2;
      McTemplateK0pq_EtwWriteTransfer(v21, &WORKITEM_COMPLETE, v58[0], v22, v34);
    }
    IoClearActivityIdThread(v50);
    ExFreeToPagedLookasideList(&NtfsCloseEntryLookasideList, (PVOID)v12);
    v7 = v47;
    v5 = a4;
    if ( !v44 )
      break;
    v10 = 0;
  }
  v23 = Status;
  if ( !NtfsStatusDebugFlags )
  {
LABEL_85:
    v24 = v23 < 0;
    goto LABEL_26;
  }
  v24 = Status < 0;
  if ( Status )
  {
    if ( Status != 294
      && (unsigned int)(Status - 298) > 1
      && (unsigned int)Status < 0xFFFFFFED
      && Status != -1073741608
      && Status != -1073741802
      && Status != -1073741807
      && (unsigned int)(Status + 2147483643) > 1
      && Status != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)v45, Status, 0x8043Cu);
    }
    goto LABEL_85;
  }
LABEL_26:
  v25 = !v24;
  NtfsExtendedCompleteRequestInternal((__int64)v45, 0LL, v23, 0LL, v25);
  if ( v37 )
    KeReleaseGuardedMutex(&stru_1C00A85E8);
LABEL_30:
  if ( v5 )
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 284));
  KeLeaveCriticalRegion();
}
