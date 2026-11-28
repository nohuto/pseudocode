/*
 * XREFs of ?IsPPIEdition@CMachine@@QEAAHXZ @ 0x140008760
 * Callers:
 *     ?AsyncLogoff@@YAKK@Z @ 0x1400085DC (-AsyncLogoff@@YAKK@Z.c)
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x1400913B8 (-IsSecurePPIEdition@CMachine@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMachine::IsPPIEdition(DWORD *this)
{
  _DWORD *v1; // rdi
  unsigned int v2; // ebx

  v1 = this + 24;
  v2 = 0;
  if ( !this[24] )
    GetProductInfo(0xAu, 0, 0, 0, this + 24);
  LOBYTE(v2) = *v1 == 119;
  return v2;
}
