/*
 * XREFs of FseFreePreAllocatedSocketOpContext @ 0x1C01D01FC
 * Callers:
 *     CleanupListeningSocketContext @ 0x1C01CFC50 (CleanupListeningSocketContext.c)
 *     CreateListeningSocketContext @ 0x1C01CFE50 (CreateListeningSocketContext.c)
 * Callees:
 *     WPP_SF_q @ 0x1C0141C98 (WPP_SF_q.c)
 *     FseCleanupSocketOpContext @ 0x1C01D004C (FseCleanupSocketOpContext.c)
 */

void __fastcall FseFreePreAllocatedSocketOpContext(PVOID P)
{
  if ( P )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_4f4d017f67dc3c7df9c7b9e8deae7c2b_Traceguids, P);
    FseCleanupSocketOpContext((__int64)P);
    ExFreePoolWithTag(P, 0x74537346u);
  }
}
