/*
 * XREFs of ?GetOperationType@COperationStatusTile@@UEAAJPEAW4OPERATION_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::GetOperationType(COperationStatusTile *this, enum OPERATION_TYPE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 30);
  return 0LL;
}
