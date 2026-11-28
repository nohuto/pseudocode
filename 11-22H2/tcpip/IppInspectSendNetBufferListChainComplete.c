/*
 * XREFs of IppInspectSendNetBufferListChainComplete @ 0x1C01609CC
 * Callers:
 *     IpNlpFastContinueSendDatagrams @ 0x1C00ACC90 (IpNlpFastContinueSendDatagrams.c)
 *     FlFastSendPackets @ 0x1C01BE850 (FlFastSendPackets.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppInspectSendNetBufferListChainComplete(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbx
  __int64 result; // rax

  if ( a1 )
  {
    v3 = a1;
    do
    {
      result = WfpNblInfoSetFlags(v3, 1LL, a3);
      v3 = (_QWORD *)*v3;
    }
    while ( v3 );
  }
  return result;
}
