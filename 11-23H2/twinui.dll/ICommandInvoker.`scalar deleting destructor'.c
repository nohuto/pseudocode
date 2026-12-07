/*
 * XREFs of ??_GICommandInvoker@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ICommandInvoker *__fastcall ICommandInvoker::`scalar deleting destructor'(ICommandInvoker *this, char a2)
{
  *(_QWORD *)this = &ICommandInvoker::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
