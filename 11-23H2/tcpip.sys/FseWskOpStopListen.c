/*
 * XREFs of FseWskOpStopListen
 * Callers:
 *     <none>
 * Callees:
 *     FseFreeSocketOpContext
 *     FseWskEnqueueOp
 *     WPP_SF_qq
 */

LONG __fastcall FseWskOpStopListen(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *Next; // rbx
  KIRQL v3; // bp

  Next = ListEntry[2].Next;
  v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)&Next[2].Next + 3);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(
      WPP_GLOBAL_Control->Logger,
      0x11u,
      (__int64)&WPP_0a12f294148937b26f56af8c799d2ea1_Traceguids,
      &Next[2],
      ListEntry);
  }
  *((_BYTE *)&Next[2].Next + 9) = 1;
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)&Next[2].Next + 3, v3);
  if ( Next[2].Next )
  {
    return FseWskEnqueueOp(ListEntry, (__int64)FseWskOpCloseListeningSocket);
  }
  FseFreeSocketOpContext(ListEntry);
  return KeSetEvent((PRKEVENT)(&Next[3].Next + 1), 0, 0);
}
