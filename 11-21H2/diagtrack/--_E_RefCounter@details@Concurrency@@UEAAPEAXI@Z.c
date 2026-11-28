/*
 * XREFs of ??_E_RefCounter@details@Concurrency@@UEAAPEAXI@Z @ 0x18018FC80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

Concurrency::details::_RefCounter *__fastcall Concurrency::details::_RefCounter::`vector deleting destructor'(
        Concurrency::details::_RefCounter *this,
        char a2)
{
  *(_QWORD *)this = &Concurrency::details::_RefCounter::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
