/*
 * XREFs of ?_GetActionableStatus@DevicesUI@@AEAA?AW4ActionableStatus@@XZ @ 0x180431CD8
 * Callers:
 *     ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x180432E88 (-_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x180433878 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DevicesUI::_GetActionableStatus(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 688);
  result = 0LL;
  if ( !*(_BYTE *)(v1 + 1) )
  {
    if ( *(_BYTE *)(v1 + 12) )
      return 1LL;
    return 2LL;
  }
  if ( !*(_BYTE *)(v1 + 12) )
    return 2LL;
  if ( !*(_DWORD *)(v1 + 4) )
    return 1LL;
  return result;
}
