/*
 * XREFs of Ipv6pSendRedirect
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6pSendRedirectHelper
 */

void __fastcall Ipv6pSendRedirect(__int64 a1, __int64 a2)
{
  Ipv6pSendRedirectHelper(*(_OWORD **)(a1 + 240), *(_QWORD *)(a1 + 256), a2, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL));
}
