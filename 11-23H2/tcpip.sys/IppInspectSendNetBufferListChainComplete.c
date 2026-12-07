/*
 * XREFs of IppInspectSendNetBufferListChainComplete
 * Callers:
 *     FlFastSendPackets
 *     IpNlpFastContinueSendDatagrams
 * Callees:
 *     <none>
 */

__int64 __fastcall IppInspectSendNetBufferListChainComplete(_QWORD *a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax

  if ( a1 )
  {
    v1 = a1;
    do
    {
      result = WfpNblInfoSetFlags((__int64)v1, 1LL);
      v1 = (_QWORD *)*v1;
    }
    while ( v1 );
  }
  return result;
}
