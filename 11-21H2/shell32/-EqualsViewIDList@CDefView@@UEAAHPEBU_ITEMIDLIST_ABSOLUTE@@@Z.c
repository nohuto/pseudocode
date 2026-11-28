/*
 * XREFs of ?EqualsViewIDList@CDefView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180225690
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x18008E020 (ILIsEqual.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x1800E0B6C (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 */

__int64 __fastcall CDefView::EqualsViewIDList(CDefView *this, const ITEMIDLIST *a2)
{
  unsigned int v4; // ebx
  const ITEMIDLIST *v5; // rsi
  unsigned int v6; // eax

  v4 = 0;
  if ( ILIsEqual(*((LPCITEMIDLIST *)this + 85), a2) )
  {
    v5 = (const ITEMIDLIST *)*((_QWORD *)this + 85);
    v6 = ILIsEqual(v5, a2);
    if ( v6 )
      return ILIsHiddenEqual((__int64)v5, (__int64)a2, -1);
    return v6;
  }
  return v4;
}
