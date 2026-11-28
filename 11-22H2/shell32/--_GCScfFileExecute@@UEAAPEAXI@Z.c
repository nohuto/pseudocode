/*
 * XREFs of ??_GCScfFileExecute@@UEAAPEAXI@Z @ 0x1802527B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CExecuteCommandBase@@MEAA@XZ @ 0x180252710 (--1CExecuteCommandBase@@MEAA@XZ.c)
 */

CScfFileExecute *__fastcall CScfFileExecute::`scalar deleting destructor'(CScfFileExecute *this, char a2)
{
  CExecuteCommandBase::~CExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
