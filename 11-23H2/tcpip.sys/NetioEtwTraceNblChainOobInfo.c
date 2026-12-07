/*
 * XREFs of NetioEtwTraceNblChainOobInfo
 * Callers:
 *     FlFastSendPackets
 *     FlpSendPacketsHelper
 * Callees:
 *     NetioEtwTraceNblOobInfo
 */

NTSTATUS __fastcall NetioEtwTraceNblChainOobInfo(_QWORD *a1, unsigned int a2, __int64 a3)
{
  _QWORD *v4; // rbx
  NTSTATUS result; // eax

  v4 = a1;
  if ( (unk_1C0222709 & 0x10) != 0 && a1 )
  {
    do
    {
      result = NetioEtwTraceNblOobInfo(v4, a2, a3);
      v4 = (_QWORD *)*v4;
    }
    while ( v4 );
  }
  return result;
}
