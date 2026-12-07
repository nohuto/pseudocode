/*
 * XREFs of ?GetDirtyFlags@COperationDataProvider@@UEAAJPEAW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationDataProvider::GetDirtyFlags(
        COperationDataProvider *this,
        enum OPERATION_STATUS_DATA_DIRTY_FLAGS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 18);
  return 0LL;
}
