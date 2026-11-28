/*
 * XREFs of AddConsoleAliasA @ 0x180171CE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180171D40 @ 0x180171D40 (sub_180171D40.c)
 */

BOOL __stdcall AddConsoleAliasA(LPSTR Source, LPSTR Target, LPSTR ExeName)
{
  __int64 v3; // r9
  __int64 v6; // rdx

  v3 = -1LL;
  if ( Source )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( Source[v6] );
  }
  else
  {
    LODWORD(v6) = 0;
  }
  if ( (unsigned __int64)(Target - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    LODWORD(Target) = 0;
    LODWORD(v3) = 0;
  }
  else
  {
    do
      ++v3;
    while ( Target[v3] );
  }
  return sub_180171D40((_DWORD)Source, v6, (_DWORD)Target, v3, (__int64)ExeName, 0);
}
