/*
 * XREFs of PciBridgeAssertSecondaryReset @ 0x1C0015180
 * Callers:
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C0020CC0 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     PciSecondaryBusReset @ 0x1C006DC08 (PciSecondaryBusReset.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     PciWriteSlotConfig @ 0x1C001AD04 (PciWriteSlotConfig.c)
 */

__int64 __fastcall PciBridgeAssertSecondaryReset(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int16 v5; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v5 = 0;
  PciReadSlotConfig(*(_QWORD *)(v2 + 104), *((_DWORD *)a1 + 2), (unsigned __int8 *)&v5, 0x3Eu, 2u);
  v3 = *a1;
  v5 |= 0x40u;
  PciWriteSlotConfig(*(_QWORD *)(v3 + 104), *((unsigned int *)a1 + 2), &v5, 62LL, 2);
  return ((__int64 (__fastcall *)(__int64, __int64))a1[127])(a1[128], 100LL);
}
