/*
 * XREFs of PciDisconnectDevice @ 0x1C0002F18
 * Callers:
 *     PciPowerDownDeviceByPolicy @ 0x1C0008384 (PciPowerDownDeviceByPolicy.c)
 *     PciProbeForRequirements @ 0x1C000C490 (PciProbeForRequirements.c)
 *     PciUpdateHardware @ 0x1C000CD20 (PciUpdateHardware.c)
 *     PciDevice_Remove @ 0x1C000D3A0 (PciDevice_Remove.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0017030 (PciEarlyRestoreExecuteRestore.c)
 *     PciConfigureIdeController @ 0x1C00248F8 (PciConfigureIdeController.c)
 *     PciAccessRom @ 0x1C0028ED0 (PciAccessRom.c)
 *     PciDevice_DeviceEnumerated @ 0x1C004D940 (PciDevice_DeviceEnumerated.c)
 *     PciApplyInitialHacks @ 0x1C004EDE8 (PciApplyInitialHacks.c)
 *     PciConfigureBusNumbers @ 0x1C0056BC8 (PciConfigureBusNumbers.c)
 *     PciDevice_Stop @ 0x1C006AB20 (PciDevice_Stop.c)
 *     PciDevice_SurpriseRemoval @ 0x1C006AC40 (PciDevice_SurpriseRemoval.c)
 *     PciAttemptDisconnectDevice @ 0x1C006BB80 (PciAttemptDisconnectDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0009558 (WPP_RECORDER_SF_DD.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     PciDisableSriovDecodes @ 0x1C002A048 (PciDisableSriovDecodes.c)
 */

__int64 __fastcall PciDisconnectDevice(__int64 a1)
{
  __int64 result; // rax
  __int16 v3; // cx
  __int16 v4; // cx
  bool v5; // zf
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rdx
  int v9; // edx
  void (__fastcall *v10)(_QWORD, _QWORD); // rax
  __int64 v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-28h]
  __int16 v13; // [rsp+50h] [rbp+8h] BYREF

  v13 = 0;
  result = *(unsigned int *)(a1 + 1408);
  if ( (result & 0x400) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
      && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v9 = *(_DWORD *)(a1 + 32) & 0x1F;
      LOBYTE(v9) = 5;
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
        v9,
        6,
        14,
        (__int64)&WPP_f4b241a47ef63d56c6f13e18f9fc75cc_Traceguids,
        *(_BYTE *)(a1 + 32) & 0x1F,
        (*(_DWORD *)(a1 + 32) >> 5) & 7);
    }
    PciReadDeviceConfig(a1, &v13, 4LL, 2LL);
    v3 = v13;
    *(_WORD *)(a1 + 66) = v13;
    v4 = v3 & 0xFBFC | 0x400;
    v5 = (*(_BYTE *)(a1 + 1408) & 4) == 0;
    v13 = v4;
    if ( v5 )
    {
      v4 &= ~4u;
      v13 = v4;
    }
    v6 = *(_QWORD *)(a1 + 200);
    if ( v6 )
    {
      if ( *(_BYTE *)(v6 + 422) )
      {
        *(_BYTE *)(*(_QWORD *)(a1 + 200) + 424LL) = PciDisableSriovDecodes(a1);
        LOBYTE(v4) = v13;
      }
      if ( (v4 & 4) == 0 && (*(_BYTE *)(a1 + 66) & 4) != 0 )
      {
        v7 = *(_QWORD *)(a1 + 200);
        LODWORD(v8) = *(_DWORD *)(v7 + 1808);
        if ( (_DWORD)v8 )
        {
          if ( (*(_DWORD *)v7 < 2u || *(_DWORD *)v7 == 5) && (_DWORD)v8 != 3 )
          {
            v8 = *(_QWORD *)(v7 + 32);
            v10 = *(void (__fastcall **)(_QWORD, _QWORD))(v8 + 56);
            if ( v10 )
            {
              if ( !*(_DWORD *)(*(_QWORD *)(v7 + 8) + 32LL) )
                v10(*(_QWORD *)(*(_QWORD *)(v8 + 8) + 968LL), 0LL);
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
          {
            if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
            {
              LOBYTE(v8) = 5;
              WPP_RECORDER_SF_DD(
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 144LL) + 864LL),
                v8,
                4,
                15,
                (__int64)&WPP_c98ec781cefd3cf459b62fc9a7ba8897_Traceguids,
                *(_DWORD *)(*(_QWORD *)(v7 + 8) + 32LL) & 0x1F,
                (unsigned __int8)*(_DWORD *)(*(_QWORD *)(v7 + 8) + 32LL) >> 5);
            }
          }
          v11 = *(_QWORD *)(v7 + 8);
          *(_WORD *)(v7 + 46) &= 0x9FFFu;
          PciWriteDeviceConfig(v11, v7 + 46, (unsigned int)*(unsigned __int8 *)(v11 + 60) + 40, 2LL, v12);
        }
      }
    }
    result = PciWriteDeviceConfig(a1, &v13, 4LL, 2LL, v12);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1408), 0xFFFFFFFFFFFFFBFFuLL);
  }
  return result;
}
