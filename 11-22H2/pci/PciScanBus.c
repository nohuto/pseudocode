/*
 * XREFs of PciScanBus @ 0x1C004D2F0
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x1C004AC00 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     PciIsDeviceConfigSpaceUnavailable @ 0x1C0001354 (PciIsDeviceConfigSpaceUnavailable.c)
 *     PciIsDeviceContained @ 0x1C000138C (PciIsDeviceContained.c)
 *     PciBusAffectedByConsoleLock @ 0x1C00022C0 (PciBusAffectedByConsoleLock.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0002450 (WPP_RECORDER_SF_DD.c)
 *     WPP_RECORDER_SF_q @ 0x1C0002524 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C00025E4 (WPP_RECORDER_SF_.c)
 *     PciDeviceIsInHigherSlot @ 0x1C00055F4 (PciDeviceIsInHigherSlot.c)
 *     PciBusGetNextSlotNumber @ 0x1C0005900 (PciBusGetNextSlotNumber.c)
 *     PciReadSlotIdData @ 0x1C0005A80 (PciReadSlotIdData.c)
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     PciIsSameDevice @ 0x1C0007318 (PciIsSameDevice.c)
 *     PciFpgaControlLogBusScanCount @ 0x1C000CFF4 (PciFpgaControlLogBusScanCount.c)
 *     PciHibernateInfoUpdate @ 0x1C000D088 (PciHibernateInfoUpdate.c)
 *     PciHibernateInfoLogTime @ 0x1C000D384 (PciHibernateInfoLogTime.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     memset @ 0x1C000E480 (memset.c)
 *     WPP_RECORDER_SF_d @ 0x1C001681C (WPP_RECORDER_SF_d.c)
 *     PciWriteSlotConfig @ 0x1C001AD04 (PciWriteSlotConfig.c)
 *     PciBusShouldBeDisabledByConsoleLock @ 0x1C001B708 (PciBusShouldBeDisabledByConsoleLock.c)
 *     WPP_RECORDER_SF_DDDsI @ 0x1C001F750 (WPP_RECORDER_SF_DDDsI.c)
 *     WPP_RECORDER_SF_dDD @ 0x1C0020208 (WPP_RECORDER_SF_dDD_ea_1C0020208.c)
 *     WPP_RECORDER_SF_qDDLD @ 0x1C00202F8 (WPP_RECORDER_SF_qDDLD.c)
 *     VmProxyCheckTearDown @ 0x1C002F7A0 (VmProxyCheckTearDown.c)
 *     PciProcessNewDevice @ 0x1C004F0D0 (PciProcessNewDevice.c)
 *     PciProcessBus @ 0x1C0059054 (PciProcessBus.c)
 *     PciPreScanBus @ 0x1C005A5CC (PciPreScanBus.c)
 *     VmProxyDuplicatePaths @ 0x1C005B920 (VmProxyDuplicatePaths.c)
 *     VmProxyDestroyDuplicatePaths @ 0x1C005C488 (VmProxyDestroyDuplicatePaths.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C006B648 (PciSetBusDisabledByConsoleLock.c)
 *     PciUnlinkResourceHint @ 0x1C00797A0 (PciUnlinkResourceHint.c)
 */

