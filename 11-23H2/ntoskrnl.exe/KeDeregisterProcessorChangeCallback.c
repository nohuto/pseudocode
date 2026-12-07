/*
 * XREFs of KeDeregisterProcessorChangeCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExUnregisterCallback
 */

void __stdcall KeDeregisterProcessorChangeCallback(PVOID CallbackHandle)
{
  ExUnregisterCallback(CallbackHandle);
}
