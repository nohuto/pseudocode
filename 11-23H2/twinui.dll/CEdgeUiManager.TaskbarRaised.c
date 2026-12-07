/*
 * XREFs of ?TaskbarRaised@CEdgeUiManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideHint@CEdgeUiManager@@AEAAX_N@Z
 */

__int64 __fastcall CEdgeUiManager::TaskbarRaised(CEdgeUiManager *this)
{
  CEdgeUiManager::_HideHint((CEdgeUiManager *)((char *)this - 144));
  return 0LL;
}