__int64 __fastcall PciScanBus(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rbx
  int v4; // r12d
  int v5; // r13d
  unsigned int *v6; // rax
  bool v7; // zf
  __int64 v8; // rax
  char v9; // r14
  char NextSlotNumber; // di
  __int64 v11; // r8
  __int64 v12; // r9
  ULONG v13; // ebx
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // rcx
  int SlotIdData; // eax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  int v21; // edi
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // r9
  __int64 v25; // r10
  __int64 v26; // rcx
  char v27; // bl
  unsigned int *v29; // rax
  bool ShouldBeDisabledByConsoleLock; // bl
  __int64 v31; // rax
  __int64 v32; // rdx
  int v33; // r8d
  __int64 v34; // r10
  __int64 i; // rdx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  int Timeout; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v42; // [rsp+50h] [rbp-B0h] BYREF
  char v43; // [rsp+51h] [rbp-AFh] BYREF
  char v44; // [rsp+52h] [rbp-AEh]
  _QWORD *j; // [rsp+58h] [rbp-A8h] BYREF
  ULONG BitNumber; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 v47; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned __int8 v48[3]; // [rsp+65h] [rbp-9Bh] BYREF
  _DWORD *v49; // [rsp+68h] [rbp-98h]
  PVOID P[2]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v51[250]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v52; // [rsp+850h] [rbp+750h] BYREF
  int v53; // [rsp+858h] [rbp+758h]
  __int16 v54; // [rsp+85Ch] [rbp+75Ch]

  v2 = a2;
  v49 = a2;
  j = 0LL;
  memset(v51, 0, 0x7C8uLL);
  v52 = 0LL;
  v53 = 0;
  v54 = 0;
  v43 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 864), 5u, 2u, 0xAu, (__int64)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids);
  }
  PciFpgaControlLogBusScanCount(a1, 1);
  PciHibernateInfoLogTime(a1, 1);
  P[0] = 0LL;
  v4 = 0;
  v5 = VmProxyDuplicatePaths(P);
  if ( v5 >= 0 )
  {
    v6 = *(unsigned int **)(a1 + 144);
    v42 = 0;
    if ( v6 )
    {
      PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v6 + 104LL), v6[2], &v42, 0x19u, 1u);
      if ( v42 != (unsigned __int8)*(_DWORD *)(a1 + 292) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          WPP_RECORDER_SF_DD(
            *(_QWORD *)(a1 + 864),
            3u,
            2u,
            0x27u,
            (__int64)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
            v42,
            (unsigned __int8)*(_DWORD *)(a1 + 292));
        }
        v29 = *(unsigned int **)(a1 + 144);
        v47 = *(_BYTE *)(*(_QWORD *)(a1 + 104) + 292LL);
        PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v29 + 104LL), v29[2], &v47, 0x18u, 1u);
        v42 = *(_BYTE *)(a1 + 292);
        PciWriteSlotConfig(
          *(_QWORD *)(**(_QWORD **)(a1 + 144) + 104LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 144) + 8LL),
          &v42,
          0x19u,
          1u);
        v48[0] = *(_BYTE *)(a1 + 296);
        PciWriteSlotConfig(
          *(_QWORD *)(**(_QWORD **)(a1 + 144) + 104LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 144) + 8LL),
          v48,
          0x1Au,
          1u);
      }
    }
    if ( PciBusAffectedByConsoleLock(a1) )
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
      ShouldBeDisabledByConsoleLock = PciBusShouldBeDisabledByConsoleLock(a1);
      KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
      KeLeaveCriticalRegion();
      if ( ShouldBeDisabledByConsoleLock )
      {
        v5 = 0;
        goto LABEL_57;
      }
      PciSetBusDisabledByConsoleLock(a1, 0LL);
    }
    if ( !*(_QWORD *)(a1 + 144)
      && !PciKsrBoot
      && (((*(_QWORD *)(a1 + 728) & 0x1000000LL) == 0) & !_bittest(&PciSystemWideHackFlags, 0x12u)) != 0 )
    {
      PciPreScanBus(a1, 0LL);
      *(_QWORD *)(a1 + 728) |= 0x1000000uLL;
    }
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    v7 = *(_DWORD *)(a1 + 356) == 1;
    v8 = *(_QWORD *)(a1 + 152);
    j = (_QWORD *)v8;
    if ( !v7 )
    {
      for ( ; v8; j = (_QWORD *)v8 )
      {
        _InterlockedOr64((volatile signed __int64 *)(v8 + 1408), 0x100uLL);
        ++v4;
        v8 = j[19];
      }
      KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
      KeLeaveCriticalRegion();
      v5 = 0;
      goto LABEL_57;
    }
    for ( ; v8; j = (_QWORD *)v8 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v8 + 1408), 0xFFFFFFFFFFFFFEFFuLL);
      v8 = j[19];
    }
    j = 0LL;
    BitNumber = 0;
    v44 = 0;
    v5 = -1073741275;
    v9 = 1;
    RtlClearAllBits((PRTL_BITMAP)(a1 + 216));
