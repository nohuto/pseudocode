/*
 * XREFs of PciIsDeviceUnderPcieToPciXBridge @ 0x1C00106D4
 * Callers:
 *     PciIommuBusInterface_GetDeviceId @ 0x1C000B270 (PciIommuBusInterface_GetDeviceId.c)
 *     PciIommuBusInterface_GetSecondaryDeviceId @ 0x1C0010590 (PciIommuBusInterface_GetSecondaryDeviceId.c)
 *     PciIommuBusInterface_Constructor @ 0x1C005A920 (PciIommuBusInterface_Constructor.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C00057E0 (PciReadSlotConfig.c)
 */

bool __fastcall PciIsDeviceUnderPcieToPciXBridge(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  int v3; // ecx
  __int64 v4; // rax
  __int16 v5; // ax
  bool result; // al
  __int16 v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 144);
  v7 = 0;
  v2 = *(_QWORD *)(v1 + 144);
  v3 = *(unsigned __int8 *)(v2 + 925);
  result = 0;
  if ( (_BYTE)v3 )
  {
    v4 = *(_QWORD *)(v2 + 936);
    if ( v4 )
    {
      v5 = *(_WORD *)(v4 + 80);
    }
    else
    {
      PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v2 + 104LL), *(_DWORD *)(v2 + 8), (unsigned __int8 *)&v7, v3 + 2, 2u);
      LOBYTE(v5) = v7;
    }
    if ( (unsigned __int8)v5 >> 4 == 7 )
      return 1;
  }
  return result;
}
