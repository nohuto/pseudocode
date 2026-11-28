/*
 * XREFs of PciPowerUpDeviceTimerCallback @ 0x1C0003540
 * Callers:
 *     PciDevice_RetireD0Irp @ 0x1C00038C8 (PciDevice_RetireD0Irp.c)
 * Callees:
 *     PciPowerUpDevice @ 0x1C0002F3C (PciPowerUpDevice.c)
 *     PciWaitOnDeviceCrs @ 0x1C00031E8 (PciWaitOnDeviceCrs.c)
 *     PciLogDeviceEndDStateTransition @ 0x1C000327C (PciLogDeviceEndDStateTransition.c)
 *     PciBus_PowerDereference @ 0x1C000485C (PciBus_PowerDereference.c)
 *     PciReadSlotIdData @ 0x1C0005A80 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0007318 (PciIsSameDevice.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C001B0E0 (WPP_RECORDER_SF_qDD.c)
 *     PciDisablePme @ 0x1C001D5C8 (PciDisablePme.c)
 *     PciEnablePme @ 0x1C001D6BC (PciEnablePme.c)
 *     PciStallBetweenPmcsrWrites @ 0x1C001D9E8 (PciStallBetweenPmcsrWrites.c)
 *     WPP_RECORDER_SF_qDDDDDDDDDDDDd @ 0x1C001E4C8 (WPP_RECORDER_SF_qDDDDDDDDDDDDd.c)
 *     WPP_RECORDER_SF_qDDd @ 0x1C001E898 (WPP_RECORDER_SF_qDDd_ea_1C001E898.c)
 *     WPP_RECORDER_SF_qDDi @ 0x1C001E9B0 (WPP_RECORDER_SF_qDDi.c)
 *     WPP_RECORDER_SF_qDDii @ 0x1C001EAC8 (WPP_RECORDER_SF_qDDii.c)
 *     PcipSurpriseRemoveAndReenumerateSelf @ 0x1C001F06C (PcipSurpriseRemoveAndReenumerateSelf.c)
 */

char __fastcall PciPowerUpDeviceTimerCallback(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  _IRP *v3; // r15
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rax
  char v8; // si
  int v9; // r8d
  int v10; // r9d
  char v11; // al
  volatile signed __int64 *v12; // rdi
  int v13; // ebx
  KIRQL v14; // r14
  int v16; // ebx
  int v17; // r8d
  int v18; // edx
  int v19; // r9d
  int v20; // ebx
  int v21; // r8d
  char v22; // [rsp+A8h] [rbp-9h]
  int v23; // [rsp+ACh] [rbp-5h]
  __int64 v24; // [rsp+B8h] [rbp+7h] BYREF
  _IRP *v25; // [rsp+C0h] [rbp+Fh]
  __int64 v26; // [rsp+C8h] [rbp+17h] BYREF
  int v27; // [rsp+D0h] [rbp+1Fh]
  __int16 v28; // [rsp+D4h] [rbp+23h]

  v2 = *(int *)(a2 + 1096);
  v3 = *(_IRP **)(a2 + 1128);
  v24 = 0LL;
  v26 = 0LL;
  v27 = 0;
  v28 = 0;
  v25 = v3;
  v5 = 10 * PciPowerDelayTable[4 * v2 - 4];
  v6 = KeQueryInterruptTimePrecise(&v24);
  v7 = *(_QWORD *)(a2 + 1368);
  if ( v7
    && v6 - v7 < (unsigned __int64)v5
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_qDDii(
      *(_QWORD *)(*(_QWORD *)(a2 + 144) + 864LL),
      (unsigned __int8)*(_DWORD *)(a2 + 32) >> 5,
      *(_DWORD *)(a2 + 32) & 0x1F,
      v6);
  }
  v8 = 0;
  v22 = 0;
  v9 = PciWaitOnDeviceCrs(a2);
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_qDDd(*(_QWORD *)(*(_QWORD *)(a2 + 144) + 864LL), *(_DWORD *)(a2 + 32) & 0x1F, v9, v10);
    }
    goto LABEL_47;
  }
  v23 = PciReadSlotIdData(*(_QWORD *)(a2 + 144), *(unsigned int *)(a2 + 32), &v26);
  if ( v23 >= 0 )
  {
    if ( (unsigned __int8)PciIsSameDevice(a2, &v26) )
    {
      v11 = 0;
      goto LABEL_7;
    }
    v22 = 1;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_qDDDDDDDDDDDDd(
      *(_QWORD *)(*(_QWORD *)(a2 + 144) + 864LL),
      (unsigned __int16)v27,
      BYTE4(v26),
      WORD1(v26));
    v8 = 0;
    v3 = v25;
  }
  v11 = v22;
