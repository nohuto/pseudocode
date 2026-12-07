/*
 * XREFs of ??_G_RefCounterBase@details@pplx@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

pplx::details::_RefCounterBase *__fastcall pplx::details::_RefCounterBase::`scalar deleting destructor'(
        pplx::details::_RefCounterBase *this,
        char a2)
{
  *(_QWORD *)this = &pplx::details::_RefCounterBase::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
