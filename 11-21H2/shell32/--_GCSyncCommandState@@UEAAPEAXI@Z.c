/*
 * XREFs of ??_GCSyncCommandState@@UEAAPEAXI@Z @ 0x180022990
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommandStateBase@@MEAA@XZ @ 0x1800229CC (--1CCommandStateBase@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CSyncCommandState *__fastcall CSyncCommandState::`scalar deleting destructor'(CSyncCommandState *this, char a2)
{
  CCommandStateBase::~CCommandStateBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x38uLL);
  return this;
}
