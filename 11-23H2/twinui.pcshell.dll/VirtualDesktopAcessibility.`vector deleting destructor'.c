/*
 * XREFs of ??_EVirtualDesktopAcessibility@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VirtualDesktopAcessibility@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

VirtualDesktopAcessibility *__fastcall VirtualDesktopAcessibility::`vector deleting destructor'(
        VirtualDesktopAcessibility *this,
        char a2)
{
  VirtualDesktopAcessibility::~VirtualDesktopAcessibility(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
