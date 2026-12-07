/*
 * XREFs of PopPushPowerStateTransitionRecord
 * Callers:
 *     PopInitSystemSleeperThread
 *     PopIssueActionRequest
 *     PopManageTransitionRecordRequest
 *     PopUmpoSendPowerMessage
 * Callees:
 *     PoPushPowerStateTransitionRecordWithCallback
 */

__int64 __fastcall PopPushPowerStateTransitionRecord(void *a1, void *a2, void *a3)
{
  return PoPushPowerStateTransitionRecordWithCallback(a1, a2, a3, 0LL);
}
