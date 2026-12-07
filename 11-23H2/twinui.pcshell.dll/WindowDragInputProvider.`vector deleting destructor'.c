/*
 * XREFs of ??_EWindowDragInputProvider@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1WindowDragInputProvider@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

WindowDragInputProvider *__fastcall WindowDragInputProvider::`vector deleting destructor'(
        WindowDragInputProvider *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = a2;
  WindowDragInputProvider::~WindowDragInputProvider(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
