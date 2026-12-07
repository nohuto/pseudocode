/*
 * XREFs of ??_E_Chore@details@pplx@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

pplx::details::_Chore *__fastcall pplx::details::_Chore::`vector deleting destructor'(
        pplx::details::_Chore *this,
        char a2)
{
  *(_QWORD *)this = &pplx::details::_Chore::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
