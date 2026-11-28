/*
 * XREFs of NtfsFspCloseInternal @ 0x1C0112DC0
 * Callers:
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0035428 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 *     NtfsFspClose @ 0x1C0111A60 (NtfsFspClose.c)
 *     NtfsCommonFlushBuffers @ 0x1C01159E4 (NtfsCommonFlushBuffers.c)
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158264 (NtfsPerformDismountOnVcb.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 *     NtfsEdpClearKeysFromMemoryWorker @ 0x1C0246280 (NtfsEdpClearKeysFromMemoryWorker.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A290 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsQueueClose @ 0x1C000CDB0 (NtfsQueueClose.c)
 *     NtfsRemoveClose @ 0x1C0010460 (NtfsRemoveClose.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsCommonClose @ 0x1C011FCC0 (NtfsCommonClose.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
 */

void __fastcall NtfsFspCloseInternal(_DWORD *a1, __int64 a2, char a3, char a4, char a5)
{
  char v5; // r12
  __int64 v7; // r13
  _QWORD *v9; // rdi
  int v10; // edi
  _QWORD *v11; // rax
  __int64 v12; // rsi
  _OWORD *v13; // rcx
  const GUID *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r15
  int v17; // r12d
  char v18; // r13
  __int64 v19; // rcx
  NTSTATUS v20; // ebx
  bool v21; // sf
  int v22; // r14d
  _QWORD *v23; // r14
  bool v24; // di
  NTSTATUS v25; // ebx
  bool v26; // sf
  __int64 v27; // rcx
  NTSTATUS v28; // ebx
  __int64 v29; // [rsp+20h] [rbp-138h]
  __int64 v30; // [rsp+20h] [rbp-138h]
  __int64 v31; // [rsp+20h] [rbp-138h]
  char v33; // [rsp+51h] [rbp-107h]
  char v34[2]; // [rsp+52h] [rbp-106h] BYREF
  NTSTATUS Status; // [rsp+54h] [rbp-104h]
  char v36; // [rsp+58h] [rbp-100h]
  char v37; // [rsp+60h] [rbp-F8h]
  char v38; // [rsp+61h] [rbp-F7h]
  char v39; // [rsp+68h] [rbp-F0h]
  char v40; // [rsp+70h] [rbp-E8h]
  _DWORD *v41; // [rsp+78h] [rbp-E0h] BYREF
  int v42; // [rsp+80h] [rbp-D8h]
  __int64 v43; // [rsp+88h] [rbp-D0h]
  _WORD *v44; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v45; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v46; // [rsp+A0h] [rbp-B8h]
  ULONG_PTR v47; // [rsp+A8h] [rbp-B0h]
  _QWORD *v48; // [rsp+B0h] [rbp-A8h]
  __int64 v49; // [rsp+B8h] [rbp-A0h]
  __int64 v50; // [rsp+C0h] [rbp-98h]
  __int64 v51; // [rsp+C8h] [rbp-90h]
  _BYTE v52[32]; // [rsp+D8h] [rbp-80h] BYREF
  __int64 v53; // [rsp+F8h] [rbp-60h]
  const GUID *v54[3]; // [rsp+100h] [rbp-58h] BYREF

  v5 = a4;
  v7 = a2;
  v43 = a2;
  v40 = a3;
  v51 = a2;
  v39 = a4;
  v36 = a5;
  memset(v52, 0, sizeof(v52));
  v53 = 0LL;
  v45 = 0LL;
  Status = 0;
  v33 = 0;
  v34[0] = 0;
  memset(v54, 0, sizeof(v54));
  KeEnterCriticalRegion();
  v9 = (_QWORD *)(v7 + 8504);
  if ( (_QWORD *)*v9 == v9 )
  {
    v23 = (_QWORD *)(v7 + 8464);
    if ( (_QWORD *)*v23 == v23 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 8520));
      v24 = (_QWORD *)*v9 == v9 && (_QWORD *)*v23 == v23;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 8520));
      if ( v24 )
        goto LABEL_32;
    }
  }
  v10 = 0;
  if ( a1 )
  {
    v41 = a1;
  }
  else
  {
    v41 = 0LL;
    NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v41);
    a1 = v41;
    if ( !v41 )
    {
      KeAcquireGuardedMutex(&stru_1C00A4600);
      v33 = 1;
      a1 = qword_1C00A4638;
      v41 = qword_1C00A4638;
      v44 = qword_1C00A4638;
      if ( qword_1C00A4638 )
        memset(qword_1C00A4638, 0, 0x218uLL);
      if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v44) )
        v44[1] = 640;
    }
  }
  NtfsSetIrpContextVcb((__int64)a1, v7);
  v37 = a3 == 0;
  v47 = NtfsInitializeTopLevelIrp((__int64)v52, 1, v7);
  while ( 1 )
  {
    v11 = NtfsRemoveClose(v7, v37, v5, v36, v34);
    v12 = (__int64)v11;
    v48 = v11;
    if ( !v11 )
      break;
    v13 = (_OWORD *)v11[8];
    if ( v13 )
    {
      *(_OWORD *)&v54[1] = *v13;
      v14 = (const GUID *)&v54[1];
    }
    else
    {
      v14 = 0LL;
    }
    v54[0] = v14;
    v46 = IoSetActivityIdThread(v14);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(v29) = 2;
      McTemplateK0pq_EtwWriteTransfer(v15, &WORKITEM_START, v54[0], v12, v29);
    }
    v49 = *(_QWORD *)(v12 + 32);
    v45 = *(_QWORD *)(v12 + 40);
    v16 = *(_QWORD *)(v12 + 48);
    v50 = v16;
    v17 = *(unsigned __int8 *)(v12 + 56);
    v42 = v17;
    v18 = *(_BYTE *)(v12 + 57);
    v38 = v18;
    a1[1] &= 0xDE6B4008;
    a1[2] &= ~1u;
    a1[1] |= 0x400u;
    a1[3] |= 0x41u;
    if ( v34[0] )
      a1[4] |= 0x8000u;
    else
      a1[4] &= ~0x8000u;
    do
    {
      NtfsUpdateIrpContextWithTopLevel((__int64)a1, v47);
      if ( v10 == -1073741432 )
        NtfsCheckpointForLogFileFull(a1);
      if ( a1 )
        NtfsPreRequestProcessingExtend((__int64)a1, v10);
      v10 = NtfsCommonClose((_DWORD)a1, (__int64)&v45, v16, v17, v18, 1);
      Status = v10;
      if ( (v10 == -1073741432 || v10 == -1073741608) && !a4 )
      {
        a1[1] &= ~0x400u;
        v25 = Status;
        if ( !NtfsStatusDebugFlags || Status == 294 )
          goto LABEL_62;
        v26 = Status < 0;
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
            NtfsStatusTraceAndDebugInternal((__int64)v41, Status, 0x80405u);
          }
LABEL_62:
          v26 = v25 < 0;
        }
        NtfsExtendedCompleteRequestInternal((__int64)v41, 0LL, v25, 0LL, !v26);
        if ( v33 )
          KeReleaseGuardedMutex(&stru_1C00A4600);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
        {
          LODWORD(v31) = 2;
          McTemplateK0pq_EtwWriteTransfer(v27, &WORKITEM_COMPLETE, v54[0], v12, v31);
        }
        IoClearActivityIdThread(v46);
        NtfsQueueClose(0LL, v12, 0);
        KeLeaveCriticalRegion();
        v28 = Status;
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
        ExRaiseStatus(v28);
      }
    }
    while ( v10 == -1073741432 || v10 == -1073741608 );
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(v30) = 2;
      McTemplateK0pq_EtwWriteTransfer(v19, &WORKITEM_COMPLETE, v54[0], v12, v30);
    }
    IoClearActivityIdThread(v46);
    ++unk_1C00A929C;
    if ( ExQueryDepthSList(&NtfsCloseEntryLookasideList) < unk_1C00A9290 )
    {
      ExpInterlockedPushEntrySList(&NtfsCloseEntryLookasideList, (PSLIST_ENTRY)v12);
    }
    else
    {
      ++unk_1C00A92A0;
      unk_1C00A92B8(v12);
    }
    v7 = v43;
    v5 = a4;
    if ( !v40 )
      break;
    v10 = 0;
  }
  v20 = Status;
  if ( !NtfsStatusDebugFlags )
  {
LABEL_88:
    v21 = v20 < 0;
    goto LABEL_28;
  }
  v21 = Status < 0;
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
      NtfsStatusTraceAndDebugInternal((__int64)v41, Status, 0x8043Cu);
    }
    goto LABEL_88;
  }
LABEL_28:
  v22 = !v21;
  NtfsExtendedCompleteRequestInternal((__int64)v41, 0LL, v20, 0LL, v22);
  if ( v33 )
    KeReleaseGuardedMutex(&stru_1C00A4600);
LABEL_32:
  if ( v5 )
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 284));
  KeLeaveCriticalRegion();
}
