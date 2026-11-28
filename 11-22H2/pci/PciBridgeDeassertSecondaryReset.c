/*
 * XREFs of PciBridgeDeassertSecondaryReset @ 0x1C0015200
 * Callers:
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C0020CC0 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     PciSecondaryBusReset @ 0x1C006DC08 (PciSecondaryBusReset.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     PciWriteSlotConfig @ 0x1C001AD04 (PciWriteSlotConfig.c)
 */

__int64 __fastcall PciBridgeDeassertSecondaryReset(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 result; // rax
  __int16 v6; // [rsp+40h] [rbp+8h] BYREF
  __int16 v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = *a1;
  v6 = 0;
  PciReadSlotConfig(*(_QWORD *)(v2 + 104), *((_DWORD *)a1 + 2), (unsigned __int8 *)&v6, 0x3Eu, 2u);
  v3 = *a1;
  v4 = *((unsigned int *)a1 + 2);
  v6 &= ~0x40u;
  PciWriteSlotConfig(*(_QWORD *)(v3 + 104), v4, &v6, 62LL, 2);
  result = ((__int64 (__fastcall *)(__int64, __int64))a1[127])(a1[128], 100LL);
  if ( a1[124] )
  {
    ((void (__fastcall *)(__int64, __int64))a1[127])(a1[128], 200LL);
    v7 = 256;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1[124] + 8) + 104LL),
      *(unsigned int *)(*(_QWORD *)(a1[124] + 8) + 8LL),
      &v7,
      (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1[124] + 8) + 925LL) + 26,
      2);
    return ((__int64 (__fastcall *)(__int64, __int64))a1[127])(a1[128], 200LL);
  }
  return result;
}
