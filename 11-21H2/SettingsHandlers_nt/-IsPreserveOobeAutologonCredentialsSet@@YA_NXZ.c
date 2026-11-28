/*
 * XREFs of ?IsPreserveOobeAutologonCredentialsSet@@YA_NXZ @ 0x1800AE700
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180054290 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 */

bool IsPreserveOobeAutologonCredentialsSet(void)
{
  char v0; // bl
  int v2; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v2 = 0;
  if ( (int)SHRegGetBOOL(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Stats",
              (const WCHAR *)L"PreserveOobeAutologonCredentials",
              &v2) >= 0 )
    return v2 != 0;
  return v0;
}