LABEL_7:
  if ( v23 < 0 || v11 )
  {
LABEL_47:
    v13 = -1073741810;
    if ( *(_DWORD *)(a2 + 1096) != 1 )
      PciBus_PowerDereference(*(_QWORD *)(a2 + 144), 1LL);
    v12 = (volatile signed __int64 *)(a2 + 1408);
    if ( _bittest64((const signed __int64 *)(a2 + 1408), 0x27u) )
    {
      PcipSurpriseRemoveAndReenumerateSelf(a2, 0LL);
      v8 = 1;
    }
    goto LABEL_51;
  }
  v12 = (volatile signed __int64 *)(a2 + 1408);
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
          v16 = *(_DWORD *)(a2 + 32);
          KeQueryInterruptTimePrecise(&v24);
          WPP_RECORDER_SF_qDDi(*(_QWORD *)(*(_QWORD *)(a2 + 144) + 864LL), (unsigned __int8)v16 >> 5, v17, 20);
        }
        if ( (unsigned __int8)ExSetTimer(*(_QWORD *)(a2 + 1120), -100000LL, 0LL, 0LL)
          && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          v19 = 21;
LABEL_36:
          LOBYTE(v18) = 2;
          WPP_RECORDER_SF_qDD(
            *(_QWORD *)(*(_QWORD *)(a2 + 144) + 864LL),
            v18,
            6,
            v19,
            (__int64)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
            a2,
            *(_BYTE *)(a2 + 32) & 0x1F,
            (*(_DWORD *)(a2 + 32) >> 5) & 7);
          return PciLogDeviceEndDStateTransition(a2, 1LL, 1);
        }
        return PciLogDeviceEndDStateTransition(a2, 1LL, 1);
      }
    }
  }
  v13 = PciPowerUpDevice(a2);
  if ( v13 != -1073741608 )
  {
    v8 = 0;
    *(_QWORD *)(a2 + 1376) = MEMORY[0xFFFFF78000000008];
    if ( v13 >= 0 )
    {
      v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 1392));
      if ( *(_QWORD *)(a2 + 1136) )
        PciEnablePme(a2);
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 1392), v14);
LABEL_15:
      *(_QWORD *)(a2 + 1128) = 0LL;
      v3->IoStatus.Status = v13;
      IofCompleteRequest(v3, 0);
      _InterlockedAnd64(v12, 0xFFFFFFFFFFFFDFFFuLL);
      if ( (unsigned int)(v2 - 2) <= 1 )
        PciBus_PowerDereference(*(_QWORD *)(a2 + 144), 2LL);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a2 + 160), 0LL, 0x20u);
      return PciLogDeviceEndDStateTransition(a2, 1LL, 1);
    }
LABEL_51:
    if ( !v8 )
      IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 144) + 280LL), BusRelations);
    goto LABEL_15;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    v20 = *(_DWORD *)(a2 + 32);
    KeQueryInterruptTimePrecise(&v24);
    WPP_RECORDER_SF_qDDi(*(_QWORD *)(*(_QWORD *)(a2 + 144) + 864LL), (unsigned __int8)v20 >> 5, v21, 22);
  }
  if ( (unsigned __int8)ExSetTimer(*(_QWORD *)(a2 + 1120), -10 * *(_DWORD *)(a2 + 1108), 0LL, 0LL)
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    v19 = 23;
    goto LABEL_36;
  }
  return PciLogDeviceEndDStateTransition(a2, 1LL, 1);
}
