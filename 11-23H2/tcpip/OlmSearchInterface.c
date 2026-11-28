/*
 * XREFs of OlmSearchInterface @ 0x1C009C454
 * Callers:
 *     OlmNotifyDeleteInterface @ 0x1C008B000 (OlmNotifyDeleteInterface.c)
 *     OlmNotifyAddInterface @ 0x1C009C11C (OlmNotifyAddInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C009C37C (OlmNotifyOffloadEventInterface.c)
 *     OlmNotifyWakeEventInterface @ 0x1C0144D64 (OlmNotifyWakeEventInterface.c)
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
