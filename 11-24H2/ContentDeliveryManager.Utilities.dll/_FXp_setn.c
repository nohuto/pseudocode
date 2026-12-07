/*
 * XREFs of _FXp_setn
 * Callers:
 *     _Stofx
 * Callees:
 *     _FXp_addh
 *     _FXp_mulh
 *     _FXp_setw
 */

float *__fastcall FXp_setn(float *a1, int a2, __int64 a3)
{
  __int64 v5; // r8

  FXp_setw((__int64)a1, a2, a3);
  FXp_mulh(a1, a2, 10000.0);
  FXp_addh(a1, a2, v5);
  return a1;
}
