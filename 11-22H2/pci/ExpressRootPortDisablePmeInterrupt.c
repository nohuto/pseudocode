/*
 * XREFs of ExpressRootPortDisablePmeInterrupt @ 0x1C002991C
 * Callers:
 *     ExpressRootPortDisableInterrupts @ 0x1C00297AC (ExpressRootPortDisableInterrupts.c)
 *     ExpressRootPortPmeInterruptRoutine @ 0x1C0029E38 (ExpressRootPortPmeInterruptRoutine.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C001AD04 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressRootPortDisablePmeInterrupt(__int64 a1)
{
  *(_WORD *)(a1 + 1908) &= ~8u;
  return PciWriteSlotConfig(
           *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
           *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
           (unsigned __int8 *)(a1 + 1908),
           (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 28,
           2u);
}
