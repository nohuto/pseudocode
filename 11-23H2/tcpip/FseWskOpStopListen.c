/*
 * XREFs of FseWskOpStopListen @ 0x1C01CE050
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_qq @ 0x1C0167414 (WPP_SF_qq.c)
 *     FseFreeSocketOpContext @ 0x1C01D0264 (FseFreeSocketOpContext.c)
 *     FseWskEnqueueOp @ 0x1C01D0598 (FseWskEnqueueOp.c)
 */

LONG __fastcall FseWskOpStopListen(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *Next; // rbx
  KIRQL v3; // bp

  Next = ListEntry[2].Next;
  v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)&Next[2].Next + 3);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    WPP_SF_qq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x11u,
      (__int64)&WPP_0a12f294148937b26f56af8c799d2ea1_Traceguids,
      &Next[2],
      ListEntry);
  *((_BYTE *)&Next[2].Next + 9) = 1;
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)&Next[2].Next + 3, v3);
  if ( Next[2].Next )
    return FseWskEnqueueOp(ListEntry);
  FseFreeSocketOpContext(ListEntry);
  return KeSetEvent((PRKEVENT)(&Next[3].Next + 1), 0, 0);
}
