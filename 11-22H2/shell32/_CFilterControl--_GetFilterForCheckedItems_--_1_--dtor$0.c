/*
 * XREFs of _CFilterControl::_GetFilterForCheckedItems_::_1_::dtor$0 @ 0x18028A847
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall CFilterControl::_GetFilterForCheckedItems_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return CDPA<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>::~CDPA<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>((struct _DPA **)(a2 + 64));
}
