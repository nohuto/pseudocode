/*
 * XREFs of PciPowerUpDeviceTimerCallback @ 0x1C0009E30
 * Callers:
 *     PciDevice_RetireD0Irp @ 0x1C0009C5C (PciDevice_RetireD0Irp.c)
 * Callees:
 *     PciIsSameDevice @ 0x1C0003F98 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C0004320 (PciReadSlotIdData.c)
 *     PciBus_PowerDereference @ 0x1C00079F0 (PciBus_PowerDereference.c)
 *     PciPowerUpDevice @ 0x1C000A3C4 (PciPowerUpDevice.c)
 *     PciWaitOnDeviceCrs @ 0x1C000A4A4 (PciWaitOnDeviceCrs.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     PciLogDeviceEndDStateTransition @ 0x1C000ED40 (PciLogDeviceEndDStateTransition.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C001B9FC (WPP_RECORDER_SF_qDD.c)
 *     PciDisablePme @ 0x1C001CFD8 (PciDisablePme.c)
 *     PciEnablePme @ 0x1C001D0CC (PciEnablePme.c)
 *     PciStallBetweenPmcsrWrites @ 0x1C001D368 (PciStallBetweenPmcsrWrites.c)
 *     WPP_RECORDER_SF_qDDDDDDDDDDDDd @ 0x1C001D958 (WPP_RECORDER_SF_qDDDDDDDDDDDDd.c)
 *     WPP_RECORDER_SF_qDDd @ 0x1C001DBCC (WPP_RECORDER_SF_qDDd_ea_1C001DBCC.c)
 *     WPP_RECORDER_SF_qDDi @ 0x1C001DCE4 (WPP_RECORDER_SF_qDDi.c)
 *     WPP_RECORDER_SF_qDDii @ 0x1C001DDFC (WPP_RECORDER_SF_qDDii.c)
 *     PcipSurpriseRemoveAndReenumerateSelf @ 0x1C001E31C (PcipSurpriseRemoveAndReenumerateSelf.c)
 */

__int64 __fastcall PciPowerUpDeviceTimerCallback(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  _IRP *v3; // r14
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rax
  int v10; // r8d
  int v11; // r9d
  int v12; // ebx
  int v13; // r8d
  int v14; // edx
  __int64 v15; // r8
  int v16; // r9d
  int v17; // ebx
  int v18; // ebx
  int v19; // r8d
  KIRQL v20; // si
  int SlotIdData; // [rsp+A8h] [rbp+7h]
  __int64 v23; // [rsp+B0h] [rbp+Fh] BYREF
  _IRP *v24; // [rsp+B8h] [rbp+17h]
  __int64 v25; // [rsp+C0h] [rbp+1Fh] BYREF
  int v26; // [rsp+C8h] [rbp+27h]
  __int16 v27; // [rsp+CCh] [rbp+2Bh]

  v2 = *(int *)(a2 + 1096);
  v3 = *(_IRP **)(a2 + 1128);
  v23 = 0LL;
  v25 = 0LL;
  v26 = 0;
  v27 = 0;
  v24 = v3;
  v5 = 10 * PciPowerDelayTable[4 * v2 - 4];
  v8 = KeQueryInterruptTimePrecise(&v23);
  v9 = *(_QWORD *)(a2 + 1368);
  if ( v9 )
  {
    v6 = v8 - v9;
    if ( v8 - v9 < (unsigned __int64)v5
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_qDDii(
        *(_QWORD *)(*(_QWORD *)(a2 + 144) + 864LL),
        (unsigned __int8)*(_DWORD *)(a2 + 32) >> 5,
        *(_DWORD *)(a2 + 32) & 0x1F,
        v8);
    }
  }
  v10 = PciWaitOnDeviceCrs(a2, v6, v7, v8);
  if ( v10 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_qDDd(*(_QWORD *)(*(_QWORD *)(a2 + 144) + 864LL), *(_DWORD *)(a2 + 32) & 0x1F, v10, v11);
    }
LABEL_39:
    v17 = -1073741810;
    if ( *(_DWORD *)(a2 + 1096) != 1 )
      PciBus_PowerDereference(*(volatile signed __int32 **)(a2 + 144), 1);
    if ( _bittest64((const signed __int64 *)(a2 + 1408), 0x27u) )
    {
      PcipSurpriseRemoveAndReenumerateSelf(a2, 0LL);
LABEL_44:
      *(_QWORD *)(a2 + 1128) = 0LL;
      v3->IoStatus.Status = v17;
      IofCompleteRequest(v3, 0);
      _InterlockedAnd64((volatile signed __int64 *)(a2 + 1408), 0xFFFFFFFFFFFFDFFFuLL);
      if ( (unsigned int)(v2 - 2) <= 1 )
        PciBus_PowerDereference(*(volatile signed __int32 **)(a2 + 144), 2);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a2 + 160), 0LL, 0x20u);
      goto LABEL_47;
    }
