/*
 * XREFs of ??_GCPlayExecute@@UEAAPEAXI@Z @ 0x180309AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CPlayExecute@@UEAA@XZ @ 0x1802FC970 (--1CPlayExecute@@UEAA@XZ.c)
 */

CPlayExecute *__fastcall CPlayExecute::`scalar deleting destructor'(CPlayExecute *this, char a2)
{
  CPlayExecute::~CPlayExecute(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
