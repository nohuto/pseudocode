/*
 * XREFs of ??_EIInvoker@UIThreadInvoker@@UEAAPEAXI@Z @ 0x180364C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UIThreadInvoker::IInvoker *__fastcall UIThreadInvoker::IInvoker::`vector deleting destructor'(
        UIThreadInvoker::IInvoker *this,
        char a2)
{
  *(_QWORD *)this = &UIThreadInvoker::IInvoker::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
