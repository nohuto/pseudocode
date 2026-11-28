/*
 * XREFs of NtfsDeleteUsnSpecial @ 0x1C0291C70
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetNextParentLcb @ 0x1C0008E10 (NtfsGetNextParentLcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsReleaseAllResources @ 0x1C001068C (NtfsReleaseAllResources.c)
 *     NtfsTelemetryGuard @ 0x1C0011BB8 (NtfsTelemetryGuard.c)
 *     NtfsClearCancelRoutine @ 0x1C0011F34 (NtfsClearCancelRoutine.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C001FAF8 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C00347CC (NtfsSetVolumeInformationFlags.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsDeleteFile @ 0x1C013B850 (NtfsDeleteFile.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C018CA38 (NtfsInitializeFileInDirectory.c)
 *     NtfsIterateMft @ 0x1C01D1D62 (NtfsIterateMft.c)
 *     NtfsCleanupExceptionFilter @ 0x1C0203610 (NtfsCleanupExceptionFilter.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C0268210 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsRemoveUsnReservation @ 0x1C0292BB4 (NtfsRemoveUsnReservation.c)
 */

void __fastcall NtfsDeleteUsnSpecial(__int64 a1, __int64 a2)
{
  int v4; // r14d
  __int64 v5; // r15
  __int64 v6; // rsi
  int *v7; // r13
  int v8; // ecx
  int v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 NextParentLcb; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  _QWORD *v16; // rcx
  _QWORD *v17; // r13
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // rcx
  LONGLONG v23; // rsi
  unsigned int v24; // [rsp+50h] [rbp-C8h]
  unsigned int v25; // [rsp+50h] [rbp-C8h]
  bool v26; // [rsp+54h] [rbp-C4h]
  char v27; // [rsp+55h] [rbp-C3h]
  __int64 v28; // [rsp+58h] [rbp-C0h]
  int v29; // [rsp+60h] [rbp-B8h]
  __int64 v31; // [rsp+68h] [rbp-B0h]
  LARGE_INTEGER PerformanceCounter; // [rsp+90h] [rbp-88h]
  __int128 v33; // [rsp+98h] [rbp-80h] BYREF
  __int128 v34; // [rsp+A8h] [rbp-70h]
  __int64 v35; // [rsp+C0h] [rbp-58h]
  _QWORD *v37; // [rsp+128h] [rbp+10h]
  char v38; // [rsp+130h] [rbp+18h] BYREF
  char v39; // [rsp+138h] [rbp+20h] BYREF

  v4 = 0;
  v24 = 0;
  v5 = *(_QWORD *)(a1 + 96);
  v6 = 0LL;
  v28 = 0LL;
  v38 = 0;
  v39 = 0;
  v26 = 0;
  v33 = 0LL;
  v34 = 0LL;
  v27 = 0;
  v29 = 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( (*(_DWORD *)(v5 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2B19E2u);
    *(_DWORD *)(v5 + 2156) = -1073741662;
    v7 = (int *)(a2 + 8);
    *v7 |= 0xFu;
    v8 = *v7;
    v27 = 1;
    v4 = 0;
    v6 = 0LL;
  }
  else
  {
    v7 = (int *)(a2 + 8);
    v8 = *v7;
  }
  v33 = *(_OWORD *)(v5 + 1896);
  v34 = *(_OWORD *)(v5 + 1912);
  if ( (v8 & 1) == 0 )
  {
    v25 = NtfsIterateMft(
            a1,
            *(_QWORD *)(a1 + 96),
            (_QWORD *)a2,
            0,
            (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsDeleteUsnWorker,
            a2);
    if ( (int)(v25 + 0x80000000) >= 0 && v25 != -1073741807 )
    {
      if ( v25 == -1073741202 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2B1A21u);
        *(_DWORD *)(v5 + 2156) = -1073741202;
      }
      else if ( v25 != -1073741432 && v25 != -1073741608 )
      {
        *(_DWORD *)(v5 + 2156) = v25;
        *(_DWORD *)(a2 + 8) |= 0xBu;
        *(_DWORD *)(a1 + 20) = 0;
        v25 = -1073741608;
      }
      if ( NtfsStatusDebugFlags && v25 - 298 > 1 && v25 != -1073741608 && v25 + 2147483643 > 1 )
        NtfsStatusTraceAndDebugInternal(a1, v25, 0x2B1A39u);
      NtfsRaiseStatusInternal(a1, v25, 0, 0, 2824761LL);
    }
    v4 = 0;
    v24 = 0;
    NtfsPurgeFileRecordCache(a1);
    NtfsCheckpointCurrentTransaction(a1);
    *v7 |= 1u;
  }
  NtfsAcquireExclusiveVcb(a1, v5, 1);
  if ( (*(_DWORD *)(v5 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2B1A4Du);
    *(_DWORD *)(v5 + 2156) = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2B1A4Eu);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2824782LL);
  }
  v9 = *v7;
  if ( (*(_BYTE *)v7 & 6) != 6 )
  {
    v10 = *(_QWORD *)(v5 + 96);
    if ( v10 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v10, 0);
      v38 = 1;
      v6 = NtfsInitializeFileInDirectory((_QWORD *)a1, *(_QWORD *)(v5 + 96), 0LL, &NtfsUsnJrnlName, 0, 0, 1, 0, 0, 0);
      v28 = v6;
      if ( v6 )
      {
        v26 = *(_QWORD *)(v6 + 112) != 0LL;
        if ( !NtfsAcquireExclusiveFcb(a1, v6, 0LL, 3) )
        {
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v5 + 96) + 176LL), 0);
          NtfsAcquireExclusiveFcb(a1, v6, 0LL, 1);
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v5 + 96), 0);
        }
        if ( (*v7 & 2) != 0 )
        {
          NtfsRemoveUsnReservation(v11, v6);
        }
        else
        {
          if ( *(_DWORD *)(v6 + 20) )
          {
            *(_WORD *)(v6 + 188) = 0;
            v12 = 0LL;
            while ( 1 )
            {
              NextParentLcb = NtfsGetNextParentLcb(v11, v6, v12);
              v35 = NextParentLcb;
              if ( !NextParentLcb )
                break;
              SetFlagInterlocked((unsigned int *)(NextParentLcb + 4), 1u);
              v11 = *(_QWORD *)(v12 + 192);
              if ( (*(_BYTE *)(v11 + 65) & 3) != 0 )
                *(_DWORD *)(v6 + 4) |= 0x20u;
            }
            if ( v26 )
            {
              if ( *(_WORD *)v6 != 1794 )
                v6 = *(_QWORD *)(v6 + 176);
              ExReleaseResourceLite(*(PERESOURCE *)(v6 + 112));
            }
            NtfsReleaseAllResources(a1, v14);
            NtfsReleaseVcb(v15, v5);
            return;
          }
          NtfsRemoveUsnReservation(v11, v6);
          NtfsDeleteFile(a1, v6, *(_QWORD *)(v5 + 96), &v38, 0LL, 0LL);
        }
        *(_DWORD *)(v6 + 4) &= ~0x100u;
        NtfsTeardownStructures(a1, v6, 0LL, 0, &v39);
        if ( v39 )
        {
          v6 = 0LL;
          v28 = 0LL;
          v26 = 0;
        }
      }
    }
    *(_DWORD *)(a2 + 8) |= 6u;
    v9 = *(_DWORD *)(a2 + 8);
  }
  if ( (v9 & 8) == 0 )
    NtfsSetVolumeInformationFlags(a1, v5, 0x10u, 0, 1, 0LL);
  NtfsPurgeFileRecordCache(a1);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseExclusiveFcbList(a1);
  if ( *(_DWORD *)(v5 + 2156) )
  {
    v4 = *(_DWORD *)(v5 + 2156);
    v24 = v4;
    SetFlagInterlocked((unsigned int *)(v5 + 4), 0x400000u);
  }
  *(_OWORD *)(v5 + 2144) = 0LL;
  *(_OWORD *)(v5 + 1896) = 0LL;
  *(_OWORD *)(v5 + 1912) = 0LL;
  *(_QWORD *)(v5 + 1928) = 0LL;
  *(_QWORD *)(v5 + 1936) = 0LL;
  ClearFlagInterlocked((_DWORD *)(v5 + 4), 3145728);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 576));
  v16 = (_QWORD *)(v5 + 1960);
  v37 = *(_QWORD **)(v5 + 1960);
  while ( 1 )
  {
    v17 = v37;
    if ( v37 == v16 )
      break;
    v18 = (__int64)(v37 - 21);
    v31 = (__int64)(v37 - 21);
    v37 = (_QWORD *)*v37;
    if ( NtfsClearCancelRoutine(v18) )
    {
      v20 = *v17;
      v21 = (_QWORD *)v17[1];
      if ( *(_QWORD **)(*v17 + 8LL) != v17 || (_QWORD *)*v21 != v17 )
        __fastfail(3u);
      *v21 = v20;
      *(_QWORD *)(v20 + 8) = v21;
      v4 = v24;
      if ( NtfsStatusDebugFlags
        && v24 != 294
        && v24
        && v24 - 298 > 1
        && v24 < 0xFFFFFFED
        && v24 != -1073741608
        && v24 != -1073741802
        && v24 != -1073741807
        && v24 + 2147483643 > 1
        && v24 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v24, 0x2B1BA4u);
      }
      LOBYTE(v19) = v31 != 0;
      NtfsExtendedCompleteRequestInternal(0LL, v31, v24, v19, (v24 & 0x80000000) == 0);
      if ( a1 && *(_QWORD *)(a1 + 104) == v31 )
        *(_QWORD *)(a1 + 104) = 0LL;
      v6 = v28;
    }
    ++v29;
    v16 = (_QWORD *)(v5 + 1960);
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 576));
  if ( v26 )
  {
    if ( *(_WORD *)v6 != 1794 )
      v6 = *(_QWORD *)(v6 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v6 + 112));
  }
  NtfsReleaseVcb(v22, v5);
  if ( !v27 )
  {
    v23 = 1000
        * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart)
        / NtfsPerformanceFrequency.QuadPart;
    if ( NtfsTelemetryGuard(0x800u) )
      NtfsTelemetryUsnDeleteWorkerCompleted(a1, v5, (__int64 *)&v33, v29, v23, v4);
  }
  if ( v4 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (((v24 - 294) & 0xFFFFFFFA) != 0 || v24 == 295)
      && v24 < 0xFFFFFFED
      && v24 != -1073741608
      && v24 != -1073741802
      && v24 != -1073741807
      && v24 + 2147483643 > 1
      && v24 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v24, 0x2B1BE3u);
    }
    NtfsRaiseStatusInternal(a1, v24, 0, 0, 2825187LL);
  }
}
