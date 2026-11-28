/*
 * XREFs of UdpNlClientReceiveControlMessage @ 0x1C00B3B40
 * Callers:
 *     <none>
 * Callees:
 *     UdpReceiveControlMessages @ 0x1C00B3B88 (UdpReceiveControlMessages.c)
 */

void __fastcall UdpNlClientReceiveControlMessage(_QWORD *a1)
{
  KIRQL v2; // di

  v2 = KfRaiseIrql(2u);
  UdpReceiveControlMessages(*a1, a1[1]);
  if ( v2 != 2 )
    KeLowerIrql(v2);
}
