/*
 * XREFs of PciScanBus @ 0x1C0050DF0
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x1C0053360 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001C2C (WPP_RECORDER_SF_q.c)
 *     PciIsDeviceConfigSpaceUnavailable @ 0x1C00037A0 (PciIsDeviceConfigSpaceUnavailable.c)
 *     PciIsSameDevice @ 0x1C0003F98 (PciIsSameDevice.c)
 *     PciBusGetNextSlotNumber @ 0x1C0004000 (PciBusGetNextSlotNumber.c)
 *     PciReadSlotIdData @ 0x1C0004320 (PciReadSlotIdData.c)
 *     WPP_RECORDER_SF_d @ 0x1C000784C (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0008D9C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0009558 (WPP_RECORDER_SF_DD.c)
 *     PciBusAffectedByConsoleLock @ 0x1C000B81C (PciBusAffectedByConsoleLock.c)
 *     PciDeviceIsInHigherSlot @ 0x1C000C458 (PciDeviceIsInHigherSlot.c)
 *     PciFpgaControlLogBusScanCount @ 0x1C000D0BC (PciFpgaControlLogBusScanCount.c)
 *     PciHibernateInfoUpdate @ 0x1C000D85C (PciHibernateInfoUpdate.c)
 *     PciHibernateInfoLogTime @ 0x1C000DB0C (PciHibernateInfoLogTime.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     memmove @ 0x1C0010A40 (memmove.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     PciBusShouldBeDisabledByConsoleLock @ 0x1C001BD54 (PciBusShouldBeDisabledByConsoleLock.c)
 *     WPP_RECORDER_SF_DDDsI @ 0x1C001E548 (WPP_RECORDER_SF_DDDsI.c)
 *     WPP_RECORDER_SF_dDD @ 0x1C001E908 (WPP_RECORDER_SF_dDD.c)
 *     WPP_RECORDER_SF_qDDLD @ 0x1C001E9F8 (WPP_RECORDER_SF_qDDLD.c)
 *     VmProxyCheckTearDown @ 0x1C002B23C (VmProxyCheckTearDown.c)
 *     PciProcessNewDevice @ 0x1C004F0C0 (PciProcessNewDevice.c)
 *     PciProcessBus @ 0x1C0056378 (PciProcessBus.c)
 *     PciPreScanBus @ 0x1C00585CC (PciPreScanBus.c)
 *     PciFixupBridgeBusNumbers @ 0x1C005EC3C (PciFixupBridgeBusNumbers.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C006A278 (PciSetBusDisabledByConsoleLock.c)
 *     PciUnlinkResourceHint @ 0x1C0073BD4 (PciUnlinkResourceHint.c)
 */

