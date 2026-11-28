/*
 * XREFs of ExpressSetAtsControl @ 0x1C002590C
 * Callers:
 *     ExpressDisableSvm @ 0x1C0025494 (ExpressDisableSvm.c)
 *     ExpressEnableSvm @ 0x1C0025620 (ExpressEnableSvm.c)
 *     PciAtsInterface_SetAts @ 0x1C0071990 (PciAtsInterface_SetAts.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C0076190 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall ExpressSetAtsControl(__int64 a1, unsigned __int8 *a2, unsigned __int8 a3)
{
  *(_WORD *)a2 = *(_WORD *)a2 & 0x7FE0 | (a3 << 15);
  return PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), a2, (unsigned int)*(unsigned __int16 *)(a1 + 278) + 6, 2u);
}