LABEL_15:
    while ( 2 )
    {
      NextSlotNumber = PciBusGetNextSlotNumber(a1, (__int64)j, v9, &BitNumber);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
        || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        v13 = BitNumber;
      }
      else
      {
        v13 = BitNumber;
        WPP_RECORDER_SF_dDD(*(_QWORD *)(a1 + 864), (unsigned __int8)BitNumber >> 5, v11, v12, Timeout);
      }
      if ( !NextSlotNumber )
        goto LABEL_50;
      if ( !_bittest64(*(const signed __int64 **)(a1 + 224), v13) )
      {
        RtlSetBit((PRTL_BITMAP)(a1 + 216), v13);
        v15 = *(_QWORD *)(a1 + 152);
        v9 = 0;
        j = (_QWORD *)v15;
        if ( v15 )
        {
          v16 = v15;
          do
          {
            if ( *(_DWORD *)(v15 + 32) == v13 )
            {
              v31 = *(_QWORD *)(v16 + 1408);
              if ( (v31 & 0x80000000) != 0 )
                goto LABEL_15;
              if ( (v31 & 0x200) == 0 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) && LOWORD(WPP_GLOBAL_Control->DeviceType) )
                    WPP_RECORDER_SF_qDDLD(*(_QWORD *)(a1 + 864), j[4] & 0x1F, (__int64)j, v14, Timeout);
                  v13 = BitNumber;
                }
                if ( PciIsDeviceConfigSpaceUnavailable((__int64)j) || PciIsDeviceContained(v32) )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
                  {
                    v33 = *((_DWORD *)j + 8);
                    j[176] = j[176];
                    WPP_RECORDER_SF_DDDsI(
                      *(_QWORD *)(a1 + 864),
                      (*(_DWORD *)(j[18] + 728LL) >> 30) & 1,
                      v33 & 0x1F,
                      (__int64)j,
                      Timeout);
                  }
                  _InterlockedOr64(j + 176, 0x100uLL);
                  goto LABEL_15;
                }
              }
            }
            v15 = j[19];
            j = (_QWORD *)v15;
            v16 = v15;
          }
          while ( v15 );
        }
        SlotIdData = PciReadSlotIdData(a1, v13, (unsigned __int8 *)&v52);
        if ( SlotIdData < 0 )
        {
          if ( SlotIdData == -1073741632 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
            {
              if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
                WPP_RECORDER_SF_(
                  *(_QWORD *)(a1 + 864),
                  5u,
                  2u,
                  0xFu,
                  (__int64)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids);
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
              (__int64)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids);
          }
          continue;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            v13 = BitNumber;
            WPP_RECORDER_SF_DD(
              *(_QWORD *)(a1 + 864),
              5u,
              2u,
              0x11u,
              (__int64)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids);
          }
          else
          {
            v13 = BitNumber;
          }
        }
        v18 = *(_QWORD *)(a1 + 152);
        j = (_QWORD *)v18;
        if ( !v18 )
          goto LABEL_39;
        v19 = v18;
        v20 = v18;
        while ( 1 )
        {
          if ( *(_DWORD *)(v19 + 32) == v13 && (*(_DWORD *)(v20 + 1408) & 0x200LL) == 0 )
          {
            if ( PciIsSameDevice(v18, (__int64)&v52) )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) && LOWORD(WPP_GLOBAL_Control->DeviceType) )
                  WPP_RECORDER_SF_(
                    *(_QWORD *)(a1 + 864),
                    5u,
                    2u,
                    0x12u,
                    (__int64)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids);
                v13 = BitNumber;
              }
              if ( (int)VmProxyCheckTearDown((__int64)j, (__int64)P[0], &v43) >= 0 )
              {
                if ( !v43 )
                  goto LABEL_105;
LABEL_39:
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
                      (__int64)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids);
                  v13 = BitNumber;
                }
                v21 = PciProcessNewDevice(a1, v13, (unsigned int)&v52, P[0], (__int64)&j);
                KeEnterCriticalRegion();
                KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
                if ( v21 < 0 || (v22 = (__int64)j) == 0 )
                {
                  memset(v51, 0, 0x7C8uLL);
                  HIDWORD(v51[3]) = *(_DWORD *)(a1 + 292);
                  v51[17] = *(_QWORD *)(a1 + 136);
                  LODWORD(v51[4]) = v13;
                  v51[18] = a1;
                  if ( (v54 & 0x80u) != 0 )
                    v51[176] |= 0x800000uLL;
                  j = v51;
                  goto LABEL_15;
                }
                j[19] = 0LL;
                if ( *(_QWORD *)(a1 + 152) )
                {
                  if ( PciDeviceIsInHigherSlot(v22, *(_QWORD *)(a1 + 160)) )
                  {
                    *(_QWORD *)(v23 + 152) = v24;
                    *(_QWORD *)(a1 + 160) = v24;
LABEL_49:
                    v44 = 1;
                    v5 = 0;
                    _InterlockedIncrement((volatile signed __int32 *)(a1 + 856));
                    goto LABEL_15;
                  }
                  if ( !PciDeviceIsInHigherSlot(v25, v24) )
                  {
                    for ( i = *(_QWORD *)(v34 + 152); i; i = *(_QWORD *)(v36 + 152) )
                    {
                      if ( !PciDeviceIsInHigherSlot(v22, i) )
                        break;
                      v34 = v36;
                    }
                    *(_QWORD *)(v22 + 152) = *(_QWORD *)(v34 + 152);
                    *(_QWORD *)(v34 + 152) = v22;
                    if ( *(_QWORD *)(a1 + 160) == v34 )
                      *(_QWORD *)(a1 + 160) = v22;
                    goto LABEL_49;
                  }
                  *(_QWORD *)(v22 + 152) = v34;
                }
                else
                {
                  *(_QWORD *)(a1 + 160) = v22;
                }
                *(_QWORD *)(a1 + 152) = v22;
                goto LABEL_49;
              }
              v43 = 0;
