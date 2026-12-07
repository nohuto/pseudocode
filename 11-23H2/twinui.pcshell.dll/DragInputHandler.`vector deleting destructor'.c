/*
 * XREFs of ??_EDragInputHandler@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DragInputHandler@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

DragInputHandler *__fastcall DragInputHandler::`vector deleting destructor'(DragInputHandler *this, char a2)
{
  DragInputHandler::~DragInputHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
