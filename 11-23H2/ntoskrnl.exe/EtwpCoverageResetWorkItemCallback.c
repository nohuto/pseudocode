/*
 * XREFs of EtwpCoverageResetWorkItemCallback
 * Callers:
 *     <none>
 * Callees:
 *     EtwpCoverageReset
 */

struct _KTHREAD *__fastcall EtwpCoverageResetWorkItemCallback(__int64 a1)
{
  *(_DWORD *)(EtwpCoverageNonPagedContext + 8) = 0;
  return EtwpCoverageReset(a1, 2);
}
