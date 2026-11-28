/*
 * XREFs of GetConsoleAliasA @ 0x18015B840
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleAliasInternal @ 0x18015B9F0 (GetConsoleAliasInternal.c)
 */

DWORD __stdcall GetConsoleAliasA(LPSTR Source, LPSTR TargetBuffer, DWORD TargetBufferLength, LPSTR ExeName)
{
  int v4; // eax
  __int64 v5; // rdx

  v4 = (int)TargetBuffer;
  if ( Source )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( Source[v5] );
  }
  else
  {
    LODWORD(v5) = 0;
  }
  return GetConsoleAliasInternal((_DWORD)Source, v5, v4, TargetBufferLength, (__int64)ExeName, 0);
}
