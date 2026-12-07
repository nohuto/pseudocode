/*
 * XREFs of PopBcdOpen
 * Callers:
 *     PopAdaptiveInitializeBootContext
 *     PopAdaptivePersistSystemInitatedRebootState
 * Callees:
 *     BcdOpenStore
 */

NTSTATUS __fastcall PopBcdOpen(PHANDLE BcdStoreHandle)
{
  return BcdOpenStore(0LL, BCD_OPEN_SYNC_FIRMWARE_ENTRIES, BcdStoreHandle);
}
