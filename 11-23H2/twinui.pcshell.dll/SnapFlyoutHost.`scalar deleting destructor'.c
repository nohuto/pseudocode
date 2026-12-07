/*
 * XREFs of ??_GSnapFlyoutHost@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SnapFlyoutHost@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SnapFlyoutHost *__fastcall SnapFlyoutHost::`scalar deleting destructor'(SnapFlyoutHost *this, char a2)
{
  SnapFlyoutHost::~SnapFlyoutHost(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
