/*
 * XREFs of SeUnregisterImageVerificationCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExUnregisterCallback
 */

void SeUnregisterImageVerificationCallback(PVOID CallbackHandle)
{
  _InterlockedDecrement(&dword_140D0CC8C);
  ExUnregisterCallback(CallbackHandle);
}
