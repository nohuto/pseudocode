/*
 * XREFs of ??_EIInvoker@UIThreadInvoker@@UEAAPEAXI@Z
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
  {
    operator delete((__int64)this);
  }
  return this;
}
