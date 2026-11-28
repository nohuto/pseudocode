/*
 * XREFs of TcpNlClientUpdateInterface @ 0x1C009DAF0
 * Callers:
 *     <none>
 * Callees:
 *     OlmUpdateInterface @ 0x1C009DB14 (OlmUpdateInterface.c)
 */

__int64 __fastcall TcpNlClientUpdateInterface(_QWORD *a1, __int64 a2, unsigned int a3)
{
  return OlmUpdateInterface(*a1, a1[1], a2, a3);
}
