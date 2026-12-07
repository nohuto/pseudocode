/*
 * XREFs of PopUmpoMessageCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopUmpoProcessMessages
 */

void __fastcall PopUmpoMessageCallback(PVOID CallbackContext, PVOID Argument1, PVOID Argument2)
{
  PopUmpoProcessMessages();
}
