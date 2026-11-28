/*
 * XREFs of NtfsSpecialDispatch @ 0x1C01AFA60
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037AA0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C004BB74 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0189EFC (NtfsCheckpointForLogFileFull.c)
 *     NtfsMessageText @ 0x1C01A9648 (NtfsMessageText.c)
 */

void __fastcall NtfsSpecialDispatch(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r12
  int v3; // esi
  _OWORD *v4; // rax
  const GUID *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rbx
  struct _FAST_MUTEX *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // [rsp+20h] [rbp-C8h]
  __int64 v17; // [rsp+38h] [rbp-B0h]
  __int64 (__fastcall *v18)(int); // [rsp+48h] [rbp-A0h]
  __int64 v19; // [rsp+58h] [rbp-90h]
  __int64 v20; // [rsp+70h] [rbp-78h]
  ULONG_PTR v21; // [rsp+78h] [rbp-70h]
  _BYTE v22[32]; // [rsp+88h] [rbp-60h] BYREF
  __int64 v23; // [rsp+A8h] [rbp-40h]
  const GUID *v24[3]; // [rsp+B0h] [rbp-38h] BYREF

  v1 = a1;
  v17 = a1;
  memset(v22, 0, sizeof(v22));
  v23 = 0LL;
  memset(v24, 0, sizeof(v24));
  KeEnterCriticalRegion();
  do
  {
    v2 = *(_QWORD *)(v1 + 96);
    v18 = *(__int64 (__fastcall **)(int))(v1 + 200);
    v19 = *(_QWORD *)(v1 + 104);
    *(_QWORD *)(v1 + 200) = 0LL;
    *(_QWORD *)(v1 + 104) = 0LL;
    v3 = *(_DWORD *)(v1 + 384);
    *(_DWORD *)(v1 + 384) = 0;
    v4 = *(_OWORD **)(v1 + 112);
    if ( v4 )
    {
      *(_OWORD *)&v24[1] = *v4;
      v5 = (const GUID *)&v24[1];
    }
    else
    {
      v5 = 0LL;
    }
    v24[0] = v5;
    v20 = IoSetActivityIdThread(v5);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(v16) = v3;
      McTemplateK0pq_EtwWriteTransfer(v6, &WORKITEM_START, v24[0], v7, v16);
    }
    if ( (char *)v18 == (char *)&NtfsCorruptionWorker )
      NtfsMessageText(0x1F00u);
    *(_QWORD *)(v1 + 168) = v1 + 160;
    *(_QWORD *)(v1 + 160) = v1 + 160;
    *(_QWORD *)(v1 + 152) = v1 + 144;
    *(_QWORD *)(v1 + 144) = v1 + 144;
    v21 = NtfsInitializeTopLevelIrp((__int64)v22, 3, v2);
    NtfsUpdateIrpContextWithTopLevel(v1, v21);
    *(_DWORD *)(v1 + 12) |= 0x10000u;
    if ( *(_QWORD *)(v1 + 192) )
      NtfsCheckpointForLogFileFull(v1);
    NtfsPreRequestProcessingExtend(v1, -1073741608);
    ((void (__fastcall *)(__int64, __int64))v18)(v1, v19);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(v17, 0LL, 0, v8, 1);
    *(_DWORD *)(v1 + 12) &= ~0x10000u;
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 284));
    NtfsCleanupIrpContext(v17, 1);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(v16) = v3;
      McTemplateK0pq_EtwWriteTransfer(v9, &WORKITEM_COMPLETE, v24[0], v10, v16);
    }
    IoClearActivityIdThread(v20);
    if ( v18 == NtfsConsolidateAllFileRecords )
    {
      KeAcquireGuardedMutex(&stru_1C00A8338);
      v14 = qword_1C00A8370;
      if ( (__int64 *)qword_1C00A8370 == &qword_1C00A8370 )
      {
        v1 = 0LL;
        v17 = 0LL;
        --dword_1C00A83A0;
      }
      else
      {
        v15 = *(_QWORD *)qword_1C00A8370;
        if ( *(__int64 **)(qword_1C00A8370 + 8) != &qword_1C00A8370 || *(_QWORD *)(v15 + 8) != qword_1C00A8370 )
LABEL_28:
          __fastfail(3u);
        qword_1C00A8370 = *(_QWORD *)qword_1C00A8370;
        *(_QWORD *)(v15 + 8) = &qword_1C00A8370;
        v1 = v14 - 144;
        v17 = v1;
        --dword_1C00A83A8;
      }
      v12 = &stru_1C00A8338;
    }
    else
    {
      KeAcquireGuardedMutex(&NtfsScavengerLock);
      v11 = NtfsScavengerWorkList;
      if ( (__int64 *)NtfsScavengerWorkList == &NtfsScavengerWorkList )
      {
        v1 = 0LL;
        v17 = 0LL;
        NtfsScavengerRunning = 0;
      }
      else
      {
        v13 = *(_QWORD *)NtfsScavengerWorkList;
        if ( *(__int64 **)(NtfsScavengerWorkList + 8) != &NtfsScavengerWorkList
          || *(_QWORD *)(v13 + 8) != NtfsScavengerWorkList )
        {
          goto LABEL_28;
        }
        NtfsScavengerWorkList = *(_QWORD *)NtfsScavengerWorkList;
        *(_QWORD *)(v13 + 8) = &NtfsScavengerWorkList;
        v1 = v11 - 144;
        v17 = v1;
      }
      v12 = &NtfsScavengerLock;
    }
    KeReleaseGuardedMutex(v12);
  }
  while ( v1 );
  KeLeaveCriticalRegion();
}
