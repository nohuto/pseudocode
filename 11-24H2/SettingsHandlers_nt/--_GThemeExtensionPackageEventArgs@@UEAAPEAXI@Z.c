/*
 * XREFs of ??_GThemeExtensionPackageEventArgs@@UEAAPEAXI@Z @ 0x1802A7750
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ThemeExtensionPackageEventArgs@@UEAA@XZ @ 0x1802A7640 (--1ThemeExtensionPackageEventArgs@@UEAA@XZ.c)
 */

HSTRING *__fastcall ThemeExtensionPackageEventArgs::`scalar deleting destructor'(HSTRING *this, char a2)
{
  ThemeExtensionPackageEventArgs::~ThemeExtensionPackageEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
