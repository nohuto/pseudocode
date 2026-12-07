/*
 * XREFs of ?CreateElementForItem@CAppListTileFactory@@UEAAJPEAUIShellItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall CAppListTileFactory::CreateElementForItem(__int64 a1, struct IShellItem *a2, int a3, _QWORD *a4)
{
  *a4 = 0LL;
  return CAppListTileFactory::_CreateElementForItem(a1, a2, 0LL, a3, a4);
}
