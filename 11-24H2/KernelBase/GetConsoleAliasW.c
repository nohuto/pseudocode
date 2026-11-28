/*
 * XREFs of GetConsoleAliasW @ 0x18015BB20
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleAliasInternal @ 0x18015B9F0 (GetConsoleAliasInternal.c)
 */

DWORD __stdcall GetConsoleAliasW(LPWSTR Source, LPWSTR TargetBuffer, DWORD TargetBufferLength, LPWSTR ExeName)
{
  __int64 v5; // rdx
  int v6; // edx

  if ( Source )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( Source[v5] );
    v6 = 2 * v5;
  }
  else
  {
    v6 = 0;
  }
  return GetConsoleAliasInternal((__int64)Source, v6, (__int64)TargetBuffer, TargetBufferLength, (__int64)ExeName, 1);
}
