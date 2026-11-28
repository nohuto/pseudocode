/*
 * XREFs of ??_ECExecuteOpenSearchDescription@@UEAAPEAXI@Z @ 0x180309160
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CExecuteCommandBase@@MEAA@XZ @ 0x1802526A0 (--1CExecuteCommandBase@@MEAA@XZ.c)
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
