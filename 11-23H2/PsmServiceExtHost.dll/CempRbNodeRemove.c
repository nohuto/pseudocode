/*
 * XREFs of CempRbNodeRemove
 * Callers:
 *     CrmActivityCleanup
 *     CrmRegistrationReadyQueueRemove
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall CempRbNodeRemove(_RTL_RB_TREE *a1, _RTL_BALANCED_NODE *a2)
{
  BOOLEAN result; // al

  result = RtlRbRemoveNode(a1, a2);
  a2->ParentValue = -1LL;
  return result;
}
