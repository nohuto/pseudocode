/*
 * XREFs of ??_ECExecuteOpenSearchDescription@@UEAAPEAXI@Z @ 0x1802B2080
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExecuteCommandBase@@MEAA@XZ @ 0x180105F10 (--1CExecuteCommandBase@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CExecuteOpenSearchDescription *__fastcall CExecuteOpenSearchDescription::`vector deleting destructor'(
        CExecuteOpenSearchDescription *this,
        char a2)
{
  CExecuteCommandBase::~CExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
