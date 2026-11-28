/*
 * XREFs of TcpNlClientReceiveControlMessage @ 0x1C0143800
 * Callers:
 *     <none>
 * Callees:
 *     TcpControlReceive @ 0x1C012E880 (TcpControlReceive.c)
 */

void __fastcall TcpNlClientReceiveControlMessage(__int64 a1)
{
  KIRQL v2; // di

  v2 = KfRaiseIrql(2u);
  TcpControlReceive(*(_QWORD *)a1, *(_QWORD **)(a1 + 8));
  if ( v2 != 2 )
    KeLowerIrql(v2);
}
