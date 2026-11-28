/*
 * XREFs of NtfsDeleteUsnSpecial @ 0x1C029F3A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseAllResources @ 0x1C0004A58 (NtfsReleaseAllResources.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsClearCancelRoutine @ 0x1C000DFC8 (NtfsClearCancelRoutine.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C000FDA4 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsTelemetryGuard @ 0x1C001DB30 (NtfsTelemetryGuard.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsGetNextParentLcb @ 0x1C0026954 (NtfsGetNextParentLcb.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0034090 (NtfsSetVolumeInformationFlags.c)
 *     NtfsDeleteFile @ 0x1C0100BA0 (NtfsDeleteFile.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E35C (NtfsAcquireExclusiveVcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01A22F8 (NtfsInitializeFileInDirectory.c)
 *     NtfsIterateMft @ 0x1C01DEEDE (NtfsIterateMft.c)
 *     NtfsCleanupExceptionFilter @ 0x1C020CB50 (NtfsCleanupExceptionFilter.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C02757B8 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsRemoveUsnReservation @ 0x1C02A0388 (NtfsRemoveUsnReservation.c)
 */

void __fastcall NtfsDeleteUsnSpecial(__int64 a1, _QWORD *a2)
{
  int v4; // r14d
  __int64 v5; // r15
  _DWORD *v6; // rsi
  int *v7; // r13
  int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 NextParentLcb; // rax
  _QWORD *v13; // rcx
  _QWORD *v14; // r13
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rcx
  _QWORD *v18; // rax
  LONGLONG v19; // rsi
  unsigned int v20; // [rsp+50h] [rbp-C8h]
  unsigned int v21; // [rsp+50h] [rbp-C8h]
  bool v22; // [rsp+54h] [rbp-C4h]
  char v23; // [rsp+55h] [rbp-C3h]
  _DWORD *v24; // [rsp+58h] [rbp-C0h]
  int v25; // [rsp+60h] [rbp-B8h]
  _IRP *v26; // [rsp+70h] [rbp-A8h]
  LARGE_INTEGER PerformanceCounter; // [rsp+A0h] [rbp-78h]
  __int128 v28; // [rsp+A8h] [rbp-70h] BYREF
  __int128 v29; // [rsp+B8h] [rbp-60h]
  _QWORD *v31; // [rsp+128h] [rbp+10h]
  char v32; // [rsp+130h] [rbp+18h] BYREF
  char v33; // [rsp+138h] [rbp+20h] BYREF

  v4 = 0;
  v20 = 0;
  v5 = *(_QWORD *)(a1 + 96);
  v6 = 0LL;
  v24 = 0LL;
  v32 = 0;
  v33 = 0;
  v22 = 0;
  v28 = 0LL;
  v29 = 0LL;
  v23 = 0;
  v25 = 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( (*(_DWORD *)(v5 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2B177Cu);
    *(_DWORD *)(v5 + 2156) = -1073741662;
    v7 = (int *)(a2 + 1);
    *v7 |= 0xFu;
    v23 = 1;
    v4 = 0;
    v6 = 0LL;
  }
  else
  {
    v7 = (int *)(a2 + 1);
  }
  v28 = *(_OWORD *)(v5 + 1896);
  v29 = *(_OWORD *)(v5 + 1912);
  if ( (*v7 & 1) == 0 )
  {
    v21 = NtfsIterateMft(
            a1,
            *(_QWORD *)(a1 + 96),
            a2,
            0,
            (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsDeleteUsnWorker,
            (__int64)a2);
    if ( (int)(v21 + 0x80000000) >= 0 && v21 != -1073741807 )
    {
      if ( v21 == -1073741202 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2B17BBu);
        *(_DWORD *)(v5 + 2156) = -1073741202;
      }
      else if ( v21 != -1073741432 && v21 != -1073741608 )
      {
        *(_DWORD *)(v5 + 2156) = v21;
        *v7 |= 0xBu;
        *(_DWORD *)(a1 + 20) = 0;
        v21 = -1073741608;
      }
      if ( NtfsStatusDebugFlags && v21 - 298 > 1 && v21 + 2147483643 > 1 && v21 != -1073741608 )
        NtfsStatusTraceAndDebugInternal(a1, v21, 0x2B17D3u);
      NtfsRaiseStatusInternal(a1, v21, 0, 0, 2824147LL);
    }
    v4 = 0;
    v20 = 0;
    NtfsPurgeFileRecordCache(a1);
    NtfsCheckpointCurrentTransaction(a1);
    *v7 |= 1u;
  }
  NtfsAcquireExclusiveVcb(a1, v5, 1);
  if ( (*(_DWORD *)(v5 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2B17E7u);
    *(_DWORD *)(v5 + 2156) = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2B17E8u);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2824168LL);
  }
  v8 = *v7;
  if ( (*(_BYTE *)v7 & 6) != 6 )
  {
    v9 = *(_QWORD *)(v5 + 96);
    if ( v9 )
    {
      NtfsAcquireExclusiveScbEx(a1, v9, 0);
      v32 = 1;
      v6 = NtfsInitializeFileInDirectory(a1, *(_QWORD *)(v5 + 96), 0LL, NtfsUsnJrnlName, 0, 0, 1, 0, 0, 0);
      v24 = v6;
      if ( v6 )
      {
        v22 = *((_QWORD *)v6 + 14) != 0LL;
        if ( !NtfsAcquireExclusiveFcb(a1, (__int64)v6, 0LL, 3) )
        {
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v5 + 96) + 176LL), 0);
          NtfsAcquireExclusiveFcb(a1, (__int64)v6, 0LL, 1);
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v5 + 96), 0);
        }
        if ( (*v7 & 2) != 0 )
        {
          NtfsRemoveUsnReservation(v10, v6);
        }
        else
        {
          if ( v6[5] )
          {
            *((_WORD *)v6 + 94) = 0;
            v11 = 0LL;
            while ( 1 )
            {
              NextParentLcb = NtfsGetNextParentLcb(v10, (__int64)v6, v11);
              if ( !NextParentLcb )
                break;
              SetFlagInterlocked((unsigned int *)(NextParentLcb + 4), 1u);
              v10 = *(_QWORD *)(v11 + 192);
              if ( (*(_BYTE *)(v10 + 65) & 3) != 0 )
                v6[1] |= 0x20u;
            }
            if ( v22 )
            {
              if ( *(_WORD *)v6 != 1794 )
                v6 = (_DWORD *)*((_QWORD *)v6 + 22);
              ExReleaseResourceLite(*((PERESOURCE *)v6 + 14));
            }
            NtfsReleaseAllResources(a1);
            NtfsReleaseVcb(a1, v5);
            return;
          }
          NtfsRemoveUsnReservation(v10, v6);
          if ( EnableFeatureServicing_NtfsDeleteUsnFCBCrash )
          {
            _InterlockedAdd(v6 + 7, 1u);
            NtfsDeleteFile(a1, (__int64)v6, *(_QWORD *)(v5 + 96), &v32, 0LL, 0LL);
            _InterlockedDecrement(v6 + 7);
            v4 = 0;
          }
          else
          {
            NtfsDeleteFile(a1, (__int64)v6, *(_QWORD *)(v5 + 96), &v32, 0LL, 0LL);
          }
        }
        v6[1] &= ~0x100u;
        NtfsTeardownStructures(a1, (__int64)v6, 0LL, 0, &v33);
        if ( v33 )
        {
          v6 = 0LL;
          v24 = 0LL;
          v22 = 0;
        }
      }
    }
    *v7 |= 6u;
    v8 = *v7;
  }
  if ( (v8 & 8) == 0 )
    NtfsSetVolumeInformationFlags(a1, v5, 0x10u, 0, 1, 0LL);
  NtfsPurgeFileRecordCache(a1);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseExclusiveFcbList(a1);
  if ( *(_DWORD *)(v5 + 2156) )
  {
    v4 = *(_DWORD *)(v5 + 2156);
    v20 = v4;
    SetFlagInterlocked((unsigned int *)(v5 + 4), 0x400000u);
  }
  *(_OWORD *)(v5 + 2144) = 0LL;
  *(_OWORD *)(v5 + 1896) = 0LL;
  *(_OWORD *)(v5 + 1912) = 0LL;
  *(_QWORD *)(v5 + 1928) = 0LL;
  *(_QWORD *)(v5 + 1936) = 0LL;
  ClearFlagInterlocked((_DWORD *)(v5 + 4), 3145728);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 576));
  v13 = (_QWORD *)(v5 + 1960);
  v31 = *(_QWORD **)(v5 + 1960);
  while ( 1 )
  {
    v14 = v31;
    if ( v31 == v13 )
      break;
    v15 = (__int64)(v31 - 21);
    v26 = (_IRP *)(v31 - 21);
    v31 = (_QWORD *)*v31;
    if ( NtfsClearCancelRoutine(v15) )
    {
      v17 = *v14;
      v18 = (_QWORD *)v14[1];
      if ( *(_QWORD **)(*v14 + 8LL) != v14 || (_QWORD *)*v18 != v14 )
        __fastfail(3u);
      *v18 = v17;
      *(_QWORD *)(v17 + 8) = v18;
      v4 = v20;
      if ( NtfsStatusDebugFlags
        && v20
        && v20 != 294
        && v20 - 298 > 1
        && v20 < 0xFFFFFFED
        && v20 != -1073741802
        && v20 + 2147483643 > 1
        && v20 != -1073741807
        && v20 != 259
        && v20 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v20, 0x2B1959u);
      }
      LOBYTE(v16) = v26 != 0LL;
      NtfsExtendedCompleteRequestInternal(0LL, v26, v20, v16, (v20 & 0x80000000) == 0);
      if ( a1 && *(_IRP **)(a1 + 104) == v26 )
        *(_QWORD *)(a1 + 104) = 0LL;
      v6 = v24;
    }
    ++v25;
    v13 = (_QWORD *)(v5 + 1960);
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 576));
  if ( v22 )
  {
    if ( *(_WORD *)v6 != 1794 )
      v6 = (_DWORD *)*((_QWORD *)v6 + 22);
    ExReleaseResourceLite(*((PERESOURCE *)v6 + 14));
  }
  NtfsReleaseVcb(a1, v5);
  if ( !v23 )
  {
    v19 = 1000
        * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart)
        / NtfsPerformanceFrequency.QuadPart;
    if ( NtfsTelemetryGuard(0x800u) )
      NtfsTelemetryUsnDeleteWorkerCompleted(a1, v5, (__int64 *)&v28, v25, v19, v4);
  }
  if ( v4 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (((v20 - 294) & 0xFFFFFFFA) != 0 || v20 == 295)
      && v20 < 0xFFFFFFED
      && v20 != -1073741802
      && v20 + 2147483643 > 1
      && v20 != -1073741807
      && v20 != 259
      && v20 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v20, 0x2B1998u);
    }
    NtfsRaiseStatusInternal(a1, v20, 0, 0, 2824600LL);
  }
}
