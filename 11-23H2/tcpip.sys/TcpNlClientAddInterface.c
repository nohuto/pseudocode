/*
 * XREFs of TcpNlClientAddInterface
 * Callers:
 *     <none>
 * Callees:
 *     OlmNotifyAddInterface
 */

void __fastcall TcpNlClientAddInterface(__int64 *a1, __int64 a2)
{
  OlmNotifyAddInterface(*a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 48LL), a1[1], a2);
}
