/*
 * XREFs of ?OnShown@COperationStatusTile@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z
 */

__int64 __fastcall COperationStatusTile::OnShown(HWND **this)
{
  if ( *((_BYTE *)this + 136) )
  {
    COperationStatusTileRateChart::_RefreshCore(this[19], *((_BYTE *)this[19] + 2029) != 0 ? 2 : 0);
  }
  return 0LL;
}
