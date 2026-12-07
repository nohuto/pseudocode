/*
 * XREFs of PciRestoreDeviceRegisters
 * Callers:
 *     PciEarlyRestoreExecuteRestore
 *     PciUpdateHardware
 * Callees:
 *     ExpressCompatibilityRestorePortRegisters
 *     ExpressRestorePortRegisters
 *     PciFpbPdoCommitResourceDescriptor
 *     PciFpbPdoEnableFpbMechanisms
 *     PciProgramHtMsiMapCapability
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall PciRestoreDeviceRegisters(__int64 a1, __int64 a2)
{
  char v4; // al
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int16 v8; // cx
  int v9; // eax
  __int16 v10; // ax
  unsigned __int8 v11; // cl
  __int16 v12; // ax
  __int16 v13; // [rsp+80h] [rbp+40h] BYREF
  __int16 v14; // [rsp+88h] [rbp+48h] BYREF
  __int16 v15; // [rsp+90h] [rbp+50h] BYREF

  v13 = 0;
  v14 = 0;
  PciWriteDeviceConfig(a1, (unsigned __int8 *)(a2 + 4), 0x3Cu, 1u);
  v4 = *(_BYTE *)(a1 + 48);
  if ( v4 != 1 )
  {
    if ( v4 != 2 )
    {
LABEL_3:
      PciWriteDeviceConfig(a1, (unsigned __int8 *)(a2 + 2), 0xCu, 1u);
      if ( (*(_BYTE *)(a1 + 1408) & 1) != 0 )
      {
        PciReadDeviceConfig(a1, (unsigned __int8 *)&v14, 0xCu, 1u);
        if ( v14 == *(unsigned __int8 *)(a2 + 2) && v14 )
        {
          *(_WORD *)a2 |= 0x10u;
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
               && !PciSkipWppTracing[0]
               && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_DD(
            *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
            5u,
            6u,
            0xCu,
            (LPGUID)&WPP_9e800707b68f364ca8af540169002abb_Traceguids,
            *(_DWORD *)(a1 + 32) & 0x1F,
            (*(_DWORD *)(a1 + 32) >> 5) & 7);
        }
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 1408), 0xFFFFFFFFFFFFFFFEuLL);
      }
      PciWriteDeviceConfig(a1, (unsigned __int8 *)(a2 + 3), 0xDu, 1u);
      if ( *(_BYTE *)(a1 + 59) )
      {
        PciProgramHtMsiMapCapability(a1);
      }
      v15 = *(_WORD *)a2 & 0xFBF8 | 0x400;
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v15, 4u, 2u);
      v5 = *(_QWORD *)(a1 + 200);
      if ( v5 )
      {
        ExpressRestorePortRegisters(v5);
      }
      else
      {
        v6 = *(_QWORD *)(a1 + 192);
        if ( v6 )
        {
          ExpressCompatibilityRestorePortRegisters(v6);
        }
      }
      return 0LL;
    }
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v13, 0x3Eu, 2u);
    *(_WORD *)(a2 + 6) ^= (*(_WORD *)(a2 + 6) ^ v13) & 0x4C0;
  }
  v8 = *(_WORD *)(a2 + 6);
  v9 = *(_DWORD *)(a1 + 1432);
  v13 = v8;
  if ( (v9 & 0x1000000) != 0 )
  {
    v13 = v8 & 0xFFFB;
  }
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v13, 0x3Eu, 2u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v13, 0x3Eu, 2u);
  v10 = *(_WORD *)(a2 + 6);
  v11 = _bittest16(&v10, 2u) & ((*(_DWORD *)(a1 + 1432) & 0x1000400) == 0LL);
  v12 = v13;
  if ( (v11 & !_bittest16(&v12, 2u)) == 0 )
  {
    PciWriteDeviceConfig(a1, (unsigned __int8 *)(a1 + 28), 0x18u, 1u);
    PciWriteDeviceConfig(a1, (unsigned __int8 *)(a2 + 8), 0x19u, 1u);
    PciWriteDeviceConfig(a1, (unsigned __int8 *)(a2 + 9), 0x1Au, 1u);
    if ( (*(_DWORD *)(a1 + 1668) & 1) != 0 )
    {
      if ( _bittest64((const signed __int64 *)(a1 + 1408), 0x29u) )
      {
        PciFpbPdoEnableFpbMechanisms(a1 + 1616);
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 1408), 0xFFFFFDFFFFFFFFFFuLL);
      }
      PciFpbPdoCommitResourceDescriptor((ULONG_PTR *)(a1 + 1616), 1, 0);
      PciFpbPdoCommitResourceDescriptor((ULONG_PTR *)(a1 + 1616), 2, 0);
      PciFpbPdoCommitResourceDescriptor((ULONG_PTR *)(a1 + 1616), 3, 0);
    }
    goto LABEL_3;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DD(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
      2u,
      6u,
      0xBu,
      (LPGUID)&WPP_9e800707b68f364ca8af540169002abb_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (*(_DWORD *)(a1 + 32) >> 5) & 7);
  }
  return 3221225628LL;
}
