/*
 * XREFs of ?IsPPIEdition@CMachine@@QEAAHXZ
 * Callers:
 *     ?AsyncLogoff@@YAKK@Z
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ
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
  {
    GetProductInfo(0xAu, 0, 0, 0, this + 24);
  }
  LOBYTE(v2) = *v1 == 119;
  return v2;
}
