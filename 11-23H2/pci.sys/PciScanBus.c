/*
 * XREFs of PciScanBus
 * Callers:
 *     PciBus_QueryDeviceRelations
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciBusAffectedByConsoleLock
 *     PciBusGetNextSlotNumber
 *     PciBusShouldBeDisabledByConsoleLock
 *     PciDeviceIsInHigherSlot
 *     PciFpgaControlLogBusScanCount
 *     PciHibernateInfoLogTime
 *     PciHibernateInfoUpdate
 *     PciIsDeviceConfigSpaceUnavailable
 *     PciIsDeviceContained
 *     PciIsSameDevice
 *     PciPreScanBus
 *     PciProcessBus
 *     PciProcessNewDevice
 *     PciReadSlotConfig
 *     PciReadSlotIdData
 *     PciSetBusDisabledByConsoleLock
 *     PciUnlinkResourceHint
 *     PciWriteSlotConfig
 *     VmProxyCheckTearDown
 *     VmProxyDestroyDuplicatePaths
 *     VmProxyDuplicatePaths
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_dDD
 *     WPP_RECORDER_SF_DDDsI
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qDDLD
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
  __int64 v39; // rcx
  int Timeout; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v41; // [rsp+50h] [rbp-B0h] BYREF
  char v42; // [rsp+51h] [rbp-AFh] BYREF
  char v43; // [rsp+52h] [rbp-AEh]
  char v44[8]; // [rsp+58h] [rbp-A8h] BYREF
  ULONG BitNumber; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 v46; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned __int8 v47[3]; // [rsp+65h] [rbp-9Bh] BYREF
  _DWORD *v48; // [rsp+68h] [rbp-98h]
  PVOID P; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v50[250]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v51; // [rsp+850h] [rbp+750h] BYREF
  int v52; // [rsp+858h] [rbp+758h]
  __int16 v53; // [rsp+85Ch] [rbp+75Ch]

  v2 = a2;
  v48 = a2;
  *(_QWORD *)v44 = 0LL;
  memset(v50, 0, 0x7C8uLL);
  v51 = 0LL;
  v52 = 0;
  v53 = 0;
  v42 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing[0]
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 864), 5u, 2u, 0xAu, (LPGUID)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids);
  }
  PciFpgaControlLogBusScanCount(a1, 1);
  PciHibernateInfoLogTime(a1, 1);
  P = 0LL;
  v4 = 0;
  v5 = VmProxyDuplicatePaths((void ***)&P);
  if ( v5 >= 0 )
  {
    v6 = *(unsigned int **)(a1 + 144);
    v41 = 0;
    if ( v6 )
    {
      PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v6 + 104LL), v6[2], &v41, 0x19u, 1u);
      if ( v41 != (unsigned __int8)*(_DWORD *)(a1 + 292) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_DD(
            *(PVOID *)(a1 + 864),
            3u,
            2u,
            0x27u,
            (LPGUID)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
            v41,
            (unsigned __int8)*(_DWORD *)(a1 + 292));
        }
        v29 = *(unsigned int **)(a1 + 144);
        v46 = *(_BYTE *)(*(_QWORD *)(a1 + 104) + 292LL);
        PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v29 + 104LL), v29[2], &v46, 0x18u, 1u);
        v41 = *(_BYTE *)(a1 + 292);
        PciWriteSlotConfig(
          *(_QWORD *)(**(_QWORD **)(a1 + 144) + 104LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 144) + 8LL),
          &v41,
          0x19u,
          1u);
        v47[0] = *(_BYTE *)(a1 + 296);
        PciWriteSlotConfig(
          *(_QWORD *)(**(_QWORD **)(a1 + 144) + 104LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 144) + 8LL),
          v47,
          0x1Au,
          1u);
      }
    }
    if ( PciBusAffectedByConsoleLock(a1) )
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
      ShouldBeDisabledByConsoleLock = PciBusShouldBeDisabledByConsoleLock(a1);
      KeSetEvent(&PciGlobalLock, 0, 0);
      KeLeaveCriticalRegion();
      if ( ShouldBeDisabledByConsoleLock )
      {
        v5 = 0;
        goto LABEL_57;
      }
      PciSetBusDisabledByConsoleLock(a1, 0);
    }
    if ( !*(_QWORD *)(a1 + 144)
      && !PciKsrBoot
      && (((*(_QWORD *)(a1 + 728) & 0x1000000LL) == 0) & !_bittest(&PciSystemWideHackFlags, 0x12u)) != 0 )
    {
      PciPreScanBus(a1, 0);
      *(_QWORD *)(a1 + 728) |= 0x1000000uLL;
    }
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    v7 = *(_DWORD *)(a1 + 356) == 1;
    v8 = *(_QWORD *)(a1 + 152);
    *(_QWORD *)v44 = v8;
    if ( !v7 )
    {
      for ( ; v8; *(_QWORD *)v44 = v8 )
      {
        _InterlockedOr64((volatile signed __int64 *)(v8 + 1408), 0x100uLL);
        ++v4;
        v8 = *(_QWORD *)(*(_QWORD *)v44 + 152LL);
      }
      KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
      KeLeaveCriticalRegion();
      v5 = 0;
      goto LABEL_57;
    }
    for ( ; v8; *(_QWORD *)v44 = v8 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v8 + 1408), 0xFFFFFFFFFFFFFEFFuLL);
      v8 = *(_QWORD *)(*(_QWORD *)v44 + 152LL);
    }
    *(_QWORD *)v44 = 0LL;
    BitNumber = 0;
    v43 = 0;
    v5 = -1073741275;
    v9 = 1;
    RtlClearAllBits((PRTL_BITMAP)(a1 + 216));
LABEL_15:
    while ( 2 )
    {
      NextSlotNumber = PciBusGetNextSlotNumber(a1, *(__int64 *)v44, v9, &BitNumber);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || PciSkipWppTracing[0]
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v13 = BitNumber;
      }
      else
      {
        v13 = BitNumber;
        WPP_RECORDER_SF_dDD(*(PVOID *)(a1 + 864), (unsigned __int8)BitNumber >> 5, v11, v12, Timeout);
      }
      if ( !NextSlotNumber )
      {
        goto LABEL_50;
      }
      if ( !_bittest64(*(const signed __int64 **)(a1 + 224), v13) )
      {
        RtlSetBit((PRTL_BITMAP)(a1 + 216), v13);
        v15 = *(_QWORD *)(a1 + 152);
        v9 = 0;
        *(_QWORD *)v44 = v15;
        if ( v15 )
        {
          v16 = v15;
          do
          {
            if ( *(_DWORD *)(v15 + 32) == v13 )
            {
              v31 = *(_QWORD *)(v16 + 1408);
              if ( (v31 & 0x80000000) != 0 )
              {
                goto LABEL_15;
              }
              if ( (v31 & 0x200) == 0 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  if ( !PciSkipWppTracing[0] && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                  {
                    WPP_RECORDER_SF_qDDLD(
                      *(PVOID *)(a1 + 864),
                      *(_DWORD *)(*(_QWORD *)v44 + 32LL) & 0x1F,
                      *(__int64 *)v44,
                      v14,
                      Timeout,
                      v44[0]);
                  }
                  v13 = BitNumber;
                }
                if ( PciIsDeviceConfigSpaceUnavailable(*(__int64 *)v44) || PciIsDeviceContained(v32) )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
                  {
                    v33 = *(_DWORD *)(*(_QWORD *)v44 + 32LL);
                    *(_QWORD *)(*(_QWORD *)v44 + 1408LL) = *(_QWORD *)(*(_QWORD *)v44 + 1408LL);
                    WPP_RECORDER_SF_DDDsI(
                      *(PVOID *)(a1 + 864),
                      (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v44 + 144LL) + 728LL) >> 30) & 1,
                      v33 & 0x1F,
                      *(__int64 *)v44,
                      Timeout,
                      *(_DWORD *)(*(_QWORD *)v44 + 28LL));
                  }
                  _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)v44 + 1408LL), 0x100uLL);
                  goto LABEL_15;
                }
              }
            }
            v15 = *(_QWORD *)(*(_QWORD *)v44 + 152LL);
            *(_QWORD *)v44 = v15;
            v16 = v15;
          }
          while ( v15 );
        }
        SlotIdData = PciReadSlotIdData(a1, v13, (unsigned __int8 *)&v51);
        if ( SlotIdData < 0 )
        {
          if ( SlotIdData == -1073741632 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
            {
              if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                WPP_RECORDER_SF_(
                  *(PVOID *)(a1 + 864),
                  5u,
                  2u,
                  0xFu,
                  (LPGUID)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids);
              }
            }
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
          {
            WPP_RECORDER_SF_d(
              *(PVOID *)(a1 + 864),
              3u,
              2u,
              0x10u,
              (LPGUID)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids);
          }
          continue;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( !PciSkipWppTracing[0] && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v13 = BitNumber;
            WPP_RECORDER_SF_DD(
              *(PVOID *)(a1 + 864),
              5u,
              2u,
              0x11u,
              (LPGUID)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids);
          }
          else
          {
            v13 = BitNumber;
          }
        }
        v18 = *(_QWORD *)(a1 + 152);
        *(_QWORD *)v44 = v18;
        if ( !v18 )
        {
          goto LABEL_39;
        }
        v19 = v18;
        v20 = v18;
        while ( 1 )
        {
          if ( *(_DWORD *)(v19 + 32) == v13 && (*(_DWORD *)(v20 + 1408) & 0x200LL) == 0 )
          {
            if ( PciIsSameDevice(v18, (__int64)&v51) )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                if ( !PciSkipWppTracing[0] && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                {
                  WPP_RECORDER_SF_(
                    *(PVOID *)(a1 + 864),
                    5u,
                    2u,
                    0x12u,
                    (LPGUID)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids);
                }
                v13 = BitNumber;
              }
              if ( (int)VmProxyCheckTearDown(*(__int64 *)v44, (unsigned __int16 **)P, &v42) >= 0 )
              {
                if ( !v42 )
                {
                  goto LABEL_105;
                }
LABEL_39:
                KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
                KeLeaveCriticalRegion();
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  if ( !PciSkipWppTracing[0] && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                  {
                    WPP_RECORDER_SF_(
                      *(PVOID *)(a1 + 864),
                      5u,
                      2u,
                      0x13u,
                      (LPGUID)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids);
                  }
                  v13 = BitNumber;
                }
                v21 = PciProcessNewDevice(a1, v13, (__int64)&v51, (unsigned __int16 **)P, (char **)v44);
                KeEnterCriticalRegion();
                KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
                if ( v21 < 0 || (v22 = *(_QWORD *)v44) == 0 )
                {
                  memset(v50, 0, 0x7C8uLL);
                  HIDWORD(v50[3]) = *(_DWORD *)(a1 + 292);
                  v50[17] = *(_QWORD *)(a1 + 136);
                  LODWORD(v50[4]) = v13;
                  v50[18] = a1;
                  if ( (v53 & 0x80u) != 0 )
                  {
                    v50[176] |= 0x800000uLL;
                  }
                  *(_QWORD *)v44 = v50;
                  goto LABEL_15;
                }
                *(_QWORD *)(*(_QWORD *)v44 + 152LL) = 0LL;
                if ( *(_QWORD *)(a1 + 152) )
                {
                  if ( PciDeviceIsInHigherSlot(v22, *(_QWORD *)(a1 + 160)) )
                  {
                    *(_QWORD *)(v23 + 152) = v24;
                    *(_QWORD *)(a1 + 160) = v24;
LABEL_49:
                    v43 = 1;
                    v5 = 0;
                    _InterlockedIncrement((volatile signed __int32 *)(a1 + 856));
                    goto LABEL_15;
                  }
                  if ( !PciDeviceIsInHigherSlot(v25, v24) )
                  {
                    for ( i = *(_QWORD *)(v34 + 152); i; i = *(_QWORD *)(v36 + 152) )
                    {
                      if ( !PciDeviceIsInHigherSlot(v22, i) )
                      {
                        break;
                      }
                      v34 = v36;
                    }
                    *(_QWORD *)(v22 + 152) = *(_QWORD *)(v34 + 152);
                    *(_QWORD *)(v34 + 152) = v22;
                    if ( *(_QWORD *)(a1 + 160) == v34 )
                    {
                      *(_QWORD *)(a1 + 160) = v22;
                    }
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
              v42 = 0;
LABEL_105:
              if ( (v13 & 0xE0) != 0 || (v53 & 0x80u) == 0 )
              {
                _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)v44 + 1408LL), 0xFFFFFFFFFF7FFFFFuLL);
              }
              else
              {
                _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)v44 + 1408LL), 0x800000uLL);
              }
              _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)v44 + 1408LL), 0x100uLL);
              v5 = 0;
              goto LABEL_15;
            }
            v18 = *(_QWORD *)v44;
          }
          v18 = *(_QWORD *)(v18 + 152);
          *(_QWORD *)v44 = v18;
          v19 = v18;
          v20 = v18;
          if ( !v18 )
          {
            goto LABEL_39;
          }
        }
      }
      break;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 864), 3u, 2u, 0xCu, (LPGUID)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids);
    }
LABEL_50:
    v26 = *(_QWORD *)(a1 + 152);
    v27 = v43;
    for ( *(_QWORD *)v44 = v26; v26; *(_QWORD *)v44 = v26 )
    {
      if ( (*(_DWORD *)(v26 + 1408) & 0x100LL) != 0 )
      {
        ++v4;
      }
      else
      {
        v27 = 1;
        _InterlockedOr64((volatile signed __int64 *)(v26 + 1408), 0x200uLL);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_q(
            *(PVOID *)(a1 + 864),
            3u,
            2u,
            0x14u,
            (LPGUID)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
            *(_QWORD *)v44);
        }
        v37 = *(_QWORD *)(a1 + 952);
        if ( v37 )
        {
          PciUnlinkResourceHint(v37, *(_DWORD *)(*(_QWORD *)v44 + 32LL));
        }
      }
      v26 = *(_QWORD *)(*(_QWORD *)v44 + 152LL);
    }
    KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
    KeLeaveCriticalRegion();
    if ( v27 )
    {
      PciProcessBus(a1);
    }
    if ( !v4 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x80000uLL);
      if ( PciBusAffectedByConsoleLock(a1) && PciBusShouldBeDisabledByConsoleLock(v38) )
      {
        PciSetBusDisabledByConsoleLock(v39, 1);
      }
    }
LABEL_57:
    v2 = v48;
  }
  if ( P )
  {
    VmProxyDestroyDuplicatePaths((void **)P);
  }
  PciHibernateInfoLogTime(a1, 0);
  PciHibernateInfoUpdate(a1, 0);
  *v2 = v4;
  PciFpgaControlLogBusScanCount(a1, 0);
  return (unsigned int)v5;
}
