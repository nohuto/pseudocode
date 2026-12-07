/*
 * XREFs of CempRbNodeIsInserted
 * Callers:
 *     CrmActivityCleanup
 *     CrmRegistrationReadyQueueRemove
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CempRbNodeIsInserted(__int64 a1)
{
  return *(_QWORD *)(a1 + 16) != -1LL;
}
