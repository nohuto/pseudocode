/*
 * XREFs of NtfsDeleteUsnSpecial
 * Callers:
 *     <none>
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupExceptionFilter
 *     NtfsClearCancelRoutine
 *     NtfsDeleteFile
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetNextParentLcb
 *     NtfsInitializeFileInDirectory
 *     NtfsIterateMft
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseAllResources
 *     NtfsReleaseExclusiveFcbList
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsRemoveUsnReservation
 *     NtfsSetVolumeInformationFlags
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTelemetryGuard
 *     NtfsTelemetryUsnDeleteWorkerCompleted
 *     SetFlagInterlocked
 */

void __fastcall NtfsDeleteUsnSpecial(__int64 a1, _QWORD *a2)
{
  int v4; // r14d
  __int64 v5; // r15
  int *v6; // rsi
  int *v7; // r13
  int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // r9
  unsigned int *NextParentLcb; // rax
  _QWORD *v13; // rcx
  _QWORD *v14; // r13
  __int64 v15; // rcx
  __int64 v16; // rcx
  _QWORD *v17; // rax
  LONGLONG v18; // rsi
  unsigned int v19; // [rsp+50h] [rbp-C8h]
  unsigned int v20; // [rsp+50h] [rbp-C8h]
  bool v21; // [rsp+54h] [rbp-C4h]
  char v22; // [rsp+55h] [rbp-C3h]
  int *v23; // [rsp+58h] [rbp-C0h]
  int v24; // [rsp+60h] [rbp-B8h]
  _IRP *v25; // [rsp+70h] [rbp-A8h]
  LARGE_INTEGER PerformanceCounter; // [rsp+A0h] [rbp-78h]
  __int128 v27; // [rsp+A8h] [rbp-70h] BYREF
  __int128 v28; // [rsp+B8h] [rbp-60h]
  _QWORD *v30; // [rsp+128h] [rbp+10h]
  char v31; // [rsp+130h] [rbp+18h] BYREF
  char v32; // [rsp+138h] [rbp+20h] BYREF

  v4 = 0;
  v19 = 0;
  v5 = *(_QWORD *)(a1 + 96);
  v6 = 0LL;
  v23 = 0LL;
  v31 = 0;
  v32 = 0;
  v21 = 0;
  v27 = 0LL;
  v28 = 0LL;
  v22 = 0;
  v24 = 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( (*(_DWORD *)(v5 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2B177Cu);
    }
    *(_DWORD *)(v5 + 2156) = -1073741662;
    v7 = (int *)(a2 + 1);
    *v7 |= 0xFu;
    v22 = 1;
    v4 = 0;
    v6 = 0LL;
  }
  else
  {
    v7 = (int *)(a2 + 1);
  }
  v27 = *(_OWORD *)(v5 + 1896);
  v28 = *(_OWORD *)(v5 + 1912);
  if ( (*v7 & 1) == 0 )
  {
    v20 = NtfsIterateMft(
            a1,
            *(_QWORD *)(a1 + 96),
            a2,
            0,
            (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsDeleteUsnWorker,
            (__int64)a2);
    if ( (int)(v20 + 0x80000000) >= 0 && v20 != -1073741807 )
    {
      if ( v20 == -1073741202 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2B17BBu);
        }
        *(_DWORD *)(v5 + 2156) = -1073741202;
      }
      else if ( v20 != -1073741432 && v20 != -1073741608 )
      {
        *(_DWORD *)(v5 + 2156) = v20;
        *v7 |= 0xBu;
        *(_DWORD *)(a1 + 20) = 0;
        v20 = -1073741608;
      }
      if ( NtfsStatusDebugFlags && v20 - 298 > 1 && v20 + 2147483643 > 1 && v20 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v20, 0x2B17D3u);
      }
      NtfsRaiseStatusInternal(a1, v20, 0LL, 0LL, 2824147LL);
    }
    v4 = 0;
    v19 = 0;
    NtfsPurgeFileRecordCache(a1);
    NtfsCheckpointCurrentTransaction(a1);
    *v7 |= 1u;
  }
  NtfsAcquireExclusiveVcb(a1, v5, 1);
  if ( (*(_DWORD *)(v5 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2B17E7u);
    }
    *(_DWORD *)(v5 + 2156) = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x2B17E8u);
    }
    NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 2824168LL);
  }
  v8 = *v7;
  if ( (*(_BYTE *)v7 & 6) != 6 )
  {
    v9 = *(_QWORD *)(v5 + 96);
    if ( v9 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v9, 0);
      v31 = 1;
      v6 = NtfsInitializeFileInDirectory(
             (_LIST_ENTRY *)a1,
             *(_QWORD *)(v5 + 96),
             0LL,
             (const UNICODE_STRING *)&NtfsUsnJrnlName,
             0,
             0,
             1,
             0,
             0,
             0);
      v23 = v6;
      if ( v6 )
      {
        v21 = *((_QWORD *)v6 + 14) != 0LL;
        if ( !NtfsAcquireExclusiveFcb(a1, (__int64)v6, 0LL, 3) )
        {
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v5 + 96) + 176LL), 0);
          NtfsAcquireExclusiveFcb(a1, (__int64)v6, 0LL, 1);
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v5 + 96), 0);
        }
        if ( (*v7 & 2) != 0 )
        {
          NtfsRemoveUsnReservation(v10, (__int64)v6);
        }
        else
        {
          if ( v6[5] )
          {
            *((_WORD *)v6 + 94) = 0;
            v11 = 0LL;
            while ( 1 )
            {
              NextParentLcb = (unsigned int *)NtfsGetNextParentLcb(v10, (__int64)v6, v11);
              if ( !NextParentLcb )
              {
                break;
              }
              SetFlagInterlocked(NextParentLcb + 1, 1u);
              v10 = v11[24];
              if ( (*(_BYTE *)(v10 + 65) & 3) != 0 )
              {
                v6[1] |= 0x20u;
              }
            }
            if ( v21 )
            {
              if ( *(_WORD *)v6 != 1794 )
              {
                v6 = (int *)*((_QWORD *)v6 + 22);
              }
              ExReleaseResourceLite(*((PERESOURCE *)v6 + 14));
            }
            NtfsReleaseAllResources(a1);
            NtfsReleaseVcb(a1, v5);
            return;
          }
          NtfsRemoveUsnReservation(v10, (__int64)v6);
          if ( EnableFeatureServicing_NtfsDeleteUsnFCBCrash )
          {
            _InterlockedAdd(v6 + 7, 1u);
            NtfsDeleteFile(a1, (__int64)v6, *(_QWORD *)(v5 + 96), &v31, 0LL, 0LL);
            _InterlockedDecrement(v6 + 7);
            v4 = 0;
          }
          else
          {
            NtfsDeleteFile(a1, (__int64)v6, *(_QWORD *)(v5 + 96), &v31, 0LL, 0LL);
          }
        }
        v6[1] &= ~0x100u;
        NtfsTeardownStructures(a1, (__int64)v6, 0LL, 0, &v32);
        if ( v32 )
        {
          v6 = 0LL;
          v23 = 0LL;
          v21 = 0;
        }
      }
    }
    *v7 |= 6u;
    v8 = *v7;
  }
  if ( (v8 & 8) == 0 )
  {
    NtfsSetVolumeInformationFlags(a1, v5, 0x10u, 0, 1, 0LL);
  }
  NtfsPurgeFileRecordCache(a1);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseExclusiveFcbList(a1);
  if ( *(_DWORD *)(v5 + 2156) )
  {
    v4 = *(_DWORD *)(v5 + 2156);
    v19 = v4;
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
  v30 = *(_QWORD **)(v5 + 1960);
  while ( 1 )
  {
    v14 = v30;
    if ( v30 == v13 )
    {
      break;
    }
    v15 = (__int64)(v30 - 21);
    v25 = (_IRP *)(v30 - 21);
    v30 = (_QWORD *)*v30;
    if ( NtfsClearCancelRoutine(v15) )
    {
      v16 = *v14;
      v17 = (_QWORD *)v14[1];
      if ( *(_QWORD **)(*v14 + 8LL) != v14 || (_QWORD *)*v17 != v14 )
      {
        __fastfail(3u);
      }
      *v17 = v16;
      *(_QWORD *)(v16 + 8) = v17;
      v4 = v19;
      if ( NtfsStatusDebugFlags
        && v19
        && v19 != 294
        && v19 - 298 > 1
        && v19 < 0xFFFFFFED
        && v19 != -1073741802
        && v19 + 2147483643 > 1
        && v19 != -1073741807
        && v19 != 259
        && v19 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v19, 0x2B1959u);
      }
      NtfsExtendedCompleteRequestInternal(0LL, v25, v19, v25 != 0LL, (v19 & 0x80000000) == 0);
      if ( a1 && *(_IRP **)(a1 + 104) == v25 )
      {
        *(_QWORD *)(a1 + 104) = 0LL;
      }
      v6 = v23;
    }
    ++v24;
    v13 = (_QWORD *)(v5 + 1960);
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 576));
  if ( v21 )
  {
    if ( *(_WORD *)v6 != 1794 )
    {
      v6 = (int *)*((_QWORD *)v6 + 22);
    }
    ExReleaseResourceLite(*((PERESOURCE *)v6 + 14));
  }
  NtfsReleaseVcb(a1, v5);
  if ( !v22 )
  {
    v18 = 1000
        * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart)
        / NtfsPerformanceFrequency.QuadPart;
    if ( NtfsTelemetryGuard(0x800u) )
    {
      NtfsTelemetryUsnDeleteWorkerCompleted(a1, v5, (__int64 *)&v27, v24, v18, v4);
    }
  }
  if ( v4 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (((v19 - 294) & 0xFFFFFFFA) != 0 || v19 == 295)
      && v19 < 0xFFFFFFED
      && v19 != -1073741802
      && v19 + 2147483643 > 1
      && v19 != -1073741807
      && v19 != 259
      && v19 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v19, 0x2B1998u);
    }
    NtfsRaiseStatusInternal(a1, v19, 0LL, 0LL, 2824600LL);
  }
}
