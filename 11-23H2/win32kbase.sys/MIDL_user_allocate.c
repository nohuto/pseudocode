/*
 * XREFs of MIDL_user_allocate
 * Callers:
 *     <none>
 * Callees:
 *     ImpAllocate
 */

void *__stdcall MIDL_user_allocate(size_t size)
{
  return ImpAllocate(size, 1, 1);
}
