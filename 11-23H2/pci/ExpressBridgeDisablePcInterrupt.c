/*
 * XREFs of ExpressBridgeDisablePcInterrupt @ 0x1C00285E8
 * Callers:
 *     ExpressDownstreamSwitchPortDisableInterrupts @ 0x1C0028D70 (ExpressDownstreamSwitchPortDisableInterrupts.c)
 *     ExpressRootPortDisableInterrupts @ 0x1C00299DC (ExpressRootPortDisableInterrupts.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memset @ 0x1C000E580 (memset.c)
 *     PciWriteSlotConfig @ 0x1C001AE14 (PciWriteSlotConfig.c)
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
