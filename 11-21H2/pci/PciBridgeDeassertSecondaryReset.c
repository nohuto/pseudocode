/*
 * XREFs of PciBridgeDeassertSecondaryReset @ 0x1C00165E0
 * Callers:
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C001F330 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     PciSecondaryBusReset @ 0x1C006C0FC (PciSecondaryBusReset.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C00057E0 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C0006F10 (PciWriteSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciBridgeDeassertSecondaryReset(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  unsigned int v4; // edx
  __int64 result; // rax
  __int16 v6; // [rsp+40h] [rbp+8h] BYREF
  __int16 v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = *a1;
  v6 = 0;
  PciReadSlotConfig(*(_QWORD *)(v2 + 104), *((_DWORD *)a1 + 2), (unsigned __int8 *)&v6, 0x3Eu, 2u);
  v3 = *a1;
  v4 = *((_DWORD *)a1 + 2);
  v6 &= ~0x40u;
  PciWriteSlotConfig(*(_QWORD *)(v3 + 104), v4, (__int64)&v6, 0x3Eu, 2u);
  result = ((__int64 (__fastcall *)(__int64, __int64))a1[120])(a1[121], 100LL);
  if ( a1[117] )
  {
    ((void (__fastcall *)(__int64, __int64))a1[120])(a1[121], 200LL);
    v7 = 256;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1[117] + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1[117] + 8) + 8LL),
      (__int64)&v7,
      *(unsigned __int8 *)(*(_QWORD *)(a1[117] + 8) + 925LL) + 26,
      2u);
    return ((__int64 (__fastcall *)(__int64, __int64))a1[120])(a1[121], 200LL);
  }
  return result;
}
