/*
 * XREFs of UdpNlClientReceiveDatagrams
 * Callers:
 *     <none>
 * Callees:
 *     UdpReceiveDatagrams
 */

void __fastcall UdpNlClientReceiveDatagrams(__int64 a1)
{
  UdpReceiveDatagrams(*(_QWORD *)a1, *(__int64 **)(a1 + 16));
}
