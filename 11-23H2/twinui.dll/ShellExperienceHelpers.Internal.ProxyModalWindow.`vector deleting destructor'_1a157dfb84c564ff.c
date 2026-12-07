/*
 * XREFs of ??_EProxyModalWindow@Internal@ShellExperienceHelpers@@UEAAPEAXI@Z
 * Callers:
 *     ??_EProxyModalWindow@Internal@ShellExperienceHelpers@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1ProxyModalWindow@Internal@ShellExperienceHelpers@@UEAA@XZ
 */

ShellExperienceHelpers::Internal::ProxyModalWindow *__fastcall ShellExperienceHelpers::Internal::ProxyModalWindow::`vector deleting destructor'(
        ShellExperienceHelpers::Internal::ProxyModalWindow *this,
        char a2)
{
  ShellExperienceHelpers::Internal::ProxyModalWindow::~ProxyModalWindow(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
