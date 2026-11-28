/*
 * XREFs of ?_InitSource@CAssocStarElement@@MEAAJXZ @ 0x1802B4610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocStarElement::_InitSource(CAssocStarElement *this, __int64 a2, __int64 a3)
{
  return _QuerySourceCreateFromKey(*((HKEY *)this + 7), L"*", a3, (struct IQuerySource **)this + 3);
}
