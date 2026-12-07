/*
 * XREFs of TcpBwStartOutboundEstimation
 * Callers:
 *     TcpSetTcbConnectionObject
 * Callees:
 *     TcpUpdateTcbEstats
 *     WPP_SF_qDD
 */

char __fastcall TcpBwStartOutboundEstimation(__int64 a1, char a2)
{
  int updated; // eax
  int v5; // r9d
  int v7; // [rsp+20h] [rbp-18h]
  int v8; // [rsp+28h] [rbp-10h]

  *(_WORD *)(a1 + 784) |= 0x40u;
  updated = TcpUpdateTcbEstats(a1);
  v5 = 0;
  if ( updated < 0 )
  {
    return 0;
  }
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 48LL) + 40LL));
  if ( a2 )
  {
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 48LL) + 44LL) = 1;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    LOBYTE(v5) = a2 != 0;
    v8 = v5;
    v7 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 48LL) + 40LL);
    WPP_SF_qDD(WPP_GLOBAL_Control->Logger, 0x16u, (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1, v7, v8);
  }
  return 1;
}
