/*
 * XREFs of NtfsFilterCallbackAcquireForCreateSection @ 0x1C0110650
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A290 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsEnforceReservation @ 0x1C000E1F8 (NtfsEnforceReservation.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0028474 (NtfsUnlockFsRtlHeader.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAcquirePagingShared @ 0x1C00C5F34 (NtfsAcquirePagingShared.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0111568 (NtfsGetPurgeKernelEAState.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
 *     NtfsCleanCheckpoint @ 0x1C02440D8 (NtfsCleanCheckpoint.c)
 *     TxfSynchronize @ 0x1C026F4E0 (TxfSynchronize.c)
 */

__int64 __fastcall NtfsFilterCallbackAcquireForCreateSection(__int64 a1)
{
  __int64 v2; // r14
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // r8
  int v8; // ecx
  ULONG_PTR v9; // rbx
  void *v10; // rsp
  __int64 v11; // rcx
  int v12; // ebx
  struct _ERESOURCE *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  char v16; // cl
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rsi
  BOOLEAN v25; // r14
  __int64 v26; // rcx
  __int64 v27; // rcx
  _DWORD *v28; // rsi
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rax
  struct _ERESOURCE *v32; // rcx
  unsigned int v33; // ebx
  unsigned int v34; // ebx
  __int64 v35; // [rsp-20h] [rbp-2F0h] BYREF
  int v36[144]; // [rsp+20h] [rbp-2B0h] BYREF
  _BYTE v37[32]; // [rsp+2A0h] [rbp-30h] BYREF
  __int64 v38; // [rsp+2C0h] [rbp-10h]
  char v39; // [rsp+2D0h] [rbp+0h]
  char v40; // [rsp+2D1h] [rbp+1h]
  char v41; // [rsp+2D2h] [rbp+2h]
  char v42; // [rsp+2D3h] [rbp+3h]
  char v43; // [rsp+2D4h] [rbp+4h]
  unsigned int v44; // [rsp+2D8h] [rbp+8h]
  unsigned int v45; // [rsp+2DCh] [rbp+Ch]
  __int64 v46; // [rsp+2E0h] [rbp+10h]
  __int64 v47; // [rsp+2E8h] [rbp+18h]
  __int64 v48; // [rsp+2F0h] [rbp+20h]
  unsigned __int64 v49[2]; // [rsp+2F8h] [rbp+28h] BYREF
  __int64 v50; // [rsp+308h] [rbp+38h]
  __int64 v51; // [rsp+310h] [rbp+40h]
  __int64 v52; // [rsp+318h] [rbp+48h]
  __int64 v53; // [rsp+320h] [rbp+50h]
  __int64 v54; // [rsp+328h] [rbp+58h]
  __int64 v55; // [rsp+330h] [rbp+60h]
  __int64 v56; // [rsp+338h] [rbp+68h]
  __int64 v57; // [rsp+340h] [rbp+70h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+358h] [rbp+88h] BYREF

  v45 = 294;
  v39 = 0;
  v43 = 0;
  v42 = 0;
  v40 = 0;
  v41 = 0;
  v2 = *(_QWORD *)(a1 + 16);
  v48 = v2;
  v57 = v2;
  v51 = *(_QWORD *)(v2 + 24);
  v52 = v51;
  v3 = v51;
  v55 = v51;
  v4 = *(_QWORD *)(v2 + 32);
  v47 = v4;
  v56 = v4;
  v5 = *(_QWORD *)(v51 + 176);
  v46 = v5;
  v54 = v5;
  v6 = *(_QWORD *)(v51 + 184);
  v50 = v6;
  v53 = v6;
  if ( v4 && (*(_DWORD *)(v4 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00001A7, 0x1D119Du);
    return 3221225895LL;
  }
  if ( *(_DWORD *)(a1 + 24) == 1 )
  {
    if ( (*(_DWORD *)(v6 + 4) & 0x2000000) != 0
      && (*(_DWORD *)(a1 + 28) & 0x44) != 0
      && (*(_DWORD *)(v6 + 24) & 0x40000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x1D11B3u);
      return 3221225634LL;
    }
    v8 = *(_DWORD *)(v51 + 192);
    if ( (v8 & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000810, 0x1D11C7u);
      return 3221227536LL;
    }
    if ( *(_DWORD *)(v51 + 500) == 3 && *(_DWORD *)(v51 + 248) == 128 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A3, 0x1D11D0u);
      return 3221226659LL;
    }
    if ( (*(_DWORD *)(v6 + 24) & 0x40000) != 0
      && (*(_DWORD *)(v5 + 4) & 0x100) == 0
      && (*(_DWORD *)(v51 + 496) & 0x20) == 0
      && ((*(_WORD *)(v51 + 444) & 0xC0FF) != 0 || (v8 & 8) != 0)
      && *(_DWORD *)(v51 + 248) == 128
      && !*(_DWORD *)(v51 + 432) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0x1D11EEu);
      return 3221226650LL;
    }
  }
  memset(v37, 0, sizeof(v37));
  v38 = 0LL;
  v9 = NtfsInitializeTopLevelIrp((__int64)v37, 0, *(_QWORD *)(v51 + 184));
  v10 = alloca(640LL);
  v49[1] = (unsigned __int64)v36;
  v49[0] = (unsigned __int64)v36;
  if ( &v35 != (__int64 *)-64LL )
    memset(v36, 0, 0x218uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, v49) )
    *(_WORD *)(v49[0] + 2) = 640;
  NtfsUpdateIrpContextWithTopLevel((__int64)v36, v9);
  v11 = *(_QWORD *)(*(_QWORD *)(v3 + 176) + 96LL);
  *(_QWORD *)&v36[24] = v11;
  if ( v11 && (*(_DWORD *)(v11 + 24) & 0x20000) != 0 )
    v36[4] |= 0x100000u;
  else
    v36[4] &= ~0x100000u;
  KeEnterCriticalRegion();
  v12 = 0;
  while ( 1 )
  {
    if ( v40 )
    {
      if ( *(_WORD *)v3 == 1794 )
        v13 = (struct _ERESOURCE *)(*(_QWORD *)(v3 + 104) + 64LL);
      else
        v13 = *(struct _ERESOURCE **)(v3 + 8);
      ExReleaseResourceLite(v13);
      v40 = 0;
      *(_QWORD *)(v3 + 504) = 0LL;
    }
    if ( v41 )
    {
      NtfsUnlockFsRtlHeader(0LL, v3);
      v41 = 0;
    }
    if ( v42 )
    {
      v14 = v3;
      if ( *(_WORD *)v3 != 1794 )
        v14 = *(_QWORD *)(v3 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v14 + 112));
      v42 = 0;
    }
    if ( v12 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull(v36);
    }
    else if ( v12 != -1073741608 )
    {
      goto LABEL_57;
    }
    if ( v36 )
      NtfsPreRequestProcessingExtend((__int64)v36, v12);
