/*
 * XREFs of ??_GCExecuteAppIDAndActivationContext@@UEAAPEAXI@Z @ 0x180469DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x18000E454 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CExecuteAppIDAndActivationContext *__fastcall CExecuteAppIDAndActivationContext::`scalar deleting destructor'(
        CExecuteAppIDAndActivationContext *this,
        char a2)
{
  *((_DWORD *)this + 33) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
