/*
 * XREFs of ?ConfirmConflict@CTransferConfirmationProxy@@UEAAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 */

__int64 __fastcall CTransferConfirmationProxy::ConfirmConflict(
        CTransferConfirmationProxy *this,
        HWND *a2,
        struct ISyncMgrConflictItems *a3,
        struct CONFIRM_CONFLICT_RESULT *a4,
        struct ISyncMgrConflictResolutionItems **a5)
{
  return CConflictResolutionDlg::ShowDialog(a2, a3, a4, a5);
}
