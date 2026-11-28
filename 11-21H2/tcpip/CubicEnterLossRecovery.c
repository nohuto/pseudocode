/*
 * XREFs of CubicEnterLossRecovery @ 0x1C00B12C8
 * Callers:
 *     CcmClientEnterLossRecovery @ 0x1C00B1200 (CcmClientEnterLossRecovery.c)
 * Callees:
 *     UpdateWindowMax @ 0x1C00B1368 (UpdateWindowMax.c)
 *     ChangeHystartState @ 0x1C00B1500 (ChangeHystartState.c)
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
  int v11; // eax
  unsigned int v12; // eax

  if ( a4 - a5 > 0 )
  {
    ChangeHystartState(a1, 2LL, *a2, *a3);
    UpdateWindowMax(a1, *a2, a6, 0LL);
    v11 = a7;
    if ( a7 >= 0xA )
      v11 = 10;
    v12 = a6 * v11;
    if ( v12 <= 7 * *a2 / 0xA )
      v12 = 7 * *a2 / 0xA;
    *a2 = v12;
    *a3 = v12;
    if ( !a8 )
      *a2 += 3 * a6;
  }
  return 0LL;
}
