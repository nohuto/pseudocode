/*
 * XREFs of _FXp_setn
 * Callers:
 *     _Stofx
 * Callees:
 *     _FXp_addh
 *     _FXp_mulh
 *     _FXp_setw
 */

float *__fastcall FXp_setn(float *a1, int a2, int a3)
{
  int v6; // ebx

  v6 = a3 / 10000;
  FXp_setw((__int64)a1, a2, (float)(a3 / 10000));
  FXp_mulh(a1, a2, 10000.0);
  FXp_addh(a1, a2, (float)(a3 - 10000 * v6));
  return a1;
}
