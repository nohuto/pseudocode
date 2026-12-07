/*
 * XREFs of ?TabletModeWnfCallback@CDesktopManager@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopManager::TabletModeWnfCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        DWORD *CallbackContext,
        int *Buffer,
        ULONG Length)
{
  if ( Length == 4 && CallbackContext )
  {
    PostThreadMessageW(*CallbackContext, 0x401u, *Buffer, 0LL);
  }
  return 0LL;
}
