/*
 * XREFs of ?HampClientGetNext@@YAPEAU_HAM_CLIENT_CONTEXT@@PEAU1@@Z
 * Callers:
 *     ?HampManagerIssueStateChangeNotifications@@YAXPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_STATE_CHANGE_NOTIFICATION_PAYLOAD@@K@Z
 *     ?HampManagerRundown@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampPkgCommitStateSummary@@YAXPEAU_HAM_PACKAGE@@PEAT_HAM_EXTERNAL_STATE_SUMMARY@@@Z
 * Callees:
 *     CemRcTableGetNext
 */

// attributes: thunk
struct _HAM_CLIENT_CONTEXT *__fastcall HampClientGetNext(_QWORD *a1)
{
  return (struct _HAM_CLIENT_CONTEXT *)CemRcTableGetNext(a1);
}
