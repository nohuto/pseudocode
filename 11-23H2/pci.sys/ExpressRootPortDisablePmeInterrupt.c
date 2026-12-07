/*
 * XREFs of ExpressRootPortDisablePmeInterrupt
 * Callers:
 *     ExpressRootPortDisableInterrupts
 *     ExpressRootPortPmeInterruptRoutine
 * Callees:
 *     PciWriteSlotConfig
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
