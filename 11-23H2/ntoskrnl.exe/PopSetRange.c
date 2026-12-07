/*
 * XREFs of PopSetRange
 * Callers:
 *     PoSetHiberRange
 *     RtlMarkHiberPhase
 * Callees:
 *     KeBugCheckEx
 *     PopCloneRange
 *     PopDiscardRange
 *     PopInternalAddToDumpFile
 *     PopSetBootPhaseRange
 */

void __fastcall PopSetRange(ULONG_PTR BugCheckParameter3, int a2, unsigned __int64 a3, __int64 a4, int a5)
{
  if ( *(_BYTE *)(BugCheckParameter3 + 28) )
  {
    PopInternalAddToDumpFile(BugCheckParameter3, 0x1C8u, 0LL);
    KeBugCheckEx(0xA0u, 0x104uLL, 0xAuLL, BugCheckParameter3, 0LL);
  }
  if ( (a2 & 0x8000) != 0 )
  {
    PopDiscardRange((RTL_BITMAP *)BugCheckParameter3, a3, a4);
  }
  else if ( (a2 & 2) != 0 )
  {
    PopCloneRange(BugCheckParameter3, a3, a4, a5);
  }
  else
  {
    if ( (a2 & 0x10000) == 0 )
    {
      PopInternalAddToDumpFile(BugCheckParameter3, 0x1C8u, 0LL);
      KeBugCheckEx(0xA0u, 0x105uLL, 0xAuLL, BugCheckParameter3, 0LL);
    }
    PopSetBootPhaseRange(BugCheckParameter3, a3, a4);
  }
}
