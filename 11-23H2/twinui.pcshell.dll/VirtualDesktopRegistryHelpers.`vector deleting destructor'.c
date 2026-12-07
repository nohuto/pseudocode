/*
 * XREFs of ??_EVirtualDesktopRegistryHelpers@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VirtualDesktopRegistryHelpers@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

VirtualDesktopRegistryHelpers *__fastcall VirtualDesktopRegistryHelpers::`vector deleting destructor'(
        VirtualDesktopRegistryHelpers *this,
        char a2)
{
  VirtualDesktopRegistryHelpers::~VirtualDesktopRegistryHelpers(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