__int64 __fastcall PciScanBus(__int64 a1, _DWORD *a2)
{
  int v3; // r12d
  char *DeviceExtension; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax
  void *Pool2; // rax
  unsigned int v8; // r14d
  bool ShouldBeDisabledByConsoleLock; // bl
  bool v10; // zf
  __int64 v11; // rax
  char v12; // r15
  char v13; // r13
  char NextSlotNumber; // di
  __int64 v15; // r8
  __int64 v16; // r9
  ULONG v17; // ebx
  __int64 v18; // r9
  __int64 v19; // rax
  void *v20; // r8
  int SlotIdData; // eax
  int v22; // r8d
  char *v23; // rcx
  void *v24; // r9
  PVOID v25; // rdi
  int v26; // edi
  char *v27; // r9
  __int64 v28; // rdx
  __int64 v29; // r9
  __int64 v30; // r10
  __int64 v31; // r10
  __int64 j; // rdx
  __int64 v33; // rdx
  char *v34; // rcx
  char *v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  int Timeout; // [rsp+20h] [rbp-E0h]
  _BYTE v42[8]; // [rsp+50h] [rbp-B0h] BYREF
  char *i; // [rsp+58h] [rbp-A8h] BYREF
  ULONG BitNumber; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P; // [rsp+68h] [rbp-98h]
  _DWORD *v46; // [rsp+70h] [rbp-90h]
  _QWORD v47[248]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v48; // [rsp+840h] [rbp+740h] BYREF
  int v49; // [rsp+848h] [rbp+748h]
  __int16 v50; // [rsp+84Ch] [rbp+74Ch]

  v46 = a2;
  v48 = 0LL;
  v49 = 0;
  v50 = 0;
  i = 0LL;
  memset(v47, 0, 0x7B8uLL);
  v42[0] = 0;
  P = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 864), 5u, 2u, 0xAu, (__int64)&WPP_67e5ac80d38b37f69afec7fbab8bda39_Traceguids);
  }
  PciFpgaControlLogBusScanCount(a1, 1);
  PciHibernateInfoLogTime(a1, 1);
  v3 = 0;
  DeviceExtension = (char *)PciControlDevice->DeviceExtension;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(DeviceExtension + 8, Executive, 0, 0, 0LL);
  v5 = *((_QWORD *)DeviceExtension + 5);
  if ( v5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)(v5 + 2 * v6) );
    if ( v6 )
    {
      Pool2 = (void *)ExAllocatePool2(256LL, *((unsigned int *)DeviceExtension + 8), 1114202960LL);
      P = Pool2;
      if ( !Pool2 )
      {
        KeSetEvent((PRKEVENT)(DeviceExtension + 8), 0, 0);
        KeLeaveCriticalRegion();
        v8 = -1073741670;
        goto LABEL_129;
      }
      memmove(Pool2, *((const void **)DeviceExtension + 5), *((unsigned int *)DeviceExtension + 8));
    }
  }
  KeSetEvent((PRKEVENT)(DeviceExtension + 8), 0, 0);
  KeLeaveCriticalRegion();
  PciFixupBridgeBusNumbers(a1);
  if ( PciBusAffectedByConsoleLock(a1) )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
    ShouldBeDisabledByConsoleLock = PciBusShouldBeDisabledByConsoleLock(a1);
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
    KeLeaveCriticalRegion();
    if ( ShouldBeDisabledByConsoleLock )
    {
LABEL_24:
      v8 = 0;
      goto LABEL_129;
    }
    PciSetBusDisabledByConsoleLock(a1, 0LL);
  }
  if ( !*(_QWORD *)(a1 + 144)
    && !PciKsrBoot
    && (*(_DWORD *)(a1 + 728) & 0x1000000) == 0
    && (PciSystemWideHackFlags & 0x40000) == 0 )
  {
    PciPreScanBus(a1, 0LL);
    *(_QWORD *)(a1 + 728) |= 0x1000000uLL;
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
  v10 = *(_DWORD *)(a1 + 356) == 1;
  v11 = *(_QWORD *)(a1 + 152);
  i = (char *)v11;
  if ( !v10 )
  {
    for ( ; v11; i = (char *)v11 )
    {
      _InterlockedOr64((volatile signed __int64 *)(v11 + 1408), 0x100uLL);
      ++v3;
      v11 = *((_QWORD *)i + 19);
    }
    KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
    KeLeaveCriticalRegion();
    goto LABEL_24;
  }
  for ( ; v11; i = (char *)v11 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v11 + 1408), 0xFFFFFFFFFFFFFEFFuLL);
    v11 = *((_QWORD *)i + 19);
  }
  i = 0LL;
  v12 = 0;
  BitNumber = 0;
  v13 = 1;
  v8 = -1073741275;
  RtlClearAllBits((PRTL_BITMAP)(a1 + 216));
