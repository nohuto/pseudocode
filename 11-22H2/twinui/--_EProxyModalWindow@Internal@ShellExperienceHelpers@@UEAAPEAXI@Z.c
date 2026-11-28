/*
 * XREFs of ??_EProxyModalWindow@Internal@ShellExperienceHelpers@@UEAAPEAXI@Z @ 0x1802411E0
 * Callers:
 *     ??_EProxyModalWindow@Internal@ShellExperienceHelpers@@WCA@EAAPEAXI@Z @ 0x1800E7340 (--_EProxyModalWindow@Internal@ShellExperienceHelpers@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1ProxyModalWindow@Internal@ShellExperienceHelpers@@UEAA@XZ @ 0x180240FE8 (--1ProxyModalWindow@Internal@ShellExperienceHelpers@@UEAA@XZ.c)
 */

ShellExperienceHelpers::Internal::ProxyModalWindow *__fastcall ShellExperienceHelpers::Internal::ProxyModalWindow::`vector deleting destructor'(
        ShellExperienceHelpers::Internal::ProxyModalWindow *this,
        char a2)
{
  ShellExperienceHelpers::Internal::ProxyModalWindow::~ProxyModalWindow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
