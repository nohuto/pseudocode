/*
 * XREFs of ExpressBridgeEnablePcInterrupt @ 0x1C0028694
 * Callers:
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C0028E20 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 *     ExpressRootPortEnableInterrupts @ 0x1C0029B94 (ExpressRootPortEnableInterrupts.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memset @ 0x1C000E580 (memset.c)
 *     PciWriteSlotConfig @ 0x1C001AE14 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressBridgeEnablePcInterrupt(__int64 a1)
{
  _WORD v3[40]; // [rsp+30h] [rbp-68h] BYREF

  memset(v3, 0, 0x44uLL);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v3[3],
    *(unsigned __int16 *)(a1 + 84) + 6,
    2u);
  v3[3] |= 8u;
  return PciWriteSlotConfig(
           *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
           *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
           (unsigned __int8 *)&v3[3],
           (unsigned int)*(unsigned __int16 *)(a1 + 84) + 6,
           2u);
}
