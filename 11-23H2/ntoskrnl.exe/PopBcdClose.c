/*
 * XREFs of PopBcdClose
 * Callers:
 *     PopAdaptiveInitializeBootContext
 *     PopAdaptivePersistSystemInitatedRebootState
 * Callees:
 *     BcdCloseStore
 */

NTSTATUS __fastcall PopBcdClose(void *a1)
{
  return BcdCloseStore(a1);
}
