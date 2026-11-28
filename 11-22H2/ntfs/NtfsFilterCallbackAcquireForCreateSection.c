/*
 * XREFs of NtfsFilterCallbackAcquireForCreateSection @ 0x1C01478F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsEnforceReservation @ 0x1C001D1C8 (NtfsEnforceReservation.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0028C1C (NtfsUnlockFsRtlHeader.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAcquirePagingShared @ 0x1C00D7A10 (NtfsAcquirePagingShared.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0148808 (NtfsGetPurgeKernelEAState.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0189EFC (NtfsCheckpointForLogFileFull.c)
 *     NtfsCleanCheckpoint @ 0x1C024D4A8 (NtfsCleanCheckpoint.c)
 *     TxfSynchronize @ 0x1C027CE9C (TxfSynchronize.c)
 */

__int64 __fastcall NtfsFilterCallbackAcquireForCreateSection(__int64 a1)
{
  __int64 v2; // r14
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // r8
  __int64 v6; // r9
  int v8; // edx
  _DWORD *v9; // rcx
  ULONG_PTR v10; // rbx
  void *v11; // rsp
  __int64 *v12; // rsi
  __int64 v13; // rcx
  int v14; // ebx
  struct _ERESOURCE *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  _DWORD *v18; // rcx
  char v19; // cl
  __int64 v20; // rsi
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rsi
  BOOLEAN v28; // r14
  __int64 v29; // rcx
  __int64 v30; // rcx
  _DWORD *v31; // rcx
  __int64 v32; // rcx
  _DWORD *v33; // rsi
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rcx
  struct _ERESOURCE *v37; // rcx
  unsigned int v38; // ebx
  unsigned int v39; // ebx
  __int64 v40; // [rsp-20h] [rbp-300h] BYREF
  _QWORD v41[74]; // [rsp+20h] [rbp-2C0h] BYREF
  _BYTE v42[32]; // [rsp+2B0h] [rbp-30h] BYREF
  __int64 v43; // [rsp+2D0h] [rbp-10h]
  char v44; // [rsp+2E0h] [rbp+0h]
  char v45; // [rsp+2E1h] [rbp+1h]
  char v46; // [rsp+2E2h] [rbp+2h]
  char v47; // [rsp+2E3h] [rbp+3h]
  char v48; // [rsp+2E4h] [rbp+4h]
  unsigned int v49; // [rsp+2E8h] [rbp+8h]
  unsigned int v50; // [rsp+2ECh] [rbp+Ch]
  __int64 *v51; // [rsp+2F0h] [rbp+10h]
  _DWORD *v52; // [rsp+2F8h] [rbp+18h]
  __int64 v53; // [rsp+300h] [rbp+20h]
  __int64 v54; // [rsp+308h] [rbp+28h]
  __int64 v55; // [rsp+310h] [rbp+30h]
  __int64 v56[2]; // [rsp+318h] [rbp+38h] BYREF
  __int64 v57; // [rsp+328h] [rbp+48h]
  __int64 v58; // [rsp+330h] [rbp+50h]
  __int64 v59; // [rsp+338h] [rbp+58h]
  __int64 v60; // [rsp+340h] [rbp+60h]
  __int64 v61; // [rsp+348h] [rbp+68h]
  __int64 v62; // [rsp+350h] [rbp+70h]
  __int64 v63; // [rsp+358h] [rbp+78h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+368h] [rbp+88h] BYREF

  v50 = 294;
  v44 = 0;
  v48 = 0;
  v47 = 0;
  v45 = 0;
  v46 = 0;
  v2 = *(_QWORD *)(a1 + 16);
  v55 = v2;
  v63 = v2;
  v3 = *(_QWORD *)(v2 + 24);
  v61 = v3;
  v58 = v3;
  v4 = *(_QWORD *)(v2 + 32);
  v54 = v4;
  v62 = v4;
  v51 = (__int64 *)(v3 + 176);
  v5 = *(_QWORD *)(v3 + 176);
  v53 = v5;
  v60 = v5;
  v6 = *(_QWORD *)(v3 + 184);
  v57 = v6;
  v59 = v6;
  if ( v4 && (*(_DWORD *)(v4 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00001A7, 0x1D1191u);
    return 3221225895LL;
  }
  v52 = (_DWORD *)(a1 + 24);
  if ( *(_DWORD *)(a1 + 24) == 1 )
  {
    if ( (*(_DWORD *)(v6 + 4) & 0x2000000) != 0
      && (*(_DWORD *)(a1 + 28) & 0x44) != 0
      && (*(_DWORD *)(v6 + 24) & 0x40000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x1D11A7u);
      return 3221225634LL;
    }
    v8 = *(_DWORD *)(v3 + 192);
    if ( (v8 & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000810, 0x1D11BBu);
      return 3221227536LL;
    }
    v9 = (_DWORD *)(v3 + 248);
    if ( *(_DWORD *)(v3 + 500) == 3 && *v9 == 128 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A3, 0x1D11C4u);
      return 3221226659LL;
    }
    if ( (*(_DWORD *)(v6 + 24) & 0x40000) != 0
      && (*(_DWORD *)(v5 + 4) & 0x100) == 0
      && (*(_DWORD *)(v3 + 496) & 0x20) == 0
      && ((*(_WORD *)(v3 + 444) & 0xC0FF) != 0 || (v8 & 8) != 0)
      && *v9 == 128
      && !*(_DWORD *)(v3 + 432) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0x1D11E2u);
      return 3221226650LL;
    }
  }
  memset(v42, 0, sizeof(v42));
  v43 = 0LL;
  v10 = NtfsInitializeTopLevelIrp((__int64)v42, 0, *(_QWORD *)(v3 + 184));
  v11 = alloca(656LL);
  v56[1] = (__int64)v41;
  v56[0] = (__int64)v41;
  if ( &v40 != (__int64 *)-64LL )
    memset(v41, 0, 0x220uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, v56) )
    *(_WORD *)(v56[0] + 2) = 648;
  NtfsUpdateIrpContextWithTopLevel((__int64)v41, v10);
  v12 = v51;
  v13 = *(_QWORD *)(*v51 + 96);
  v41[12] = v13;
  if ( v13 && (*(_DWORD *)(v13 + 24) & 0x20000) != 0 )
    LODWORD(v41[2]) |= 0x100000u;
  else
    LODWORD(v41[2]) &= ~0x100000u;
  KeEnterCriticalRegion();
  v14 = 0;
  while ( 1 )
  {
    if ( v45 )
    {
      if ( *(_WORD *)v3 == 1794 )
        v15 = (struct _ERESOURCE *)(*(_QWORD *)(v3 + 104) + 64LL);
      else
        v15 = *(struct _ERESOURCE **)(v3 + 8);
      ExReleaseResourceLite(v15);
      v45 = 0;
      *(_QWORD *)(v3 + 504) = 0LL;
    }
    if ( v46 )
    {
      NtfsUnlockFsRtlHeader(0LL, v3);
      v46 = 0;
    }
    if ( v47 )
    {
      v16 = v3;
      if ( *(_WORD *)v3 != 1794 )
        v16 = *v12;
      ExReleaseResourceLite(*(PERESOURCE *)(v16 + 112));
      v47 = 0;
    }
    if ( v14 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull(v41);
    }
    else if ( v14 != -1073741608 )
    {
      goto LABEL_58;
    }
    if ( v41 )
      NtfsPreRequestProcessingExtend((__int64)v41, v14);
LABEL_58:
    v14 = 0;
    v49 = 0;
    if ( !*(_QWORD *)(v3 + 16) )
      goto LABEL_141;
    if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*v12 + 112)) && (*(_DWORD *)(v57 + 572) & 1) != 0 )
      NtfsCleanCheckpoint(v57);
    v17 = *(_QWORD *)(v3 + 512);
    v18 = v52;
    if ( v17 )
    {
      if ( *v52 == 1 && (*(_DWORD *)(a1 + 28) & 0x44) != 0 )
      {
        v19 = v44;
        if ( *(_QWORD *)(v2 + 40) == *(_QWORD *)(v3 + 280) + 16LL )
          v19 = 1;
        v44 = v19;
        v18 = v52;
      }
      if ( *(_QWORD *)(*(_QWORD *)(v17 + 64) + 24LL) )
      {
        v20 = v3 + 280;
        v21 = *(_QWORD *)(v3 + 280);
        if ( v21 && *(_QWORD *)(v2 + 40) == v21 + 16 )
        {
          TxfSynchronize(v3, 0LL);
          goto LABEL_109;
        }
        v12 = v51;
      }
    }
    if ( *v18 == 1
      && (*(_DWORD *)(a1 + 28) & 0x30) != 0
      && !v44
      && (!**(_QWORD **)(v2 + 40)
       || (*(_WORD *)(v3 + 444) & 0x80FF) == 0
       && ((*(_DWORD *)(v3 + 192) & 0x10) == 0
        || (v22 = *(_QWORD *)(*v12 + 320)) != 0 && *(_QWORD *)(v22 + 24)
        || (*(_DWORD *)(*v12 + 4) & 0x20020100) != 0x20000000)) )
    {
      NtfsAcquirePagingShared(0LL, v3, 1u, 0LL);
      v48 = 1;
      if ( **(_QWORD **)(v2 + 40) )
      {
        if ( (*(_WORD *)(v3 + 444) & 0x80FF) != 0
          || (*(_DWORD *)(v3 + 192) & 0x10) != 0
          && ((v23 = *v12, (v24 = *(_QWORD *)(*v12 + 320)) == 0) || !*(_QWORD *)(v24 + 24))
          && (v25 = *(_DWORD *)(v23 + 4), (v25 & 0x20100) == 0)
          && ((v25 & 0x20000000) != 0 || (v25 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState(v23)) )
        {
          v26 = v3;
          if ( *(_WORD *)v3 != 1794 )
            v26 = *v12;
          ExReleaseResourceLite(*(PERESOURCE *)(v26 + 112));
          v48 = 0;
LABEL_94:
          v27 = 0LL;
          v28 = 0;
          if ( *(_WORD *)v3 == 1794 )
          {
            v27 = v3;
          }
          else if ( *(_QWORD *)(v3 + 16) )
          {
            v27 = *v51;
          }
          do
          {
            if ( (*(_DWORD *)(v27 + 16) & 0x200) == 0
              || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v27 + 96) + 2160LL)) )
            {
              if ( v28 )
                break;
            }
            else
            {
              if ( v28 )
                ExReleaseResourceLite(*(PERESOURCE *)(v27 + 112));
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v27 + 96) + 10752LL), Executive, 0, 0, 0LL);
            }
            v28 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v27 + 112), 1u);
          }
          while ( v28 );
          v2 = v55;
          goto LABEL_108;
        }
      }
    }
    if ( !v48 )
      goto LABEL_94;
    FsRtlAcquireEofLock(v3 + 112, v3 + 152);
    v46 = 1;
