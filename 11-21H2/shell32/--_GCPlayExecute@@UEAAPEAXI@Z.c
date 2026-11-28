/*
 * XREFs of ??_GCPlayExecute@@UEAAPEAXI@Z @ 0x1802B2240
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CPlayExecute@@UEAA@XZ @ 0x1802A6BFC (--1CPlayExecute@@UEAA@XZ.c)
 */

CPlayExecute *__fastcall CPlayExecute::`scalar deleting destructor'(CPlayExecute *this, char a2)
{
  CPlayExecute::~CPlayExecute(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
