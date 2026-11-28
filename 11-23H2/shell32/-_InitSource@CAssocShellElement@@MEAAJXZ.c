/*
 * XREFs of ?_InitSource@CAssocShellElement@@MEAAJXZ @ 0x1801A4330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocShellElement::_InitSource(CAssocShellElement *this, __int64 a2, __int64 a3)
{
  return _QuerySourceCreateFromKey(
           *((HKEY *)this + 7),
           *((const unsigned __int16 **)this + 6),
           a3,
           (struct IQuerySource **)this + 3);
}
