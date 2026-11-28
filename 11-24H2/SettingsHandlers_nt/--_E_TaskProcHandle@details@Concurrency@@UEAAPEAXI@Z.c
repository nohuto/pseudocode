/*
 * XREFs of ??_E_TaskProcHandle@details@Concurrency@@UEAAPEAXI@Z @ 0x1800A6240
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
