/*
 * XREFs of UdpNlClientReceivePreValidatedDatagrams @ 0x1C00B5E30
 * Callers:
 *     <none>
 * Callees:
 *     UdpReceiveDatagrams @ 0x1C005F730 (UdpReceiveDatagrams.c)
 */

void __fastcall UdpNlClientReceivePreValidatedDatagrams(__int64 *a1)
{
  UdpReceiveDatagrams(*a1, a1[2]);
}
