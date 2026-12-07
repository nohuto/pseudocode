/*
 * XREFs of NtfsSpecialDispatch
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pq_EtwWriteTransfer
 *     NtfsCheckpointForLogFileFull
 *     NtfsCleanupIrpContext
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsMessageText
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsUpdateIrpContextWithTopLevel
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
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rbx
  _FAST_MUTEX *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // [rsp+20h] [rbp-C8h]
  __int64 v16; // [rsp+38h] [rbp-B0h]
  __int64 (__fastcall *v17)(__int64); // [rsp+48h] [rbp-A0h]
  __int64 v18; // [rsp+58h] [rbp-90h]
  const GUID *OriginalId; // [rsp+70h] [rbp-78h]
  ULONG_PTR v20; // [rsp+78h] [rbp-70h]
  _BYTE v21[32]; // [rsp+88h] [rbp-60h] BYREF
  __int64 v22; // [rsp+A8h] [rbp-40h]
  const GUID *v23[3]; // [rsp+B0h] [rbp-38h] BYREF

  v1 = a1;
  v16 = a1;
  memset(v21, 0, sizeof(v21));
  v22 = 0LL;
  memset(v23, 0, sizeof(v23));
  KeEnterCriticalRegion();
  do
  {
    v2 = *(_QWORD *)(v1 + 96);
    v17 = *(__int64 (__fastcall **)(__int64))(v1 + 200);
    v18 = *(_QWORD *)(v1 + 104);
    *(_QWORD *)(v1 + 200) = 0LL;
    *(_QWORD *)(v1 + 104) = 0LL;
    v3 = *(_DWORD *)(v1 + 384);
    *(_DWORD *)(v1 + 384) = 0;
    v4 = *(_OWORD **)(v1 + 112);
    if ( v4 )
    {
      *(_OWORD *)&v23[1] = *v4;
      v5 = (const GUID *)&v23[1];
    }
    else
    {
      v5 = 0LL;
    }
    v23[0] = v5;
    OriginalId = IoSetActivityIdThread(v5);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(v15) = v3;
      McTemplateK0pq_EtwWriteTransfer(v6, &WORKITEM_START, v23[0], v7, v15);
    }
    if ( (char *)v17 == (char *)&NtfsCorruptionWorker )
    {
      NtfsMessageText(0x1F00u);
    }
    *(_QWORD *)(v1 + 168) = v1 + 160;
    *(_QWORD *)(v1 + 160) = v1 + 160;
    *(_QWORD *)(v1 + 152) = v1 + 144;
    *(_QWORD *)(v1 + 144) = v1 + 144;
    v20 = NtfsInitializeTopLevelIrp((__int64)v21, 3, v2);
    NtfsUpdateIrpContextWithTopLevel(v1, v20);
    *(_DWORD *)(v1 + 12) |= 0x10000u;
    if ( *(_QWORD *)(v1 + 192) )
    {
      NtfsCheckpointForLogFileFull((_LIST_ENTRY *)v1);
    }
    NtfsPreRequestProcessingExtend(v1, -1073741608);
    ((void (__fastcall *)(__int64, __int64))v17)(v1, v18);
    NtfsExtendedCompleteRequestInternal(v16, 0LL, 0, 1, 1);
    *(_DWORD *)(v1 + 12) &= ~0x10000u;
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 284));
    NtfsCleanupIrpContext(v16, 1);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(v15) = v3;
      McTemplateK0pq_EtwWriteTransfer(v8, &WORKITEM_COMPLETE, v23[0], v9, v15);
    }
    IoClearActivityIdThread(OriginalId);
    if ( v17 == NtfsConsolidateAllFileRecords )
    {
      KeAcquireGuardedMutex(&stru_1C00A8338);
      v13 = qword_1C00A8370;
      if ( (__int64 *)qword_1C00A8370 == &qword_1C00A8370 )
      {
        v1 = 0LL;
        v16 = 0LL;
        --dword_1C00A83A0;
      }
      else
      {
        v14 = *(_QWORD *)qword_1C00A8370;
        if ( *(__int64 **)(qword_1C00A8370 + 8) != &qword_1C00A8370 || *(_QWORD *)(v14 + 8) != qword_1C00A8370 )
        {
LABEL_28:
          __fastfail(3u);
        }
        qword_1C00A8370 = *(_QWORD *)qword_1C00A8370;
        *(_QWORD *)(v14 + 8) = &qword_1C00A8370;
        v1 = v13 - 144;
        v16 = v1;
        --dword_1C00A83A8;
      }
      v11 = &stru_1C00A8338;
    }
    else
    {
      KeAcquireGuardedMutex(&NtfsScavengerLock);
      v10 = NtfsScavengerWorkList;
      if ( (__int64 *)NtfsScavengerWorkList == &NtfsScavengerWorkList )
      {
        v1 = 0LL;
        v16 = 0LL;
        NtfsScavengerRunning = 0;
      }
      else
      {
        v12 = *(_QWORD *)NtfsScavengerWorkList;
        if ( *(__int64 **)(NtfsScavengerWorkList + 8) != &NtfsScavengerWorkList
          || *(_QWORD *)(v12 + 8) != NtfsScavengerWorkList )
        {
          goto LABEL_28;
        }
        NtfsScavengerWorkList = *(_QWORD *)NtfsScavengerWorkList;
        *(_QWORD *)(v12 + 8) = &NtfsScavengerWorkList;
        v1 = v10 - 144;
        v16 = v1;
      }
      v11 = &NtfsScavengerLock;
    }
    KeReleaseGuardedMutex(v11);
  }
  while ( v1 );
  KeLeaveCriticalRegion();
}
