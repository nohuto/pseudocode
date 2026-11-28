/*
 * XREFs of ?TaskbarRaised@CEdgeUiManager@@UEAAJXZ @ 0x18000EE10
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideHint@CEdgeUiManager@@AEAAX_N@Z @ 0x18000EE30 (-_HideHint@CEdgeUiManager@@AEAAX_N@Z.c)
 */

__int64 __fastcall CEdgeUiManager::TaskbarRaised(CEdgeUiManager *this)
{
  CEdgeUiManager::_HideHint((CEdgeUiManager *)((char *)this - 144), 1);
  return 0LL;
}
