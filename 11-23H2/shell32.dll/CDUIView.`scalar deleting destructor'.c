/*
 * XREFs of ??_GCDUIView@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDUIView@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDUIView *__fastcall CDUIView::`scalar deleting destructor'(CDUIView *this, char a2)
{
  CDUIView::~CDUIView(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
