/*
 * XREFs of Ipv4pSendRedirect
 * Callers:
 *     <none>
 * Callees:
 *     IppSendErrorList
 */

void __fastcall Ipv4pSendRedirect(_QWORD *a1, __int64 a2)
{
  IppSendErrorList(0, (__int64)&Ipv4Global, a1, 5, 0, *(_DWORD *)(a2 + 136));
}
