/*
 * XREFs of ?get_Column@AccessibleElementBase@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetGridItemCoordinates@AccessibleElementBase@@IEAAJPEAH0@Z
 */

__int64 __fastcall AccessibleElementBase::get_Column(AccessibleElementBase *this, int *a2)
{
  return AccessibleElementBase::_GetGridItemCoordinates((AccessibleElementBase *)((char *)this - 80), 0LL, a2);
}
