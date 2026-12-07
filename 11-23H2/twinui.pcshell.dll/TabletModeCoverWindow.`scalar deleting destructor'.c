/*
 * XREFs of ??_GTabletModeCoverWindow@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TabletModeCoverWindow@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

TabletModeCoverWindow *__fastcall TabletModeCoverWindow::`scalar deleting destructor'(
        TabletModeCoverWindow *this,
        char a2)
{
  TabletModeCoverWindow::~TabletModeCoverWindow(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
