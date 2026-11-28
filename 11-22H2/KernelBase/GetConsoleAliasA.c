/*
 * XREFs of GetConsoleAliasA @ 0x180171F70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801720E0 @ 0x1801720E0 (sub_1801720E0.c)
 */

DWORD __stdcall GetConsoleAliasA(LPSTR Source, LPSTR TargetBuffer, DWORD TargetBufferLength, LPSTR ExeName)
{
  __int64 v4; // rax

  if ( Source )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( Source[v4] );
  }
  else
  {
    LODWORD(v4) = 0;
  }
  return sub_1801720E0((_DWORD)Source, v4, (_DWORD)TargetBuffer, TargetBufferLength, (__int64)ExeName, 0);
}
