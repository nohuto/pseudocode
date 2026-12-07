/*
 * XREFs of ?DPAPidlCompare@@YAHPEBX0_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z
 *     ILIsEqual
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
  {
    v7 = !ILIsHiddenEqual((__int64)p1, (__int64)p2, -1);
  }
  LOBYTE(v6) = v7;
  return v6;
}
