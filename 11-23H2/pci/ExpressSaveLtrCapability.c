/*
 * XREFs of ExpressSaveLtrCapability @ 0x1C002B108
 * Callers:
 *     ExpressSavePortRegisters @ 0x1C0022B84 (ExpressSavePortRegisters.c)
 *     ExpressInitializeLtrValue @ 0x1C00782AC (ExpressInitializeLtrValue.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 */

__int64 __fastcall ExpressSaveLtrCapability(__int64 a1, unsigned __int8 *a2, char a3)
{
  if ( a3 )
  {
    *(_BYTE *)(a1 + 1814) = 1;
    *(_QWORD *)(a1 + 1816) = *(_QWORD *)a2;
  }
  else
  {
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), a2, *(unsigned __int16 *)(a1 + 1812), 8u);
  }
  return 0LL;
}
