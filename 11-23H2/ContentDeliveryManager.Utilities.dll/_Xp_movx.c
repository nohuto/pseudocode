/*
 * XREFs of _Xp_movx
 * Callers:
 *     _Dtento
 *     _LDtento
 * Callees:
 *     memcpy_0
 */

void *__fastcall Xp_movx(void *a1, int a2, const void *a3)
{
  memcpy_0(a1, a3, 8LL * a2);
  return a1;
}
