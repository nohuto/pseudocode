/*
 * XREFs of ?GetOwnerWindow@COperationStatusTile@@UEAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::GetOwnerWindow(COperationStatusTile *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 6);
  return 0LL;
}