LABEL_108:
    v47 = 1;
    v20 = v58 + 280;
LABEL_109:
    if ( v44 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v3 + 512) + 64LL) + 136LL), 1u);
      v29 = *(_QWORD *)(v3 + 512);
      if ( (*(_DWORD *)(v29 + 24) & 0x400) != 0 )
      {
        IoStatus = 0LL;
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v29 + 64) + 136LL));
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v20 + 16LL), 0LL, 0, &IoStatus);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v3 + 512) + 64LL) + 136LL), 1u);
        *(_DWORD *)(*(_QWORD *)(v3 + 512) + 24LL) &= ~0x400u;
      }
      v30 = *(_QWORD *)(v3 + 512);
      if ( *(_QWORD *)(*(_QWORD *)(v30 + 64) + 24LL) )
        *(_DWORD *)(v30 + 24) |= 0x800u;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v3 + 512) + 64LL) + 136LL));
    }
    v31 = v52;
    if ( *v52 == 1 )
      break;
LABEL_142:
    v33 = *(_DWORD **)(a1 + 32);
    if ( v33 && *v33 >= 0x10u )
    {
      v33[3] = 0;
      if ( *(_DWORD *)(v3 + 248) == 128 && *(_BYTE *)(v3 + 444) )
        v33[3] = *(_DWORD *)(v3 + 436);
      if ( (*(_DWORD *)(v3 + 192) & 0x20000) != 0 && *v31 == 1 )
      {
        v33[2] |= 0xAu;
        if ( (*(_DWORD *)(a1 + 28) & 0x44) != 0 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v53 + 104) + 8LL));
          v34 = v53;
          v35 = *(_QWORD *)(v53 + 288);
          if ( v35 )
          {
            v36 = *(_QWORD *)(v35 + 48);
            if ( v36 )
            {
              *(_DWORD *)(v36 + 144) |= 2u;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v34 + 288) + 48LL) + 144LL) &= ~1u;
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v34 + 288) + 48LL) + 136LL) = 0LL;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v34 + 288) + 48LL) + 144LL) &= ~4u;
            }
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v34 + 104) + 8LL));
          NtfsPostUsnChangeWithOverrideOption((__int64)v41, v3, 1LL, 0, 0LL, 0LL, 0LL);
          if ( (*(_DWORD *)(a1 + 40) & 2) == 0 )
          {
            *(_DWORD *)(v2 + 80) |= 0x1000u;
            if ( v54 )
              SetFlagInterlocked((unsigned int *)(v54 + 4), 0x100000u);
          }
        }
      }
      v33[1] = 16;
    }
    if ( *v52 == 1 && (*(_DWORD *)(a1 + 40) & 1) == 0 )
    {
      *(_DWORD *)(v2 + 80) |= 0x80000u;
      if ( v54 )
      {
        if ( (*(_DWORD *)(v54 + 4) & 0x2000000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v54 + 4), 0x2000000u);
        v14 = v49;
      }
    }
    if ( v14 != -1073741608 && v14 != -1073741432 )
      goto LABEL_165;
    v12 = v51;
  }
  if ( *(_WORD *)v3 == 1794 )
    v32 = v3;
  else
    v32 = *v51;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v32 + 104) + 64LL), 1u);
  v45 = 1;
  *(_QWORD *)(v3 + 504) = KeGetCurrentThread();
  v14 = FsRtlCheckOplockForFsFilterCallback(v3 + 88, a1, 0LL);
  v49 = v14;
  if ( v14 < 0 )
  {
    v14 = v49;
    if ( NtfsStatusDebugFlags
      && v49 < 0xFFFFFFED
      && v49 != -1073741802
      && v49 + 2147483643 > 1
      && v49 != -1073741807
      && v49 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v49, 0x1D1331u);
    }
    goto LABEL_165;
  }
  if ( (*(_DWORD *)(a1 + 28) & 0x44) == 0 || (*(_DWORD *)(v3 + 192) & 0x40000) != 0 )
    goto LABEL_140;
  v14 = NtfsEnforceReservation((__int64)v41, v3);
  v49 = v14;
  if ( v14 >= 0 )
  {
    SetFlagInterlocked((unsigned int *)(v3 + 192), 0x40000u);
LABEL_140:
    v50 = (*(_DWORD *)(v3 + 228) != 0) + 298;
LABEL_141:
    v31 = v52;
    goto LABEL_142;
  }
  v14 = v49;
  if ( NtfsStatusDebugFlags
    && v49 < 0xFFFFFFED
    && v49 != -1073741802
    && v49 + 2147483643 > 1
    && v49 != -1073741807
    && v49 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v49, 0x1D1349u);
  }
