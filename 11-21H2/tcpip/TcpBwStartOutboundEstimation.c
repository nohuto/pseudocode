/*
 * XREFs of TcpBwStartOutboundEstimation @ 0x1C0044550
 * Callers:
 *     TcpSetTcbConnectionObject @ 0x1C004620C (TcpSetTcbConnectionObject.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C004C6F4 (TcpUpdateTcbEstats.c)
 *     WPP_SF_qDd @ 0x1C0134734 (WPP_SF_qDd.c)
 */

char __fastcall TcpBwStartOutboundEstimation(__int64 a1, char a2)
{
  int updated; // eax
  int v5; // r9d

  *(_WORD *)(a1 + 680) |= 0x40u;
  updated = TcpUpdateTcbEstats();
  v5 = 0;
  if ( updated < 0 )
    return 0;
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 48LL) + 40LL));
  if ( a2 )
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 48LL) + 44LL) = 1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    LOBYTE(v5) = a2 != 0;
    WPP_SF_qDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      22LL,
      &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
      a1,
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 48LL) + 40LL),
      v5);
  }
  return 1;
}
