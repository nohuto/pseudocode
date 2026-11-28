/*
 * XREFs of UdpNlClientReceiveDatagrams @ 0x1C005F710
 * Callers:
 *     <none>
 * Callees:
 *     UdpReceiveDatagrams @ 0x1C005F730 (UdpReceiveDatagrams.c)
 */

__int64 __fastcall UdpNlClientReceiveDatagrams(_QWORD *a1)
{
  return UdpReceiveDatagrams(*a1, a1[2]);
}
