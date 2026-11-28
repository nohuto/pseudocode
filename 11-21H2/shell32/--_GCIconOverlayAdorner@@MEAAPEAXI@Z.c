/*
 * XREFs of ??_GCIconOverlayAdorner@@MEAAPEAXI@Z @ 0x1801745D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CIconOverlayAdorner *__fastcall CIconOverlayAdorner::`scalar deleting destructor'(CIconOverlayAdorner *this, char a2)
{
  *(_QWORD *)this = &CAdornerBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
