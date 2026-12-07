/*
 * XREFs of ?GetTileType@ConflictItemTile@@QEAA?AW4RESOLUTION_TYPE@@XZ
 * Callers:
 *     ?OnEvent@ConflictItemTile@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ConflictItemTile::GetTileType(__int64 a1)
{
  __int64 Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(a1, (__int64)ConflictItemTile::TileTypeProp, 2LL, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
