/*
 * XREFs of ?DPAPidlCompare@@YAHPEBX0_J@Z @ 0x1801C06C0
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x180011C80 (ILIsEqual.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x18005AEB4 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 */

__int64 __fastcall DPAPidlCompare(const ITEMIDLIST *p1, const ITEMIDLIST *p2, LPARAM lParam)
{
  BOOL v5; // eax
  unsigned int v6; // ebx
  bool v7; // zf

  v5 = ILIsEqual(p1, p2);
  v6 = 0;
  v7 = !v5;
  if ( v5 )
    v7 = !ILIsHiddenEqual((__int64)p1, (__int64)p2, -1);
  LOBYTE(v6) = v7;
  return v6;
}
