/*
 * XREFs of ?_GetDesiredWindowDimensionsFromTileArea@COperationStatusService@@AEAAXPEAVElement@DirectUI@@PEAH1@Z
 * Callers:
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ
 * Callees:
 *     ?_CalculateTileToWindowAdjustment@COperationStatusService@@AEAA?AUtagSIZE@@XZ
 */

void __fastcall COperationStatusService::_GetDesiredWindowDimensionsFromTileArea(
        COperationStatusService *this,
        struct DirectUI::Element *a2,
        int *a3,
        int *a4)
{
  __int64 DesiredSize; // rbx
  int Width; // eax
  int v10; // [rsp+50h] [rbp+18h] BYREF
  int v11; // [rsp+54h] [rbp+1Ch]

  DesiredSize = DirectUI::Element::GetDesiredSize((__int64)a2);
  COperationStatusService::_CalculateTileToWindowAdjustment(this, (struct tagSIZE)&v10);
  *a4 = v11 + *(_DWORD *)(DesiredSize + 4);
  Width = DirectUI::Element::GetWidth((__int64)a2);
  *a3 = v10 + Width;
}
