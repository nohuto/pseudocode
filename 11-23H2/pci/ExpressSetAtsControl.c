/*
 * XREFs of ExpressSetAtsControl @ 0x1C00282A0
 * Callers:
 *     ExpressDisableSvm @ 0x1C0027DF0 (ExpressDisableSvm.c)
 *     ExpressEnableSvm @ 0x1C0027F9C (ExpressEnableSvm.c)
 *     PciAtsInterface_SetAts @ 0x1C0075630 (PciAtsInterface_SetAts.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C007C0F0 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall ExpressSetAtsControl(__int64 a1, unsigned __int8 *a2, unsigned __int8 a3)
{
  *(_WORD *)a2 = *(_WORD *)a2 & 0x7FE0 | (a3 << 15);
  return PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), a2, (unsigned int)*(unsigned __int16 *)(a1 + 278) + 6, 2u);
}
