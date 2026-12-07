/*
 * XREFs of ?_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z
 * Callers:
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$element_cast@VCChartView@@@@YAPEAVCChartView@@PEAVElement@DirectUI@@@Z
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z
 *     ?s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND__@@PEAPEAV1@@Z
 */

__int64 __fastcall COperationStatusTile::_CreateRateChart(
        COperationStatusTile *this,
        int a2,
        struct OperationTileElement *a3)
{
  unsigned __int16 v6; // ax
  __int64 Descendent; // rax
  __int64 v8; // rax
  int Instance; // ebx

  v6 = StrToID((__int64)L"eltRateChart");
  Descendent = DirectUI::Element::FindDescendent((__int64)a3, v6);
  v8 = element_cast<CChartView>(Descendent);
  Instance = COperationStatusTileRateChart::s_CreateInstance(
               a2,
               v8,
               *((_DWORD *)this + 36),
               *((HWND *)this + 10),
               (COperationStatusTileRateChart **)this + 22);
  if ( Instance >= 0 && *((_BYTE *)this + 160) )
  {
    COperationStatusTileRateChart::_RefreshCore(
      *((HWND **)this + 22),
      *(_BYTE *)(*((_QWORD *)this + 22) + 2029LL) != 0 ? 2 : 0);
  }
  return (unsigned int)Instance;
}
