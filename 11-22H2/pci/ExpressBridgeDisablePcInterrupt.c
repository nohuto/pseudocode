/*
 * XREFs of ExpressBridgeDisablePcInterrupt @ 0x1C00284D8
 * Callers:
 *     ExpressDownstreamSwitchPortDisableInterrupts @ 0x1C0028B70 (ExpressDownstreamSwitchPortDisableInterrupts.c)
 *     ExpressRootPortDisableInterrupts @ 0x1C00297AC (ExpressRootPortDisableInterrupts.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     memset @ 0x1C000E480 (memset.c)
 *     PciWriteSlotConfig @ 0x1C001AD04 (PciWriteSlotConfig.c)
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
           (unsigned __int8 *)&v4[3],
           v2 + 6,
           2u);
}
