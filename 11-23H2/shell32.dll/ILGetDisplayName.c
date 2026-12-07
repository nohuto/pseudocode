/*
 * XREFs of ILGetDisplayName
 * Callers:
 *     <none>
 * Callees:
 *     ILGetDisplayNameEx
 */

_BOOL8 __fastcall ILGetDisplayName(const ITEMIDLIST *a1, unsigned __int16 *a2)
{
  return ILGetDisplayNameEx(0LL, a1, a2, 0);
}
