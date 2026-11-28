/*
 * XREFs of PciRestoreDeviceRegisters @ 0x1C00032D0
 * Callers:
 *     PciUpdateHardware @ 0x1C000CD20 (PciUpdateHardware.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0017030 (PciEarlyRestoreExecuteRestore.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0009558 (WPP_RECORDER_SF_DD.c)
 *     ExpressRestorePortRegisters @ 0x1C000C9D8 (ExpressRestorePortRegisters.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C00200C4 (ExpressCompatibilityRestorePortRegisters.c)
 *     PciFpbPdoCommitResourceDescriptor @ 0x1C0020AB0 (PciFpbPdoCommitResourceDescriptor.c)
 *     PciFpbPdoEnableFpbMechanisms @ 0x1C0020B20 (PciFpbPdoEnableFpbMechanisms.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0025258 (PciProgramHtMsiMapCapability.c)
 */

__int64 __fastcall PciRestoreDeviceRegisters(__int64 a1, __int64 a2)
{
  __int16 v5; // cx
  int v6; // eax
  int v7; // edx
  __int16 v8; // ax
  int v9; // edx
  __int16 v10; // [rsp+80h] [rbp+40h] BYREF
  __int16 v11; // [rsp+88h] [rbp+48h] BYREF
  __int16 v12; // [rsp+90h] [rbp+50h] BYREF

  v10 = 0;
  v11 = 0;
  PciWriteDeviceConfig(a1, a2 + 4, 60LL, 1LL);
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) > 1u )
  {
LABEL_2:
    PciWriteDeviceConfig(a1, a2 + 2, 12LL, 1LL);
    if ( (*(_BYTE *)(a1 + 1408) & 1) != 0 )
    {
      PciReadDeviceConfig(a1, &v11, 12LL, 1LL);
      if ( v11 == *(unsigned __int8 *)(a2 + 2) && v11 )
      {
        *(_WORD *)a2 |= 0x10u;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
             && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
             && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        v9 = *(_DWORD *)(a1 + 32) & 0x1F;
        LOBYTE(v9) = 5;
        WPP_RECORDER_SF_DD(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
          v9,
          6,
          12,
          (__int64)&WPP_f4b241a47ef63d56c6f13e18f9fc75cc_Traceguids,
          *(_BYTE *)(a1 + 32) & 0x1F,
          (*(_DWORD *)(a1 + 32) >> 5) & 7);
      }
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 1408), 0xFFFFFFFFFFFFFFFEuLL);
    }
    PciWriteDeviceConfig(a1, a2 + 3, 13LL, 1LL);
    if ( *(_BYTE *)(a1 + 59) )
      PciProgramHtMsiMapCapability(a1);
    v12 = *(_WORD *)a2 & 0xFBF8 | 0x400;
    PciWriteDeviceConfig(a1, &v12, 4LL, 2LL);
    if ( *(_QWORD *)(a1 + 200) )
    {
      ExpressRestorePortRegisters();
    }
    else if ( *(_QWORD *)(a1 + 192) )
    {
      ExpressCompatibilityRestorePortRegisters();
    }
    return 0LL;
  }
  if ( *(_BYTE *)(a1 + 48) == 2 )
  {
    PciReadDeviceConfig(a1, &v10, 62LL, 2LL);
    *(_WORD *)(a2 + 6) ^= (v10 ^ *(_WORD *)(a2 + 6)) & 0x4C0;
  }
  v5 = *(_WORD *)(a2 + 6);
  v6 = *(_DWORD *)(a1 + 1432);
  v10 = v5;
  if ( (v6 & 0x1000000) != 0 )
    v10 = v5 & 0xFFFB;
  PciWriteDeviceConfig(a1, &v10, 62LL, 2LL);
  PciReadDeviceConfig(a1, &v10, 62LL, 2LL);
  if ( (*(_BYTE *)(a2 + 6) & 4) == 0
    || (v8 = v10, (((*(_DWORD *)(a1 + 1432) & 0x1000400) == 0LL) & !_bittest16(&v8, 2u)) == 0) )
  {
    PciWriteDeviceConfig(a1, a1 + 28, 24LL, 1LL);
    PciWriteDeviceConfig(a1, a2 + 8, 25LL, 1LL);
    PciWriteDeviceConfig(a1, a2 + 9, 26LL, 1LL);
    if ( (*(_DWORD *)(a1 + 1668) & 1) != 0 )
    {
      if ( _bittest64((const signed __int64 *)(a1 + 1408), 0x29u) )
      {
        PciFpbPdoEnableFpbMechanisms(a1 + 1616);
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 1408), 0xFFFFFDFFFFFFFFFFuLL);
      }
      PciFpbPdoCommitResourceDescriptor(a1 + 1616, 1LL, 0LL);
      PciFpbPdoCommitResourceDescriptor(a1 + 1616, 2LL, 0LL);
      PciFpbPdoCommitResourceDescriptor(a1 + 1616, 3LL, 0LL);
    }
    goto LABEL_2;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      v7,
      6,
      11,
      (__int64)&WPP_f4b241a47ef63d56c6f13e18f9fc75cc_Traceguids,
      *(_BYTE *)(a1 + 32) & 0x1F,
      (*(_DWORD *)(a1 + 32) >> 5) & 7);
  }
  return 3221225628LL;
}
