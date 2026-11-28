/*
 * XREFs of ?OnItemClick@CProperTreeHost@@UEAAJPEAUIShellItem@@KK@Z @ 0x180526B90
 * Callers:
 *     <none>
 * Callees:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18052E1D0 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 */

__int64 __fastcall CProperTreeHost::OnItemClick(CProperTreeHost *this, struct IShellItem *a2, char a3, char a4)
{
  unsigned int v4; // r10d

  v4 = 1;
  if ( (a4 & 3u) - 1 <= 1 && (a3 & 0x66) != 0 )
    return (unsigned int)CProperTreeHost::_NavigateTo((CProperTreeHost *)((char *)this - 336), a2, a4);
  return v4;
}
