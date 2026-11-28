/*
 * XREFs of UdpNlClientReceivePreValidatedDatagrams @ 0x1C0017600
 * Callers:
 *     <none>
 * Callees:
 *     UdpReceiveDatagrams @ 0x1C0017620 (UdpReceiveDatagrams.c)
 */

__int64 __fastcall UdpNlClientReceivePreValidatedDatagrams(_QWORD *a1)
{
  return UdpReceiveDatagrams(*a1, a1[2]);
}
