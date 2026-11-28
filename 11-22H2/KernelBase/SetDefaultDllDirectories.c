/*
 * XREFs of SetDefaultDllDirectories @ 0x18008B0E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall SetDefaultDllDirectories(DWORD DirectoryFlags)
{
  int v1; // eax

  v1 = LdrSetDefaultDllDirectories(DirectoryFlags);
  if ( v1 >= 0 )
    return 1;
  sub_18002BF60(v1);
  return 0;
}