LABEL_28:
  while ( 2 )
  {
    NextSlotNumber = PciBusGetNextSlotNumber(a1, (__int64)i, v13, &BitNumber);
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
      || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v17 = BitNumber;
    }
    else
    {
      v17 = BitNumber;
      WPP_RECORDER_SF_dDD(*(_QWORD *)(a1 + 864), (unsigned __int8)BitNumber >> 5, v15, v16, Timeout);
    }
    if ( !NextSlotNumber )
      goto LABEL_110;
    if ( !_bittest64(*(const signed __int64 **)(a1 + 224), v17) )
    {
      RtlSetBit((PRTL_BITMAP)(a1 + 216), v17);
      v13 = 0;
      for ( i = *(char **)(a1 + 152); i; i = (char *)*((_QWORD *)i + 19) )
      {
        if ( *((_DWORD *)i + 8) == v17 )
        {
          v19 = *((_QWORD *)i + 176);
          if ( (v19 & 0x80000000) != 0 )
            goto LABEL_28;
          if ( (v19 & 0x200) == 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) && LOWORD(WPP_GLOBAL_Control->DeviceType) )
                WPP_RECORDER_SF_qDDLD(
                  *(_QWORD *)(a1 + 864),
                  (unsigned __int8)*((_DWORD *)i + 8) >> 5,
                  *((_DWORD *)i + 8) & 0x1F,
                  v18,
                  Timeout);
              v17 = BitNumber;
            }
            if ( PciIsDeviceConfigSpaceUnavailable((__int64)i) )
            {
              if ( WPP_RECORDER_INITIALIZED != v20 && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
              {
                v22 = *((_DWORD *)i + 8);
                *((_QWORD *)i + 176) = *((_QWORD *)i + 176);
                WPP_RECORDER_SF_DDDsI(
                  *(_QWORD *)(a1 + 864),
                  (*(_DWORD *)(*((_QWORD *)i + 18) + 728LL) >> 30) & 1,
                  v22 & 0x1F,
                  (__int64)i,
                  Timeout);
              }
              _InterlockedOr64((volatile signed __int64 *)i + 176, 0x100uLL);
              goto LABEL_28;
            }
          }
        }
      }
      SlotIdData = PciReadSlotIdData(a1, v17, (__int64)&v48);
      if ( SlotIdData < 0 )
      {
        if ( SlotIdData == -1073741632 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
            && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 864),
              5u,
              2u,
              0xFu,
              (__int64)&WPP_67e5ac80d38b37f69afec7fbab8bda39_Traceguids);
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
               && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          WPP_RECORDER_SF_d(
            *(_QWORD *)(a1 + 864),
            3u,
            2u,
            0x10u,
            (__int64)&WPP_67e5ac80d38b37f69afec7fbab8bda39_Traceguids);
        }
        continue;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          v17 = BitNumber;
        }
        else
        {
          v17 = BitNumber;
          WPP_RECORDER_SF_DD(
            *(_QWORD *)(a1 + 864),
            5u,
            2u,
            0x11u,
            (__int64)&WPP_67e5ac80d38b37f69afec7fbab8bda39_Traceguids);
        }
      }
      v23 = *(char **)(a1 + 152);
      i = v23;
      if ( !v23 )
      {
LABEL_70:
        v25 = P;
        goto LABEL_71;
      }
      while ( 1 )
      {
        if ( *((_DWORD *)v23 + 8) == v17 && (*((_DWORD *)v23 + 352) & 0x200LL) == 0 )
        {
          if ( PciIsSameDevice((__int64)v23, (__int64)&v48) )
          {
            if ( WPP_RECORDER_INITIALIZED != v24 )
            {
              if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) && LOWORD(WPP_GLOBAL_Control->DeviceType) )
                WPP_RECORDER_SF_(
                  *(_QWORD *)(a1 + 864),
                  5u,
                  2u,
                  0x12u,
                  (__int64)&WPP_67e5ac80d38b37f69afec7fbab8bda39_Traceguids);
              v17 = BitNumber;
            }
            v25 = P;
            if ( (int)VmProxyCheckTearDown((__int64)i, (__int64)P, v42) >= 0 )
            {
              if ( !v42[0] )
                goto LABEL_89;
LABEL_71:
              KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
              KeLeaveCriticalRegion();
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) && LOWORD(WPP_GLOBAL_Control->DeviceType) )
                  WPP_RECORDER_SF_(
                    *(_QWORD *)(a1 + 864),
                    5u,
                    2u,
                    0x13u,
                    (__int64)&WPP_67e5ac80d38b37f69afec7fbab8bda39_Traceguids);
                v17 = BitNumber;
              }
              v26 = PciProcessNewDevice(a1, v17, (__int16 *)&v48, (__int64)v25, &i);
              KeEnterCriticalRegion();
              KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
              if ( v26 < 0 || (v27 = i) == 0LL )
              {
                memset(v47, 0, 0x7B8uLL);
                HIDWORD(v47[3]) = *(_DWORD *)(a1 + 292);
                v47[17] = *(_QWORD *)(a1 + 136);
                LODWORD(v47[4]) = v17;
                v47[18] = a1;
                if ( (v50 & 0x80u) != 0 )
                  v47[176] |= 0x800000uLL;
                i = (char *)v47;
                goto LABEL_28;
              }
              *((_QWORD *)i + 19) = 0LL;
              if ( *(_QWORD *)(a1 + 152) )
              {
                if ( PciDeviceIsInHigherSlot((__int64)v27, *(_QWORD *)(a1 + 160)) )
                {
                  *(_QWORD *)(v28 + 152) = v29;
                  v12 = 1;
                  *(_QWORD *)(a1 + 160) = v29;
                  v8 = 0;
                  _InterlockedIncrement((volatile signed __int32 *)(a1 + 856));
                  goto LABEL_28;
                }
                if ( PciDeviceIsInHigherSlot(v30, v29) )
                {
                  *((_QWORD *)v27 + 19) = v31;
                  goto LABEL_102;
                }
                for ( j = *(_QWORD *)(v31 + 152); j; j = *(_QWORD *)(v33 + 152) )
                {
                  if ( !PciDeviceIsInHigherSlot((__int64)v27, j) )
                    break;
                  v31 = v33;
                }
                *((_QWORD *)v27 + 19) = *(_QWORD *)(v31 + 152);
                *(_QWORD *)(v31 + 152) = v27;
                if ( *(_QWORD *)(a1 + 160) == v31 )
                {
                  *(_QWORD *)(a1 + 160) = v27;
                  v12 = 1;
                  v8 = 0;
                  _InterlockedIncrement((volatile signed __int32 *)(a1 + 856));
                  goto LABEL_28;
                }
              }
              else
              {
                *(_QWORD *)(a1 + 160) = v27;
LABEL_102:
                *(_QWORD *)(a1 + 152) = v27;
              }
              v12 = 1;
              v8 = 0;
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 856));
              goto LABEL_28;
            }
            v42[0] = 0;
