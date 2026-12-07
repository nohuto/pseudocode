/*
 * XREFs of __asan_set_shadow_f8
 * Callers:
 *     <none>
 * Callees:
 *     memset
 */

void *__fastcall _asan_set_shadow_f8(void *a1, size_t a2)
{
  return memset(a1, 248, a2);
}
