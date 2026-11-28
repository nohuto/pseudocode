/*
 * XREFs of ?GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z @ 0x1804CE73C
 * Callers:
 *     ?_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AEAAJPEBG_N@Z @ 0x1802FBACC (-_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AEAAJPEBG_N@Z.c)
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x1804CE2EC (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800DC44C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z @ 0x1804CF3B4 (-_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z.c)
 */

LSTATUS __fastcall GetBrowserProgIdsFromRegistry(const unsigned __int16 *a1, unsigned __int16 (*a2)[2][39])
{
  HKEY *v3; // rbx
  LSTATUS result; // eax
  unsigned int v6; // edi
  unsigned __int16 v7[264]; // [rsp+30h] [rbp-238h] BYREF

  v3 = (HKEY *)&unk_1806C84D0;
  result = -2147024894;
  v6 = 0;
  do
  {
    if ( v6 >= 2 )
      break;
    result = SHRegGetStringEx(*v3, L"Software\\RegisteredApplications", a1, 2u, v7, 0x104u);
    if ( result >= 0 )
      result = _EnumerateBrowserProgIdsFromAppRegPath(*v3, v7, a2);
    ++v6;
    ++v3;
  }
  while ( result < 0 );
  return result;
}