LABEL_165:
  KeLeaveCriticalRegion();
  NtfsCleanupIrpContext((__int64)v41, 1);
  if ( v14 < 0 )
  {
    if ( v45 )
    {
      if ( *(_WORD *)v3 == 1794 )
        v37 = (struct _ERESOURCE *)(*(_QWORD *)(v3 + 104) + 64LL);
      else
        v37 = *(struct _ERESOURCE **)(v3 + 8);
      ExReleaseResourceLite(v37);
      *(_QWORD *)(v3 + 504) = 0LL;
    }
    if ( v46 )
      NtfsUnlockFsRtlHeader(0LL, v3);
    if ( v47 )
    {
      if ( *(_WORD *)v3 != 1794 )
        v3 = *v51;
      ExReleaseResourceLite(*(PERESOURCE *)(v3 + 112));
    }
    v38 = v49;
    if ( NtfsStatusDebugFlags
      && v49 < 0xFFFFFFED
      && v49 != -1073741802
      && v49 + 2147483643 > 1
      && v49 != -1073741807
      && v49 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v49, 0x1D1433u);
    }
    v50 = v38;
  }
  v39 = v50;
  if ( NtfsStatusDebugFlags
    && v50
    && v50 != 294
    && v50 - 298 > 1
    && v50 < 0xFFFFFFED
    && v50 != -1073741802
    && v50 + 2147483643 > 1
    && v50 != -1073741807
    && v50 != 259
    && v50 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v50, 0x1D1436u);
  }
  return v39;
}
