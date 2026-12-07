/*
 * XREFs of ?QueryInterface@CConflictDialogData@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CConflictDialogData@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CConflictDialogData::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CConflictDialogData::QueryInterface((CConflictDialogData *)(a1 - 8), a2, a3);
}
