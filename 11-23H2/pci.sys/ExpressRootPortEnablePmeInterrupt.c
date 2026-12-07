/*
 * XREFs of ExpressRootPortEnablePmeInterrupt
 * Callers:
 *     ExpressRootPortEnableInterrupts
 *     ExpressRootPortPmeEventWorker
 * Callees:
 *     PciWriteSlotConfig
 */

__int64 __fastcall ExpressRootPortEnablePmeInterrupt(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 8);
  *(_WORD *)(a1 + 1908) |= 8u;
  return PciWriteSlotConfig(
           *(_QWORD *)(*(_QWORD *)v1 + 104LL),
           *(_DWORD *)(v1 + 8),
           (unsigned __int8 *)(a1 + 1908),
           (unsigned int)*(unsigned __int8 *)(v1 + 925) + 28,
           2u);
}
