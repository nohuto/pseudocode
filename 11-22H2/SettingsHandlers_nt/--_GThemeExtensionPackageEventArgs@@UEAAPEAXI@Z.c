/*
 * XREFs of ??_GThemeExtensionPackageEventArgs@@UEAAPEAXI@Z @ 0x180253ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1ThemeExtensionPackageEventArgs@@UEAA@XZ @ 0x180253DC8 (--1ThemeExtensionPackageEventArgs@@UEAA@XZ.c)
 */

HSTRING *__fastcall ThemeExtensionPackageEventArgs::`scalar deleting destructor'(HSTRING *this, char a2)
{
  ThemeExtensionPackageEventArgs::~ThemeExtensionPackageEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
