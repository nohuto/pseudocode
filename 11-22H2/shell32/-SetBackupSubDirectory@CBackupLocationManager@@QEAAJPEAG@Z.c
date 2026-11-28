/*
 * XREFs of ?SetBackupSubDirectory@CBackupLocationManager@@QEAAJPEAG@Z @ 0x180597AF0
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x18059501C (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBackupLocationManager::SetBackupSubDirectory(LPWSTR *this, unsigned __int16 *a2)
{
  return SHStrDupW(a2, this);
}
