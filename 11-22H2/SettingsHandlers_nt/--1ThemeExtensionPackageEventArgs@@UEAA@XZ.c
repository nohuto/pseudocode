/*
 * XREFs of ??1ThemeExtensionPackageEventArgs@@UEAA@XZ @ 0x180253DC8
 * Callers:
 *     ??_GThemeExtensionPackageEventArgs@@UEAAPEAXI@Z @ 0x180253ED0 (--_GThemeExtensionPackageEventArgs@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ThemeExtensionPackageEventArgs::~ThemeExtensionPackageEventArgs(HSTRING *this)
{
  volatile int *v2; // rdx

  WindowsDeleteString(this[9]);
  this[9] = 0LL;
  WindowsDeleteString(this[8]);
  this[8] = 0LL;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase>(
    (__int64)this,
    v2);
}
