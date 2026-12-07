/*
 * XREFs of RssActivityCleanupClientContext
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall RssActivityCleanupClientContext(void *a1)
{
  ExFreePoolWithTag(a1, 'cssR');
}
