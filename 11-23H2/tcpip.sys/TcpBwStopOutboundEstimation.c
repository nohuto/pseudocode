/*
 * XREFs of TcpBwStopOutboundEstimation
 * Callers:
 *     TcpBwUpdateEre
 *     TcpSetTcbConnectionObject
 *     TcpUpdatePathInfoTcb
 * Callees:
 *     TcpBwAbortAllOutboundEstimation
 *     WPP_SF_qDD
 */

__int64 __fastcall TcpBwStopOutboundEstimation(__int64 a1, char a2)
{
  int v2; // r9d
  __int64 v3; // rbx
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-18h]
  int v7; // [rsp+28h] [rbp-10h]

  v2 = 0;
  v3 = a1 + 936;
  if ( a2 )
  {
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v3 + 48LL) + 44LL) = 0;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    LOBYTE(v2) = a2 != 0;
    v7 = v2;
    v6 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 48LL) + 40LL);
    WPP_SF_qDD(WPP_GLOBAL_Control->Logger, 0x17u, (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1, v6, v7);
  }
  result = (unsigned int)_InterlockedExchangeAdd(
                           (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)v3 + 48LL) + 40LL),
                           0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    return TcpBwAbortAllOutboundEstimation(a1);
  }
  return result;
}
