/*
 * XREFs of ??$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z @ 0x180080F88
 * Callers:
 *     ?ReserveBuffer@StateAtom@@IEAAJI@Z @ 0x18000BBF0 (-ReserveBuffer@StateAtom@@IEAAJI@Z.c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x18011E128 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x18011E4D8 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall AutoPtrRtlHeapDeallocate<unsigned char>(void *a1)
{
  BOOLEAN result; // al

  if ( a1 )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
  return result;
}