LABEL_105:
              if ( (v13 & 0xE0) != 0 || (v54 & 0x80u) == 0 )
                _InterlockedAnd64(j + 176, 0xFFFFFFFFFF7FFFFFuLL);
              else
                _InterlockedOr64(j + 176, 0x800000uLL);
              _InterlockedOr64(j + 176, 0x100uLL);
              v5 = 0;
              goto LABEL_15;
            }
            v18 = (__int64)j;
          }
          v18 = *(_QWORD *)(v18 + 152);
          j = (_QWORD *)v18;
          v19 = v18;
          v20 = v18;
          if ( !v18 )
            goto LABEL_39;
        }
      }
      break;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 864), 3u, 2u, 0xCu, (__int64)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids);
    }
LABEL_50:
    v26 = *(_QWORD *)(a1 + 152);
    v27 = v44;
    for ( j = (_QWORD *)v26; v26; j = (_QWORD *)v26 )
    {
      if ( (*(_DWORD *)(v26 + 1408) & 0x100LL) != 0 )
      {
        ++v4;
      }
      else
      {
        v27 = 1;
        _InterlockedOr64((volatile signed __int64 *)(v26 + 1408), 0x200uLL);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          WPP_RECORDER_SF_q(
            *(_QWORD *)(a1 + 864),
            3u,
            2u,
            0x14u,
            (__int64)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
            j);
        }
        v37 = *(_QWORD *)(a1 + 952);
        if ( v37 )
          PciUnlinkResourceHint(v37, *((unsigned int *)j + 8));
      }
      v26 = j[19];
    }
    KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
    KeLeaveCriticalRegion();
    if ( v27 )
      PciProcessBus(a1);
    if ( !v4 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x80000uLL);
      if ( PciBusAffectedByConsoleLock(a1) && PciBusShouldBeDisabledByConsoleLock(v38) )
      {
        LOBYTE(v39) = 1;
        PciSetBusDisabledByConsoleLock(v40, v39);
      }
    }
LABEL_57:
    v2 = v49;
  }
  if ( P[0] )
    VmProxyDestroyDuplicatePaths(P[0]);
  PciHibernateInfoLogTime(a1, 0);
  PciHibernateInfoUpdate(a1, 0);
  *v2 = v4;
  PciFpgaControlLogBusScanCount(a1, 0);
  return (unsigned int)v5;
}
