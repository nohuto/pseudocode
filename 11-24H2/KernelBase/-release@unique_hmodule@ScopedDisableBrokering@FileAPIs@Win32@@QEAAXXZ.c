/*
 * XREFs of ?release@unique_hmodule@ScopedDisableBrokering@FileAPIs@Win32@@QEAAXXZ @ 0x180125020
 * Callers:
 *     ?IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ @ 0x180105810 (-IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ.c)
 * Callees:
 *     FreeLibrary @ 0x180019720 (FreeLibrary.c)
 */

void __fastcall Win32::FileAPIs::ScopedDisableBrokering::unique_hmodule::release(HMODULE *this)
{
  HMODULE v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    FreeLibrary(v2);
    *this = 0LL;
  }
}