LABEL_89:
            if ( (v17 & 0xE0) != 0 || (v50 & 0x80u) == 0 )
              _InterlockedAnd64((volatile signed __int64 *)i + 176, 0xFFFFFFFFFF7FFFFFuLL);
            else
              _InterlockedOr64((volatile signed __int64 *)i + 176, 0x800000uLL);
            _InterlockedOr64((volatile signed __int64 *)i + 176, 0x100uLL);
            v8 = 0;
            goto LABEL_28;
          }
          v23 = i;
        }
        v23 = (char *)*((_QWORD *)v23 + 19);
        i = v23;
        if ( !v23 )
          goto LABEL_70;
      }
    }
    break;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 864), 3u, 2u, 0xCu, (__int64)&WPP_67e5ac80d38b37f69afec7fbab8bda39_Traceguids);
  }
LABEL_110:
  v34 = *(char **)(a1 + 152);
  i = v34;
  if ( v34 )
  {
    v35 = v34;
    do
    {
      if ( (*((_DWORD *)v34 + 352) & 0x100LL) != 0 )
      {
        ++v3;
      }
      else
      {
        v12 = 1;
        _InterlockedOr64((volatile signed __int64 *)v35 + 176, 0x200uLL);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          WPP_RECORDER_SF_q(
            *(_QWORD *)(a1 + 864),
            3u,
            2u,
            0x14u,
            (__int64)&WPP_67e5ac80d38b37f69afec7fbab8bda39_Traceguids,
            i);
        }
        v36 = *(_QWORD *)(a1 + 952);
        if ( v36 )
          PciUnlinkResourceHint(v36, *((unsigned int *)i + 8));
        v34 = i;
      }
      v35 = (char *)*((_QWORD *)v34 + 19);
      i = v35;
      v34 = v35;
    }
    while ( v35 );
  }
  KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
  KeLeaveCriticalRegion();
  if ( v12 )
    PciProcessBus(a1);
  if ( !v3 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x80000uLL);
    if ( PciBusAffectedByConsoleLock(a1) && PciBusShouldBeDisabledByConsoleLock(v37) )
    {
      LOBYTE(v38) = 1;
      PciSetBusDisabledByConsoleLock(v39, v38);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0x42696350u);
LABEL_129:
  PciHibernateInfoLogTime(a1, 0);
  PciHibernateInfoUpdate(a1, 0);
  *v46 = v3;
  PciFpgaControlLogBusScanCount(a1, 0);
  return v8;
}
