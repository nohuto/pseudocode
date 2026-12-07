/*
 * XREFs of KeDeregisterNmiCallback
 * Callers:
 *     <none>
 * Callees:
 *     KiDeregisterNmiSxCallback
 */

NTSTATUS __stdcall KeDeregisterNmiCallback(PVOID Handle)
{
  return KiDeregisterNmiSxCallback(Handle);
}
