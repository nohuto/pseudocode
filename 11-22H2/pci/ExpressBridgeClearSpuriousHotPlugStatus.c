/*
 * XREFs of ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C0028460
 * Callers:
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C0028C20 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 *     ExpressRootPortEnableInterrupts @ 0x1C0029964 (ExpressRootPortEnableInterrupts.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C001AD04 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressBridgeClearSpuriousHotPlugStatus(__int64 a1)
{
  __int16 v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v3,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 26,
    2u);
  return PciWriteSlotConfig(
           *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
           *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
           (unsigned __int8 *)&v3,
           (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 26,
           2u);
}
