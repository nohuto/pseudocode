/*
 * XREFs of BgpFwInitializeReservePool
 * Callers:
 *     BgpFwLibraryDestroy
 *     BgpFwLibraryInitialize
 *     BgpFwReservePoolSwap
 * Callees:
 *     RtlClearAllBits
 */

void __fastcall BgpFwInitializeReservePool(__int64 a1, unsigned int a2, unsigned int *a3)
{
  dword_140C70E18 = 0;
  qword_140C70E10 = a1;
  dword_140C70E30 = a2;
  stru_140C70E20.SizeOfBitMap = a2;
  stru_140C70E20.Buffer = a3;
  if ( a3 )
  {
    RtlClearAllBits(&stru_140C70E20);
  }
}
