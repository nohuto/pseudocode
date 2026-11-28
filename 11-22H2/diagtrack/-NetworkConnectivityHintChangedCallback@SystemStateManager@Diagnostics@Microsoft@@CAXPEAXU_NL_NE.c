/*
 * XREFs of ?NetworkConnectivityHintChangedCallback@SystemStateManager@Diagnostics@Microsoft@@CAXPEAXU_NL_NETWORK_CONNECTIVITY_HINT@@@Z @ 0x1801B6750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::SystemStateManager::NetworkConnectivityHintChangedCallback(
        void *a1,
        _DWORD *a2)
{
  BOOL result; // eax

  if ( *a2 )
    return SetEvent(a1);
  return result;
}
