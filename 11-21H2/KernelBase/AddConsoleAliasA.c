/*
 * XREFs of AddConsoleAliasA @ 0x18013BA80
 * Callers:
 *     <none>
 * Callees:
 *     AddConsoleAliasInternal @ 0x18013BAE0 (AddConsoleAliasInternal.c)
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
  return AddConsoleAliasInternal((_DWORD)Source, v6, (_DWORD)Target, v3, (__int64)ExeName, 0);
}
