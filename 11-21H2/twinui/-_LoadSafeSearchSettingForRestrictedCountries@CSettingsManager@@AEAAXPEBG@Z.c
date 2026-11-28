/*
 * XREFs of ?_LoadSafeSearchSettingForRestrictedCountries@CSettingsManager@@AEAAXPEBG@Z @ 0x1801C15D4
 * Callers:
 *     ?RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z @ 0x1801C0444 (-RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSettingsManager::_LoadSafeSearchSettingForRestrictedCountries(CSettingsManager *this, const WCHAR *a2)
{
  LPCWCH *v3; // rdi
  unsigned int v5; // ebx

  v3 = (LPCWCH *)&CSettingsManager::c_pszRestrictedCountryCodeList;
  v5 = 0;
  while ( CompareStringOrdinal(a2, -1, *v3, -1, 1) != 2 )
  {
    ++v5;
    ++v3;
    if ( v5 >= 0x1B )
      return;
  }
  *((_DWORD *)this + 24) = 1;
}
