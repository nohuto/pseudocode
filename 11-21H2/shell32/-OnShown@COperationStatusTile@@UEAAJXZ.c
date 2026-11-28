/*
 * XREFs of ?OnShown@COperationStatusTile@@UEAAJXZ @ 0x180373B90
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x18037FDF0 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 */

__int64 __fastcall COperationStatusTile::OnShown(COperationStatusTile *this)
{
  if ( *((_BYTE *)this + 136) )
    COperationStatusTileRateChart::_RefreshCore(
      *((_QWORD *)this + 19),
      *(_BYTE *)(*((_QWORD *)this + 19) + 2029LL) != 0 ? 2 : 0);
  return 0LL;
}
