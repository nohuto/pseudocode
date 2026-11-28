/*
 * XREFs of Ipv4pSendRedirect @ 0x1C01B0C00
 * Callers:
 *     <none>
 * Callees:
 *     IppSendErrorList @ 0x1C01915B0 (IppSendErrorList.c)
 */

void __fastcall Ipv4pSendRedirect(_QWORD *a1, __int64 a2)
{
  IppSendErrorList(0, (__int64)&Ipv4Global, a1, 5, 0, *(_DWORD *)(a2 + 136));
}
