/*
 * XREFs of EngDeleteSemaphore
 * Callers:
 *     <none>
 * Callees:
 *     GreDeleteSemaphore
 */

void __stdcall EngDeleteSemaphore(HSEMAPHORE hsem)
{
  GreDeleteSemaphore((PERESOURCE)hsem);
}
