/*
 * XREFs of OlmSearchInterface @ 0x1C009BCD4
 * Callers:
 *     OlmNotifyDeleteInterface @ 0x1C008A880 (OlmNotifyDeleteInterface.c)
 *     OlmNotifyAddInterface @ 0x1C009B99C (OlmNotifyAddInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C009BBFC (OlmNotifyOffloadEventInterface.c)
 *     OlmNotifyWakeEventInterface @ 0x1C0144244 (OlmNotifyWakeEventInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmSearchInterface(int a1)
{
  __int64 result; // rax

  for ( result = InterfaceList; (__int64 *)result != &InterfaceList; result = *(_QWORD *)result )
  {
    if ( *(_DWORD *)(result + 100) == a1 )
      return result;
  }
  return 0LL;
}
