/*
 * XREFs of TcpBwStopOutboundEstimation @ 0x1C014E798
 * Callers:
 *     TcpBwUpdateEre @ 0x1C0013208 (TcpBwUpdateEre.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0030CA0 (TcpUpdatePathInfoTcb.c)
 *     TcpSetTcbConnectionObject @ 0x1C00BCDA4 (TcpSetTcbConnectionObject.c)
 * Callees:
 *     WPP_SF_qDd @ 0x1C0146A30 (WPP_SF_qDd.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1C014E30C (TcpBwAbortAllOutboundEstimation.c)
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
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v3 + 48LL) + 44LL) = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    LOBYTE(v2) = a2 != 0;
    v7 = v2;
    v6 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 48LL) + 40LL);
    WPP_SF_qDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x17u,
      (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
      a1,
      v6,
      v7);
  }
  result = (unsigned int)_InterlockedExchangeAdd(
                           (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)v3 + 48LL) + 40LL),
                           0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return TcpBwAbortAllOutboundEstimation(a1);
  return result;
}
