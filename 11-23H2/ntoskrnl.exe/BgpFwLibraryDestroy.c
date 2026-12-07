/*
 * XREFs of BgpFwLibraryDestroy
 * Callers:
 *     BgLibraryDestroy
 *     BgpFwLibraryInitialize
 * Callees:
 *     BgpFoDestroy
 *     BgpFwFreeMemory
 *     BgpFwInitializeReservePool
 *     BgpFwLibraryDisable
 *     ResFwBackgroundTransition
 */

__int64 BgpFwLibraryDestroy()
{
  BgpFoDestroy(0LL);
  if ( p3 )
  {
    BgpFoDestroy(p3);
    if ( *(_QWORD *)p3 && (*((_DWORD *)p3 + 3) & 1) == 0 )
    {
      BgpFwFreeMemory(*(_DWORD **)p3);
    }
    BgpFwFreeMemory(p3);
    p3 = 0LL;
  }
  if ( qword_140C0E4E0 )
  {
    BgpFwFreeMemory(qword_140C0E4E0);
    qword_140C0E4E0 = 0LL;
    BgpFwInitializeReservePool(0LL, 0, 0LL);
    qword_140C0E560 = 0LL;
    qword_140C0E578 = 0LL;
    qword_140C0E570 = 0LL;
  }
  BgpFwLibraryDisable();
  ResFwBackgroundTransition(2);
  dword_140C0E4B0 = 0;
  return 0LL;
}
