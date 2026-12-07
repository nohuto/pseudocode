/*
 * XREFs of MiGetLeafPfnBuddy
 * Callers:
 *     MiCanStealKernelStack
 *     MiDeleteSubsectionLargePages
 *     MiDeleteVadAwePtes
 *     MiDoStackCopy
 *     MiFreeLargePages
 *     MiFreePhysicalPageChain
 *     MiFreePhysicalPages
 *     MiGetPfnPidSafe
 *     MiIdentifyPfn
 *     MiInitializeLargeMdlLeafPfns
 *     MiJumpStackTarget
 *     MiLogMdlRangeEvent
 *     MiPfnsWorthTrying
 *     MiSwapStackPage
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiGetLeafPfnBuddy(_QWORD *a1)
{
  if ( (*a1 & 0xFFFFFFFFFFELL) != 0 )
  {
    return 8 * (*a1 & 0xFFFFFFFFFFELL | 0xFFFFF00000000000uLL);
  }
  else
  {
    return 0LL;
  }
}