LABEL_43:
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 144) + 280LL), BusRelations);
    goto LABEL_44;
  }
  SlotIdData = PciReadSlotIdData(*(_QWORD *)(a2 + 144), *(_DWORD *)(a2 + 32), (__int64)&v25);
  if ( SlotIdData < 0 || !PciIsSameDevice(a2, (__int64)&v25) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_qDDDDDDDDDDDDd(
        *(_QWORD *)(*(_QWORD *)(a2 + 144) + 864LL),
        (unsigned __int16)v26,
        BYTE4(v25),
        WORD1(v25));
      v3 = v24;
    }
    if ( SlotIdData < 0 )
      goto LABEL_39;
  }
  if ( (*(_DWORD *)(a2 + 1408) & 0x2000LL) != 0 )
  {
    PciDisablePme(a2);
    if ( _bittest64((const signed __int64 *)(a2 + 1432), 0x33u) )
    {
      if ( (unsigned int)PciStallBetweenPmcsrWrites(a2) == -1073741608 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          v12 = *(_DWORD *)(a2 + 32);
          KeQueryInterruptTimePrecise(&v23);
          WPP_RECORDER_SF_qDDi(*(_QWORD *)(*(_QWORD *)(a2 + 144) + 864LL), (unsigned __int8)v12 >> 5, v13, 20);
        }
        if ( (unsigned __int8)ExSetTimer(*(_QWORD *)(a2 + 1120), -100000LL, 0LL, 0LL)
          && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          v16 = 21;
LABEL_23:
          LOBYTE(v14) = 2;
          WPP_RECORDER_SF_qDD(
            *(_QWORD *)(*(_QWORD *)(a2 + 144) + 864LL),
            v14,
            6,
            v16,
            (__int64)&WPP_71b4463e060f3269ef4973471e8f01c8_Traceguids,
            a2,
            *(_BYTE *)(a2 + 32) & 0x1F,
            (*(_DWORD *)(a2 + 32) >> 5) & 7);
          goto LABEL_47;
        }
        goto LABEL_47;
      }
    }
  }
  v17 = PciPowerUpDevice(a2);
  if ( v17 != -1073741608 )
  {
    *(_QWORD *)(a2 + 1376) = MEMORY[0xFFFFF78000000008];
    if ( v17 >= 0 )
    {
      v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 1392));
      if ( *(_QWORD *)(a2 + 1136) )
        PciEnablePme(a2);
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 1392), v20);
      goto LABEL_44;
    }
    goto LABEL_43;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    v18 = *(_DWORD *)(a2 + 32);
    KeQueryInterruptTimePrecise(&v23);
    WPP_RECORDER_SF_qDDi(*(_QWORD *)(*(_QWORD *)(a2 + 144) + 864LL), (unsigned __int8)v18 >> 5, v19, 22);
  }
  if ( (unsigned __int8)ExSetTimer(*(_QWORD *)(a2 + 1120), -10 * *(_DWORD *)(a2 + 1108), 0LL, 0LL)
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    v16 = 23;
    goto LABEL_23;
  }
LABEL_47:
  LOBYTE(v15) = 1;
  return PciLogDeviceEndDStateTransition(a2, 1LL, v15);
}
