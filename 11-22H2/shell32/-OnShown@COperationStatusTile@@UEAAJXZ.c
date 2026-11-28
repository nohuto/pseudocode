/*
 * XREFs of ?OnShown@COperationStatusTile@@UEAAJXZ @ 0x1803FA100
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x1801BB94C (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 */

__int64 __fastcall COperationStatusTile::OnShown(HWND **this)
{
  if ( *((_BYTE *)this + 136) )
    COperationStatusTileRateChart::_RefreshCore(this[19], *((_BYTE *)this[19] + 2029) != 0 ? 2 : 0);
  return 0LL;
}
