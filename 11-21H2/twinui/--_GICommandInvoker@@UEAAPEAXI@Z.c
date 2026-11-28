/*
 * XREFs of ??_GICommandInvoker@@UEAAPEAXI@Z @ 0x180377590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ICommandInvoker *__fastcall ICommandInvoker::`scalar deleting destructor'(ICommandInvoker *this, char a2)
{
  *(_QWORD *)this = &ICommandInvoker::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
