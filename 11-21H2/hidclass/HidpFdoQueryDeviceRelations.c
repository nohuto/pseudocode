/*
 * XREFs of HidpFdoQueryDeviceRelations @ 0x1C0010BE4
 * Callers:
 *     HidpFdoPnp @ 0x1C0036320 (HidpFdoPnp.c)
 * Callees:
 *     CancelAllPingPongIrps @ 0x1C0004D80 (CancelAllPingPongIrps.c)
 *     WPP_RECORDER_SF_qqcL @ 0x1C0006440 (WPP_RECORDER_SF_qqcL.c)
 *     HidpStartAllPingPongs @ 0x1C0009480 (HidpStartAllPingPongs.c)
 *     WPP_RECORDER_SF_qqcd @ 0x1C000C650 (WPP_RECORDER_SF_qqcd.c)
 *     WPP_RECORDER_SF_q @ 0x1C000C850 (WPP_RECORDER_SF_q.c)
 *     HidpWppDumpFdo @ 0x1C000CB50 (HidpWppDumpFdo.c)
 *     WPP_RECORDER_SF_qdqqcq @ 0x1C0012668 (WPP_RECORDER_SF_qdqqcq.c)
 *     HidpCollectionFreeUnreadReports @ 0x1C00127CC (HidpCollectionFreeUnreadReports.c)
 *     WPP_RECORDER_SF_ @ 0x1C00173EC (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qdqqc @ 0x1C0019010 (WPP_RECORDER_SF_qdqqc.c)
 *     HidpFdoCreateCollectionPdos @ 0x1C0032768 (HidpFdoCreateCollectionPdos.c)
 *     HidpPdoRecreateCollectionPdo @ 0x1C00332E0 (HidpPdoRecreateCollectionPdo.c)
 *     CopyDeviceRelations @ 0x1C0035DA0 (CopyDeviceRelations.c)
 */

