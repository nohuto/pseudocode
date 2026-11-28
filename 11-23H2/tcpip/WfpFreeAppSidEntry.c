/*
 * XREFs of WfpFreeAppSidEntry @ 0x1C016D388
 * Callers:
 *     WfpDestroyAppSidTable @ 0x1C016D140 (WfpDestroyAppSidTable.c)
 *     WfpSetVpnTriggerSids @ 0x1C016E7F0 (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerUninit @ 0x1C016EB78 (WfpVpnAppTriggerUninit.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     WfpFreeTriggerTimeEntries @ 0x1C016D490 (WfpFreeTriggerTimeEntries.c)
 */

unsigned __int64 __fastcall WfpFreeAppSidEntry(void **a1)
{
  void **v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  WfpFreeTriggerTimeEntries(a1 + 3);
  if ( a1[5] )
    WfpPoolFree(a1 + 5);
  return WfpPoolFree((void **)&v3);
}
