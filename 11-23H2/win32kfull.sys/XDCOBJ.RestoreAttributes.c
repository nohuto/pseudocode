/*
 * XREFs of ?RestoreAttributes@XDCOBJ@@AEAAXXZ
 * Callers:
 *     ?vDontUnlockDC@XDCOBJ@@QEAAXXZ
 *     GreRealizePalette
 * Callees:
 *     ?RestoreAttributesHelper@XDCOBJ@@AEAAXXZ
 */

void __fastcall XDCOBJ::RestoreAttributes(XDCOBJ *this)
{
  if ( *((_DWORD *)this + 2) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)this + 44LL) & 2) != 0 )
    {
      XDCOBJ::RestoreAttributesHelper(this);
      *(_DWORD *)(*(_QWORD *)this + 44LL) &= ~2u;
      *((_DWORD *)this + 2) = 0;
    }
  }
}
