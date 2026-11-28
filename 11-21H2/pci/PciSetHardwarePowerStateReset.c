/*
 * XREFs of PciSetHardwarePowerStateReset @ 0x1C00018D0
 * Callers:
 *     PciSetHardwarePowerStatePassive @ 0x1C0052720 (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     <none>
 */

void __fastcall PciSetHardwarePowerStateReset(__int64 a1)
{
  *(_DWORD *)(a1 + 1108) = 0;
}
