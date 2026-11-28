/*
 * XREFs of TcpNlClientDeleteInterface @ 0x1C008AFE0
 * Callers:
 *     <none>
 * Callees:
 *     OlmNotifyDeleteInterface @ 0x1C008B000 (OlmNotifyDeleteInterface.c)
 */

__int64 __fastcall TcpNlClientDeleteInterface(_QWORD *a1)
{
  return OlmNotifyDeleteInterface(*a1, *(unsigned int *)(a1[1] + 8LL));
}