LABEL_57:
    v12 = 0;
    v44 = 0;
    if ( !*(_QWORD *)(v3 + 16) )
      goto LABEL_138;
    if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v3 + 176) + 112LL))
      && (*(_DWORD *)(v50 + 572) & 1) != 0 )
    {
      NtfsCleanCheckpoint(v50);
    }
    v15 = *(_QWORD *)(v3 + 512);
    if ( v15 )
    {
      if ( *(_DWORD *)(a1 + 24) == 1 && (*(_DWORD *)(a1 + 28) & 0x44) != 0 )
      {
        v16 = v39;
        if ( *(_QWORD *)(v2 + 40) == *(_QWORD *)(v3 + 280) + 16LL )
          v16 = 1;
        v39 = v16;
      }
      if ( *(_QWORD *)(*(_QWORD *)(v15 + 64) + 24LL) )
      {
        v17 = *(_QWORD *)(v3 + 280);
        if ( v17 )
        {
          if ( *(_QWORD *)(v2 + 40) == v17 + 16 )
          {
            TxfSynchronize(v3, 0LL);
            goto LABEL_107;
          }
        }
      }
    }
    if ( *(_DWORD *)(a1 + 24) == 1 && (*(_DWORD *)(a1 + 28) & 0x30) != 0 && !v39 )
    {
      if ( !**(_QWORD **)(v2 + 40)
        || (*(_WORD *)(v3 + 444) & 0x80FF) == 0
        && ((*(_DWORD *)(v3 + 192) & 0x10) == 0
         || (v18 = *(_QWORD *)(v3 + 176), (v19 = *(_QWORD *)(v18 + 320)) != 0) && *(_QWORD *)(v19 + 24)
         || (*(_DWORD *)(v18 + 4) & 0x20020100) != 0x20000000) )
      {
        NtfsAcquirePagingShared(0LL, v3, 1u, 0LL);
        v43 = 1;
        if ( **(_QWORD **)(v2 + 40) )
        {
          if ( (*(_WORD *)(v3 + 444) & 0x80FF) != 0
            || (*(_DWORD *)(v3 + 192) & 0x10) != 0
            && ((v20 = *(_QWORD *)(v3 + 176), (v21 = *(_QWORD *)(v20 + 320)) == 0) || !*(_QWORD *)(v21 + 24))
            && (v22 = *(_DWORD *)(v20 + 4), (v22 & 0x20100) == 0)
            && ((v22 & 0x20000000) != 0 || (v22 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState(v20)) )
          {
            v23 = v3;
            if ( *(_WORD *)v3 != 1794 )
              v23 = *(_QWORD *)(v3 + 176);
            ExReleaseResourceLite(*(PERESOURCE *)(v23 + 112));
            v43 = 0;
LABEL_92:
            v24 = 0LL;
            v25 = 0;
            if ( *(_WORD *)v3 == 1794 )
            {
              v24 = v3;
            }
            else if ( *(_QWORD *)(v3 + 16) )
            {
              v24 = *(_QWORD *)(v3 + 176);
            }
            do
            {
              if ( (*(_DWORD *)(v24 + 16) & 0x200) == 0
                || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v24 + 96) + 2160LL)) )
              {
                if ( v25 )
                  break;
              }
              else
              {
                if ( v25 )
                  ExReleaseResourceLite(*(PERESOURCE *)(v24 + 112));
                KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v24 + 96) + 10496LL), Executive, 0, 0, 0LL);
              }
              v25 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v24 + 112), 1u);
            }
            while ( v25 );
            v2 = v48;
            goto LABEL_106;
          }
        }
      }
    }
    if ( !v43 )
      goto LABEL_92;
    FsRtlAcquireEofLock(v3 + 112, v3 + 152);
    v41 = 1;
