/*
 * XREFs of ExpressBridgeDisablePcInterrupt @ 0x1C000A9C0
 * Callers:
 *     ExpressRootPortDisableInterrupts @ 0x1C000A858 (ExpressRootPortDisableInterrupts.c)
 *     ExpressDownstreamSwitchPortDisableInterrupts @ 0x1C00261C0 (ExpressDownstreamSwitchPortDisableInterrupts.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C00057E0 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C0006F10 (PciWriteSlotConfig.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     memset @ 0x1C0010D00 (memset.c)
 */

__int64 __fastcall ExpressBridgeDisablePcInterrupt(__int64 a1)
{
  int v2; // r9d
  _WORD v4[40]; // [rsp+30h] [rbp-68h] BYREF

  memset(v4, 0, 0x44uLL);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v4[3],
    *(unsigned __int16 *)(a1 + 84) + 6,
    2u);
  v2 = *(unsigned __int16 *)(a1 + 84);
  v4[3] &= ~8u;
  return PciWriteSlotConfig(
           *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
           *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
           (__int64)&v4[3],
           v2 + 6,
           2u);
}
