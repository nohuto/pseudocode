/*
 * XREFs of NetioEtwTraceNblChainOobInfo @ 0x1C00AB61C
 * Callers:
 *     FlpSendPacketsHelper @ 0x1C00316C0 (FlpSendPacketsHelper.c)
 *     FlFastSendPackets @ 0x1C01B3E20 (FlFastSendPackets.c)
 * Callees:
 *     NetioEtwTraceNblOobInfo @ 0x1C0184830 (NetioEtwTraceNblOobInfo.c)
 */

__int64 __fastcall NetioEtwTraceNblChainOobInfo(_QWORD *a1, unsigned int a2)
{
  _QWORD *v3; // rbx
  __int64 result; // rax

  v3 = a1;
  if ( (byte_1C0219089 & 0x10) != 0 && a1 )
  {
    do
    {
      result = NetioEtwTraceNblOobInfo(v3, a2);
      v3 = (_QWORD *)*v3;
    }
    while ( v3 );
  }
  return result;
}
