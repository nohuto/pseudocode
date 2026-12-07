/*
 * XREFs of ??_ENPSMDesktopShellComponent@@UEAAPEAXI@Z
 * Callers:
 *     ??_ENPSMDesktopShellComponent@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1NPSMDesktopShellComponent@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

NPSMDesktopShellComponent *__fastcall NPSMDesktopShellComponent::`vector deleting destructor'(
        NPSMDesktopShellComponent *this,
        char a2)
{
  NPSMDesktopShellComponent::~NPSMDesktopShellComponent(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
