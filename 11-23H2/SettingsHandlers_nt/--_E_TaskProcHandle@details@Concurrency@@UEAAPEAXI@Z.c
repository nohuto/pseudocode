/*
 * XREFs of ??_E_TaskProcHandle@details@Concurrency@@UEAAPEAXI@Z @ 0x180061210
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 */

Concurrency::details::_TaskProcHandle *__fastcall Concurrency::details::_TaskProcHandle::`vector deleting destructor'(
        Concurrency::details::_TaskProcHandle *this,
        char a2)
{
  *(_QWORD *)this = &Concurrency::details::_TaskProcHandle::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
