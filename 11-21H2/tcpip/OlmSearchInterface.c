/*
 * XREFs of OlmSearchInterface @ 0x1C00A5110
 * Callers:
 *     OlmNotifyDeleteInterface @ 0x1C0093350 (OlmNotifyDeleteInterface.c)
 *     OlmNotifyAddInterface @ 0x1C00A480C (OlmNotifyAddInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C00A5000 (OlmNotifyOffloadEventInterface.c)
 *     OlmNotifyWakeEventInterface @ 0x1C0132954 (OlmNotifyWakeEventInterface.c)
 * Callees:
 *     <none>
 */

PVOID *__fastcall OlmSearchInterface(int a1)
{
  PVOID *result; // rax

  for ( result = (PVOID *)InterfaceList; result != &InterfaceList; result = (PVOID *)*result )
  {
    if ( *((_DWORD *)result + 25) == a1 )
      return result;
  }
  return 0LL;
}