LABEL_106:
    v42 = 1;
LABEL_107:
    if ( v39 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v3 + 512) + 64LL) + 136LL), 1u);
      v26 = *(_QWORD *)(v3 + 512);
      if ( (*(_DWORD *)(v26 + 24) & 0x400) != 0 )
      {
        IoStatus = 0LL;
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v26 + 64) + 136LL));
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v3 + 280) + 16LL), 0LL, 0, &IoStatus);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v3 + 512) + 64LL) + 136LL), 1u);
        *(_DWORD *)(*(_QWORD *)(v3 + 512) + 24LL) &= ~0x400u;
        v26 = *(_QWORD *)(v51 + 512);
      }
      if ( *(_QWORD *)(*(_QWORD *)(v26 + 64) + 24LL) )
      {
        *(_DWORD *)(v26 + 24) |= 0x800u;
        v26 = *(_QWORD *)(v52 + 512);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v26 + 64) + 136LL));
    }
    if ( *(_DWORD *)(a1 + 24) != 1 )
      goto LABEL_138;
    v27 = v3;
    if ( *(_WORD *)v3 != 1794 )
      v27 = *(_QWORD *)(v3 + 176);
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v27 + 104) + 64LL), 1u);
    v40 = 1;
    *(_QWORD *)(v3 + 504) = KeGetCurrentThread();
    v12 = FsRtlCheckOplockForFsFilterCallback(v3 + 88, a1, 0LL);
    v44 = v12;
    if ( v12 < 0 )
    {
      v12 = v44;
      if ( NtfsStatusDebugFlags
        && v44 < 0xFFFFFFED
        && v44 != -1073741802
        && v44 + 2147483643 > 1
        && v44 != -1073741807
        && v44 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v44, 0x1D133Du);
      }
      goto LABEL_161;
    }
    if ( (*(_DWORD *)(a1 + 28) & 0x44) == 0 || (*(_DWORD *)(v3 + 192) & 0x40000) != 0 )
      goto LABEL_137;
    v12 = NtfsEnforceReservation((__int64)v36, v3);
    v44 = v12;
    if ( v12 < 0 )
      break;
    SetFlagInterlocked((unsigned int *)(v3 + 192), 0x40000u);
