/*
 * XREFs of ??_EAppResizeView@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AppResizeView@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

AppResizeView *__fastcall AppResizeView::`vector deleting destructor'(AppResizeView *this, char a2)
{
  AppResizeView::~AppResizeView(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
