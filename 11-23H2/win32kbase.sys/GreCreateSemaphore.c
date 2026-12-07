/*
 * XREFs of GreCreateSemaphore
 * Callers:
 *     <none>
 * Callees:
 *     GreCreateSemaphoreInternal
 */

void __noreturn GreCreateSemaphore()
{
  GreCreateSemaphoreInternal(0);
}
