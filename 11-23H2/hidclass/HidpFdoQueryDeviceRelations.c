/*
 * XREFs of HidpFdoQueryDeviceRelations @ 0x1C0010E74
 * Callers:
 *     HidpFdoPnp @ 0x1C0035EC0 (HidpFdoPnp.c)
 * Callees:
 *     CancelAllPingPongIrps @ 0x1C0004D80 (CancelAllPingPongIrps.c)
 *     WPP_RECORDER_SF_qqcd @ 0x1C00070C0 (WPP_RECORDER_SF_qqcd.c)
 *     WPP_RECORDER_SF_q @ 0x1C00072C0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qqcL @ 0x1C0007980 (WPP_RECORDER_SF_qqcL.c)
 *     HidpStartAllPingPongs @ 0x1C000B660 (HidpStartAllPingPongs.c)
 *     HidpWppDumpFdo @ 0x1C000CD40 (HidpWppDumpFdo.c)
 *     WPP_RECORDER_SF_qdqqcq @ 0x1C00128E4 (WPP_RECORDER_SF_qdqqcq.c)
 *     HidpCollectionFreeUnreadReports @ 0x1C0012A44 (HidpCollectionFreeUnreadReports.c)
 *     WPP_RECORDER_SF_ @ 0x1C0017CAC (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qdqqc @ 0x1C00198B8 (WPP_RECORDER_SF_qdqqc.c)
 *     HidpFdoCreateCollectionPdos @ 0x1C0032510 (HidpFdoCreateCollectionPdos.c)
 *     HidpPdoRecreateCollectionPdo @ 0x1C00330A4 (HidpPdoRecreateCollectionPdo.c)
 *     CopyDeviceRelations @ 0x1C0034130 (CopyDeviceRelations.c)
 */

__int64 __fastcall HidpFdoQueryDeviceRelations(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r13
  unsigned int v5; // ebp
  __int64 v7; // rsi
  signed __int32 v8; // ebx
  __int64 *v9; // rdi
  PVOID v10; // rcx
  __int64 v11; // rdx
  PVOID v12; // rdx
  __int64 Pool2; // rbx
  int v14; // r8d
  int v15; // r9d
  PVOID v16; // rcx
  char *v17; // rcx
  unsigned int i; // r14d
  KSPIN_LOCK *v19; // r15
  KIRQL v20; // bl
  __int64 v21; // r14
  unsigned int *v22; // rcx
  unsigned int v23; // r12d
  __int64 v24; // r15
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

  v4 = a2;
  v5 = 0;
  CollectionPdos = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      2,
      40,
      (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids);
  }
  v7 = a1 + 32;
  v8 = _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 584), 0, 0);
  v9 = (__int64 *)(v7 + 672);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qqcL(*v9, a2, a3, a4, v32);
  if ( !v8 )
  {
    *(_BYTE *)(v7 + 588) = 0;
    CancelAllPingPongIrps(v7);
    Pool2 = ExAllocatePool2(256LL, 16LL, 1130654024LL);
    if ( Pool2 )
    {
      v16 = *(PVOID *)(v7 + 272);
      if ( v16 )
      {
        v12 = MmBadPointer;
        if ( v16 != MmBadPointer )
          ExFreePoolWithTag(v16, 0);
      }
      *(_QWORD *)(v7 + 272) = MmBadPointer;
      *(_DWORD *)Pool2 = 0;
      *(_QWORD *)(Pool2 + 8) = 0LL;
      *(_QWORD *)(v4 + 56) = Pool2;
    }
    v17 = *(char **)(v7 + 152);
    if ( v17 )
    {
      if ( v17 != MmBadPointer )
      {
        for ( i = 0; i < *(_DWORD *)(v7 + 168); ++i )
        {
          v19 = (KSPIN_LOCK *)&v17[424 * i];
          if ( *((_DWORD *)v19 + 3) == 2 )
          {
            v20 = KeAcquireSpinLockRaiseToDpc(v19 + 5);
            HidpCollectionFreeUnreadReports(v7, v19);
            KeReleaseSpinLock(v19 + 5, v20);
            v17 = *(char **)(v7 + 152);
          }
        }
      }
    }
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v7 + 2208), 0, 0) )
      HidpWppDumpFdo(v7, (__int64)v12, v14, v15);
    goto LABEL_40;
  }
  v10 = *(PVOID *)(v7 + 272);
  if ( v10 && v10 != MmBadPointer
    || (CollectionPdos = HidpFdoCreateCollectionPdos(v7), v5 = CollectionPdos, CollectionPdos >= 0) )
  {
    *(_BYTE *)(v7 + 588) = 1;
    HidpStartAllPingPongs(v7, 2, a3);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 1976));
    v21 = CopyDeviceRelations(*(_QWORD *)(v7 + 272));
    if ( v21 )
    {
      v22 = *(unsigned int **)(v7 + 272);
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
                  *v9,
                  v26,
                  v27,
                  44,
                  (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(v25 + 96) + 32LL),
                  *(_DWORD *)(v25 + 40),
                  *(_QWORD *)(v25 + 80),
                  v4,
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
                  *v9,
                  v29,
                  v27,
                  v28,
                  v32,
                  *(_QWORD *)(*(_QWORD *)(v25 + 96) + 32LL),
                  *(_DWORD *)(v25 + 40),
                  *(_QWORD *)(v25 + 80),
                  v4,
                  v33,
                  *(_QWORD *)(v29 + 48));
            }
          }
          ObfReferenceObject(*(PVOID *)(*(_QWORD *)(v7 + 272) + 8LL * v23++ + 8));
          v30 = *(_QWORD *)(*(_QWORD *)(v7 + 272) + 8 * v24 + 8);
          *(_DWORD *)(v30 + 48) &= ~0x80u;
          v22 = *(unsigned int **)(v7 + 272);
        }
        while ( v23 < *v22 );
        v5 = CollectionPdos;
      }
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 1976));
    if ( v21 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = 4;
      WPP_RECORDER_SF_qqcd(
        *v9,
        (_DWORD)v12,
        4,
        45,
        (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids,
        *(_QWORD *)v7,
        v4,
        7,
        **(_DWORD **)(v7 + 272));
    }
    *(_QWORD *)(v4 + 56) = v21;
LABEL_40:
    if ( !*(_QWORD *)(v4 + 56) )
      v5 = -1073741670;
    goto LABEL_42;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return v5;
  v11 = *(_QWORD *)v7;
  LOBYTE(v11) = 2;
  WPP_RECORDER_SF_q(*v9, v11, 2, 42, (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids, *(_QWORD *)v7);
LABEL_42:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v12) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v12,
      2,
      46,
      (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids);
  }
  return v5;
}
