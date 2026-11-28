/*
 * XREFs of TcpBwAbortAllOutboundEstimation @ 0x1C014E30C
 * Callers:
 *     TcpBwStopOutboundEstimation @ 0x1C014E798 (TcpBwStopOutboundEstimation.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C006B000 (TcpUpdateTcbEstats.c)
 *     WPP_SF_q @ 0x1C0141178 (WPP_SF_q.c)
 */

__int64 __fastcall TcpBwAbortAllOutboundEstimation(__int64 a1)
{
  __int64 result; // rax

  *(_WORD *)(a1 + 784) &= ~0x40u;
  TcpUpdateTcbEstats(a1);
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x80u) != 0LL )
      return WPP_SF_q(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               0x12u,
               (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
               a1);
  }
  return result;
}
