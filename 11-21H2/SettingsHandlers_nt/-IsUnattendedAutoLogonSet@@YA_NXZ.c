/*
 * XREFs of ?IsUnattendedAutoLogonSet@@YA_NXZ @ 0x1800AEA50
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180054290 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 */

char IsUnattendedAutoLogonSet(void)
{
  int BOOL; // eax
  char v1; // cl
  int v3; // [rsp+30h] [rbp+8h] BYREF

  BOOL = SHRegGetBOOL(
           HKEY_LOCAL_MACHINE,
           (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\OOBE",
           (const WCHAR *)L"UnattendSetAutologon",
           &v3);
  v1 = 0;
  if ( BOOL >= 0 )
    return v3 != 0;
  return v1;
}
