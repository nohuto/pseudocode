/*
 * XREFs of PciRestoreDeviceRegisters @ 0x1C00074D0
 * Callers:
 *     PciUpdateHardware @ 0x1C0004700 (PciUpdateHardware.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0016074 (PciEarlyRestoreExecuteRestore.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0002450 (WPP_RECORDER_SF_DD.c)
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C000D458 (ExpressCompatibilityRestorePortRegisters.c)
 *     ExpressRestorePortRegisters @ 0x1C002256C (ExpressRestorePortRegisters.c)
 *     PciFpbPdoCommitResourceDescriptor @ 0x1C0023090 (PciFpbPdoCommitResourceDescriptor.c)
 *     PciFpbPdoEnableFpbMechanisms @ 0x1C0023100 (PciFpbPdoEnableFpbMechanisms.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0027A18 (PciProgramHtMsiMapCapability.c)
 */

__int64 __fastcall PciRestoreDeviceRegisters(__int64 a1, __int64 a2)
{
  char v4; // al
  __int16 v6; // cx
  int v7; // eax
  __int16 v8; // ax
  unsigned __int8 v9; // cl
  __int16 v10; // ax
  __int16 v11; // [rsp+80h] [rbp+40h] BYREF
  __int16 v12; // [rsp+88h] [rbp+48h] BYREF
  __int16 v13; // [rsp+90h] [rbp+50h] BYREF

  v11 = 0;
  v12 = 0;
  PciWriteDeviceConfig(a1, a2 + 4, 60LL);
  v4 = *(_BYTE *)(a1 + 48);
  if ( v4 != 1 )
  {
    if ( v4 != 2 )
    {
LABEL_3:
      PciWriteDeviceConfig(a1, a2 + 2, 12LL);
      if ( (*(_BYTE *)(a1 + 1408) & 1) != 0 )
      {
        PciReadDeviceConfig(a1, &v12, 12LL, 1LL);
        if ( v12 == *(unsigned __int8 *)(a2 + 2) && v12 )
        {
          *(_WORD *)a2 |= 0x10u;
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
               && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
               && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          WPP_RECORDER_SF_DD(
            *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
            5u,
            6u,
            0xCu,
            (__int64)&WPP_9e800707b68f364ca8af540169002abb_Traceguids,
            *(_DWORD *)(a1 + 32) & 0x1F,
            (*(_DWORD *)(a1 + 32) >> 5) & 7);
        }
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 1408), 0xFFFFFFFFFFFFFFFEuLL);
      }
      PciWriteDeviceConfig(a1, a2 + 3, 13LL);
      if ( *(_BYTE *)(a1 + 59) )
        PciProgramHtMsiMapCapability(a1);
      v13 = *(_WORD *)a2 & 0xFBF8 | 0x400;
      PciWriteDeviceConfig(a1, &v13, 4LL);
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
    PciReadDeviceConfig(a1, &v11, 62LL, 2LL);
    *(_WORD *)(a2 + 6) ^= (*(_WORD *)(a2 + 6) ^ v11) & 0x4C0;
  }
  v6 = *(_WORD *)(a2 + 6);
  v7 = *(_DWORD *)(a1 + 1432);
  v11 = v6;
  if ( (v7 & 0x1000000) != 0 )
    v11 = v6 & 0xFFFB;
  PciWriteDeviceConfig(a1, &v11, 62LL);
  PciReadDeviceConfig(a1, &v11, 62LL, 2LL);
  v8 = *(_WORD *)(a2 + 6);
  v9 = _bittest16(&v8, 2u) & ((*(_DWORD *)(a1 + 1432) & 0x1000400) == 0LL);
  v10 = v11;
  if ( (v9 & !_bittest16(&v10, 2u)) == 0 )
  {
    PciWriteDeviceConfig(a1, a1 + 28, 24LL);
    PciWriteDeviceConfig(a1, a2 + 8, 25LL);
    PciWriteDeviceConfig(a1, a2 + 9, 26LL);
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
    goto LABEL_3;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      2u,
      6u,
      0xBu,
      (__int64)&WPP_9e800707b68f364ca8af540169002abb_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (*(_DWORD *)(a1 + 32) >> 5) & 7);
  }
  return 3221225628LL;
}
