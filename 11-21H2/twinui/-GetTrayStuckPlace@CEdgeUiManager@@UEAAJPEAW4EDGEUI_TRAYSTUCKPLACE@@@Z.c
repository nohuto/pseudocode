/*
 * XREFs of ?GetTrayStuckPlace@CEdgeUiManager@@UEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x18009E340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiManager::GetTrayStuckPlace(CEdgeUiManager *this, enum EDGEUI_TRAYSTUCKPLACE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 122);
  return 0LL;
}