__int64 __fastcall HidpFdoQueryDeviceRelations(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r14d
  __int64 v5; // r13
  unsigned int v6; // ebp
  __int64 v8; // rsi
  signed __int32 v9; // ebx
  PVOID v10; // rcx
  __int64 v11; // rdx
  PVOID v12; // rdx
  __int64 Pool2; // rbx
  int v14; // r8d
  int v15; // r9d
  PVOID v16; // rcx
  PVOID v17; // rcx
  __int64 v18; // r15
  KIRQL v19; // bl
  struct _FAST_MUTEX *v20; // r12
  __int64 v21; // rdi
  unsigned int *v22; // rcx
  unsigned int v23; // r15d
  __int64 v24; // r14
  __int64 v25; // rbx
  int v26; // edx
  int v27; // r8d
  int v28; // r9d
  __int64 v29; // rdx
  __int64 v30; // rdx
  int v32; // [rsp+20h] [rbp-78h]
  int v33; // [rsp+48h] [rbp-50h]
  int CollectionPdos; // [rsp+A0h] [rbp+8h]
  __int64 v35; // [rsp+B0h] [rbp+18h] BYREF

  v4 = 0;
  v5 = a2;
  v6 = 0;
  CollectionPdos = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      2,
      40,
      (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids);
  }
  v8 = a1 + 32;
  v9 = _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 584), 0, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qqcL(*(_QWORD *)(v8 + 672), a2, a3, a4, v32);
  if ( !v9 )
  {
    *(_BYTE *)(v8 + 588) = 0;
    CancelAllPingPongIrps(v8);
    Pool2 = ExAllocatePool2(256LL, 16LL, 1130654024LL);
    if ( Pool2 )
    {
      v16 = *(PVOID *)(v8 + 272);
      if ( v16 )
      {
        v12 = MmBadPointer;
        if ( v16 != MmBadPointer )
          ExFreePoolWithTag(v16, 0);
      }
      *(_QWORD *)(v8 + 272) = MmBadPointer;
      *(_DWORD *)Pool2 = 0;
      *(_QWORD *)(Pool2 + 8) = 0LL;
      *(_QWORD *)(v5 + 56) = Pool2;
    }
    v17 = *(PVOID *)(v8 + 152);
    if ( v17 && v17 != MmBadPointer && *(_DWORD *)(v8 + 168) )
    {
      do
      {
        v18 = *(_QWORD *)(v8 + 152) + 424LL * v4;
        if ( *(_DWORD *)(v18 + 12) == 2 )
        {
          v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v18 + 40));
          HidpCollectionFreeUnreadReports(v8, v18);
          KeReleaseSpinLock((PKSPIN_LOCK)(v18 + 40), v19);
        }
        ++v4;
      }
      while ( v4 < *(_DWORD *)(v8 + 168) );
    }
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v8 + 2200), 0, 0) )
      HidpWppDumpFdo(v8, (__int64)v12, v14, v15);
    goto LABEL_40;
  }
  v10 = *(PVOID *)(v8 + 272);
  if ( v10 && v10 != MmBadPointer
    || (CollectionPdos = HidpFdoCreateCollectionPdos(v8), v6 = CollectionPdos, CollectionPdos >= 0) )
  {
    *(_BYTE *)(v8 + 588) = 1;
    HidpStartAllPingPongs(v8, 2, a3);
    v20 = (struct _FAST_MUTEX *)(v8 + 1976);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 1976));
    v21 = CopyDeviceRelations(*(_QWORD *)(v8 + 272));
    if ( v21 )
    {
      v22 = *(unsigned int **)(v8 + 272);
      v23 = 0;
      if ( *v22 )
      {
        do
        {
          v24 = v23;
          v25 = *(_QWORD *)(*(_QWORD *)&v22[2 * v23 + 2] + 64LL);
          if ( *(_BYTE *)(v25 + 104) )
          {
            v35 = 0LL;
            if ( (int)HidpPdoRecreateCollectionPdo(v25 + 32, &v35) < 0 )
            {
              *(_BYTE *)(v25 + 104) = 0;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v26) = 3;
                WPP_RECORDER_SF_qdqqc(
                  *(_QWORD *)(v8 + 672),
                  v26,
                  v27,
                  44,
                  (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(v25 + 96) + 32LL),
                  *(_DWORD *)(v25 + 40),
                  *(_QWORD *)(v25 + 80),
                  v5,
                  7);
              }
            }
            else
            {
              v29 = v35;
              *(_BYTE *)(v25 + 105) = 1;
              *(_QWORD *)(v21 + 8LL * v23 + 8) = *(_QWORD *)(v29 + 48);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                WPP_RECORDER_SF_qdqqcq(
                  *(_QWORD *)(v8 + 672),
                  v29,
                  v27,
                  v28,
                  v32,
                  *(_QWORD *)(*(_QWORD *)(v25 + 96) + 32LL),
                  *(_DWORD *)(v25 + 40),
                  *(_QWORD *)(v25 + 80),
                  v5,
                  v33,
                  *(_QWORD *)(v29 + 48));
            }
          }
          ObfReferenceObject(*(PVOID *)(*(_QWORD *)(v8 + 272) + 8LL * v23++ + 8));
          v30 = *(_QWORD *)(*(_QWORD *)(v8 + 272) + 8 * v24 + 8);
          *(_DWORD *)(v30 + 48) &= ~0x80u;
          v22 = *(unsigned int **)(v8 + 272);
        }
        while ( v23 < *v22 );
        v6 = CollectionPdos;
        v20 = (struct _FAST_MUTEX *)(v8 + 1976);
      }
    }
    KeReleaseGuardedMutex(v20);
    if ( v21 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = 4;
      WPP_RECORDER_SF_qqcd(
        *(_QWORD *)(v8 + 672),
        (_DWORD)v12,
        4,
        45,
        (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids,
        *(_QWORD *)v8,
        v5,
        7,
        **(_DWORD **)(v8 + 272));
    }
    *(_QWORD *)(v5 + 56) = v21;
LABEL_40:
    if ( !*(_QWORD *)(v5 + 56) )
      v6 = -1073741670;
    goto LABEL_42;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return v6;
  v11 = *(_QWORD *)v8;
  LOBYTE(v11) = 2;
  WPP_RECORDER_SF_q(
    *(_QWORD *)(v8 + 672),
    v11,
    2,
    42,
    (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids,
    *(_QWORD *)v8);
LABEL_42:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v12) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v12,
      2,
      46,
      (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids);
  }
  return v6;
}
