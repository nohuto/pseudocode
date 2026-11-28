/*
 * XREFs of GetConsoleAliasW @ 0x1801721F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801720E0 @ 0x1801720E0 (sub_1801720E0.c)
 */

DWORD __stdcall GetConsoleAliasW(LPWSTR Source, LPWSTR TargetBuffer, DWORD TargetBufferLength, LPWSTR ExeName)
{
  __int64 v4; // rax
  __int16 v5; // ax

  if ( Source )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( Source[v4] );
    v5 = 2 * v4;
  }
  else
  {
    v5 = 0;
  }
  return sub_1801720E0((__int64)Source, v5, (__int64)TargetBuffer, TargetBufferLength, (__int64)ExeName, 1);
}