LABEL_137:
    v45 = (*(_DWORD *)(v3 + 228) != 0) + 298;
LABEL_138:
    v28 = *(_DWORD **)(a1 + 32);
    if ( v28 && *v28 >= 0x10u )
    {
      v28[3] = 0;
      if ( *(_DWORD *)(v3 + 248) == 128 && *(_BYTE *)(v3 + 444) )
        v28[3] = *(_DWORD *)(v3 + 436);
      if ( (*(_DWORD *)(v3 + 192) & 0x20000) != 0 && *(_DWORD *)(a1 + 24) == 1 )
      {
        v28[2] |= 0xAu;
        if ( (*(_DWORD *)(a1 + 28) & 0x44) != 0 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v46 + 104) + 8LL));
          v29 = v46;
          v30 = *(_QWORD *)(v46 + 288);
          if ( v30 )
          {
            v31 = *(_QWORD *)(v30 + 48);
            if ( v31 )
            {
              *(_DWORD *)(v31 + 144) |= 2u;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 288) + 48LL) + 144LL) &= ~1u;
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 288) + 48LL) + 136LL) = 0LL;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 288) + 48LL) + 144LL) &= ~4u;
            }
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v29 + 104) + 8LL));
          NtfsPostUsnChangeWithOverrideOption((int)v36, v3, 0LL, 0LL, 0LL);
          if ( (*(_DWORD *)(a1 + 40) & 2) == 0 )
          {
            *(_DWORD *)(v2 + 80) |= 0x1000u;
            if ( v47 )
              SetFlagInterlocked((unsigned int *)(v47 + 4), 0x100000u);
          }
        }
      }
      v28[1] = 16;
    }
    if ( *(_DWORD *)(a1 + 24) == 1 && (*(_DWORD *)(a1 + 40) & 1) == 0 )
    {
      *(_DWORD *)(v2 + 80) |= 0x80000u;
      if ( v47 )
      {
        if ( (*(_DWORD *)(v47 + 4) & 0x2000000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v47 + 4), 0x2000000u);
        v12 = v44;
      }
    }
    if ( v12 != -1073741608 && v12 != -1073741432 )
      goto LABEL_161;
  }
  v12 = v44;
  if ( NtfsStatusDebugFlags
    && v44 < 0xFFFFFFED
    && v44 != -1073741802
    && v44 + 2147483643 > 1
    && v44 != -1073741807
    && v44 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v44, 0x1D1355u);
  }
LABEL_161:
  KeLeaveCriticalRegion();
  NtfsCleanupIrpContext((__int64)v36, 1);
  if ( v12 < 0 )
  {
    if ( v40 )
    {
      if ( *(_WORD *)v3 == 1794 )
        v32 = (struct _ERESOURCE *)(*(_QWORD *)(v3 + 104) + 64LL);
      else
        v32 = *(struct _ERESOURCE **)(v3 + 8);
      ExReleaseResourceLite(v32);
      *(_QWORD *)(v3 + 504) = 0LL;
    }
    if ( v41 )
      NtfsUnlockFsRtlHeader(0LL, v3);
    if ( v42 )
    {
      if ( *(_WORD *)v3 != 1794 )
        v3 = *(_QWORD *)(v3 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v3 + 112));
    }
    v33 = v44;
    if ( NtfsStatusDebugFlags
      && v44 < 0xFFFFFFED
      && v44 != -1073741802
      && v44 + 2147483643 > 1
      && v44 != -1073741807
      && v44 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v44, 0x1D143Fu);
    }
    v45 = v33;
  }
  v34 = v45;
  if ( NtfsStatusDebugFlags
    && v45
    && v45 != 294
    && v45 - 298 > 1
    && v45 < 0xFFFFFFED
    && v45 != -1073741802
    && v45 + 2147483643 > 1
    && v45 != -1073741807
    && v45 != 259
    && v45 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v45, 0x1D1442u);
  }
  return v34;
}
