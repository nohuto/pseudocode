/*
 * XREFs of ??_GCIconOverlayAdorner@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

CIconOverlayAdorner *__fastcall CIconOverlayAdorner::`scalar deleting destructor'(CIconOverlayAdorner *this, char a2)
{
  *(_QWORD *)this = &CAdornerBase::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
