/*
 * XREFs of FlpGetIsolationId @ 0x1C01BEC94
 * Callers:
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C01BEEA0 (FlpSplitNetBufferListChainByIsolationId.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpGetIsolationId(__int64 a1, __int64 a2)
{
  int v2; // r8d
  int v3; // r8d
  int v4; // r8d

  v2 = *(_DWORD *)(a1 + 1380);
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( !v3 )
      return *(_DWORD *)(a2 + 304) & 0xFFFFFF;
    v4 = v3 - 1;
    if ( !v4 )
      return *(_DWORD *)(a2 + 304) & 0xFFFFFF;
    if ( v4 == 1 )
      return (*(_DWORD *)(a2 + 176) >> 4) & 0xFFF;
  }
  return 0LL;
}
