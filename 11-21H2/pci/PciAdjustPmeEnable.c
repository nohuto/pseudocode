/*
 * XREFs of PciAdjustPmeEnable @ 0x1C001C854
 * Callers:
 *     PciDisablePme @ 0x1C001CFD8 (PciDisablePme.c)
 *     PciEnablePme @ 0x1C001D0CC (PciEnablePme.c)
 *     PciPmeInterface_ClearPmeStatus @ 0x1C001D140 (PciPmeInterface_ClearPmeStatus.c)
 *     PciPmeInterface_UpdateEnable @ 0x1C001D160 (PciPmeInterface_UpdateEnable.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciIsDeviceConfigSpaceUnavailable @ 0x1C00037A0 (PciIsDeviceConfigSpaceUnavailable.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 */

char __fastcall PciAdjustPmeEnable(__int64 a1, char a2, char a3)
{
  int v5; // eax
  __int16 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0;
  v5 = *(_DWORD *)(a1 + 1432);
  if ( (v5 & 0x20000000) == 0 )
  {
    if ( !a3 )
    {
      if ( a2 )
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x1000uLL);
      else
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 1408), 0xFFFFFFFFFFFFEFFFuLL);
    }
    LOBYTE(v5) = PciIsDeviceConfigSpaceUnavailable(a1);
    if ( !(_BYTE)v5 )
    {
      PciReadDeviceConfig(a1, (unsigned __int8 *)&v8, *(unsigned __int8 *)(a1 + 51) + 4, 2u);
      if ( !a3 )
        v8 = v8 & 0xFEFF | (a2 != 0 ? 0x100 : 0);
      LOBYTE(v5) = PciWriteDeviceConfig(a1, (unsigned __int8 *)&v8, (unsigned int)*(unsigned __int8 *)(a1 + 51) + 4, 2u);
    }
  }
  return v5;
}
