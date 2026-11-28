/*
 * XREFs of UdpNlClientReceivePreValidatedDatagrams @ 0x1C00B5500
 * Callers:
 *     <none>
 * Callees:
 *     UdpReceiveDatagrams @ 0x1C005EFB0 (UdpReceiveDatagrams.c)
 */

void __fastcall UdpNlClientReceivePreValidatedDatagrams(__int64 *a1)
{
  UdpReceiveDatagrams(*a1, a1[2]);
}
