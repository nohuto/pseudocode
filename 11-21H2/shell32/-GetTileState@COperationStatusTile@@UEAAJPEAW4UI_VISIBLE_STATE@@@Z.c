/*
 * XREFs of ?GetTileState@COperationStatusTile@@UEAAJPEAW4UI_VISIBLE_STATE@@@Z @ 0x1800F2B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::GetTileState(COperationStatusTile *this, enum UI_VISIBLE_STATE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 48);
  return 0LL;
}
