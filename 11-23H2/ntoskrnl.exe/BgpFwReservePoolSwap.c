/*
 * XREFs of BgpFwReservePoolSwap
 * Callers:
 *     BgpFwLibraryInitialize
 *     ResFwFreeContext
 * Callees:
 *     BgpFwInitializeReservePool
 */

void __fastcall BgpFwReservePoolSwap(int a1, __int64 a2, unsigned int a3, unsigned int *a4)
{
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      qword_140C70E10 = qword_140D1B438;
      dword_140C70E30 = dword_140D1B434;
      dword_140C70E18 = dword_140D1B430;
      stru_140C70E20 = (RTL_BITMAP)xmmword_140D1B440;
    }
  }
  else
  {
    dword_140D1B430 = dword_140C70E18;
    qword_140D1B438 = qword_140C70E10;
    dword_140D1B434 = dword_140C70E30;
    xmmword_140D1B440 = (__int128)stru_140C70E20;
    BgpFwInitializeReservePool(a2, a3, a4);
  }
}
