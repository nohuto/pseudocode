/*
 * XREFs of ??_GMultitaskingViewDragVisual@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MultitaskingViewDragVisual@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

MultitaskingViewDragVisual *__fastcall MultitaskingViewDragVisual::`scalar deleting destructor'(
        MultitaskingViewDragVisual *this,
        char a2)
{
  MultitaskingViewDragVisual::~MultitaskingViewDragVisual(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
