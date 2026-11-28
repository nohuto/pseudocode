/*
 * XREFs of CubicEnterLossRecovery @ 0x1C0028FE4
 * Callers:
 *     CcmClientEnterLossRecovery @ 0x1C0028EF8 (CcmClientEnterLossRecovery.c)
 * Callees:
 *     UpdateWindowMax @ 0x1C0029090 (UpdateWindowMax.c)
 *     ChangeHystartState @ 0x1C002912C (ChangeHystartState.c)
 */

__int64 __fastcall CubicEnterLossRecovery(
        __int64 a1,
        unsigned int *a2,
        unsigned int *a3,
        int a4,
        int a5,
        unsigned int a6,
        unsigned int a7,
        char a8)
{
  int v9; // esi
  unsigned int v12; // esi

  v9 = a7;
  if ( a4 - a5 > 0 )
  {
    ChangeHystartState(a1, 2LL, *a2, *a3);
    UpdateWindowMax(a1, *a2, a6, 0LL);
    if ( a7 >= 0xA )
      v9 = 10;
    v12 = a6 * v9;
    if ( v12 <= 7 * *a2 / 0xA )
      v12 = 7 * *a2 / 0xA;
    *a2 = v12;
    *a3 = v12;
    if ( !a8 )
      *a2 += 3 * a6;
  }
  return 0LL;
}
