/*
 * XREFs of _CBaseCategorizer::GetCategories_::_1_::dtor$0 @ 0x1802D944B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall CBaseCategorizer::GetCategories_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return CDPA<ICategoryDescription,CTContainer_PolicyUnOwned<ICategoryDescription>>::~CDPA<ICategoryDescription,CTContainer_PolicyUnOwned<ICategoryDescription>>((struct _DPA **)(a2 + 32));
}
