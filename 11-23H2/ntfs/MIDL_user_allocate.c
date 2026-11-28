/*
 * XREFs of MIDL_user_allocate @ 0x1C02AD7E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__stdcall MIDL_user_allocate(size_t size)
{
  return (void *)ExAllocatePool2(256LL, size, 1836279365LL);
}
