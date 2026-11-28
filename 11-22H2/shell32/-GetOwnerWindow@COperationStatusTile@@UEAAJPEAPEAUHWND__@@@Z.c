/*
 * XREFs of ?GetOwnerWindow@COperationStatusTile@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800E7B50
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
