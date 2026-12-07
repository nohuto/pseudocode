/*
 * XREFs of CmpIssueNewDirtyCallback
 * Callers:
 *     HvMarkBaseBlockDirty
 *     HvpMarkDirty
 * Callees:
 *     PoIssueCoalescingNotification
 */

void CmpIssueNewDirtyCallback()
{
  if ( (CmpHoldLazyFlush & 8) != 0 )
  {
    if ( CmpCoalescingCallbackActive )
    {
      PoIssueCoalescingNotification(CmpCoalescingRegistration, 0);
    }
  }
}
