/*
 * XREFs of ??_GCBaseDlg@@MEAAPEAXI@Z @ 0x18052E690
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CBaseDlg *__fastcall CBaseDlg::`scalar deleting destructor'(CBaseDlg *this, char a2)
{
  *(_QWORD *)this = &CBaseDlg::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
