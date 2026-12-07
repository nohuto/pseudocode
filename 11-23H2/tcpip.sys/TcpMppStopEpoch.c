/*
 * XREFs of TcpMppStopEpoch
 * Callers:
 *     TcpMppEventHandler
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer
 *     McTemplateK0qqqxxqqq_EtwWriteTransfer
 *     WPP_SF_DDDIIDDD
 */

__int64 __fastcall TcpMppStopEpoch(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 result; // rax
  __int64 v5; // rbx
  __int64 v6; // [rsp+20h] [rbp-48h]
  __int64 v7; // [rsp+28h] [rbp-40h]
  __int64 v8; // [rsp+40h] [rbp-28h]
  __int64 v9; // [rsp+48h] [rbp-20h]
  __int64 v10; // [rsp+50h] [rbp-18h]

  qword_1C02218E8 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v3 = qword_1C02218C0 & 1;
  if ( unk_1C0222706 < 0 )
  {
    McTemplateK0qqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_MPP_NPP_EVALUATION,
      &MICROSOFT_TCPIP_PROVIDER,
      dword_1C0221968,
      dword_1C022196C,
      dword_1C0221964,
      dword_1C022195C,
      dword_1C0221958,
      dword_1C0221954);
  }
  if ( (unk_1C0222703 & 0x10) != 0 )
  {
    McTemplateK0qqqxxqqq_EtwWriteTransfer(
      2 * v3,
      a2,
      a3,
      qword_1C02218C0,
      dword_1C02218D4,
      dword_1C02218D8,
      qword_1C02218E0,
      qword_1C02218E8,
      TcpMpcb[2 * v3 + 1],
      HIDWORD(TcpMpcb[2 * v3 + 1]),
      dword_1C0221964);
  }
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level )
  {
    result = WPP_GLOBAL_Control->Flags[0];
    if ( (result & 0x80u) != 0LL )
    {
      v5 = 2 * v3;
      LODWORD(v10) = dword_1C0221964;
      LODWORD(v9) = HIDWORD(TcpMpcb[v5 + 1]);
      LODWORD(v8) = TcpMpcb[v5 + 1];
      LODWORD(v7) = dword_1C02218D8;
      LODWORD(v6) = dword_1C02218D4;
      return WPP_SF_DDDIIDDD(
               WPP_GLOBAL_Control->Logger,
               a2,
               a3,
               qword_1C02218C0,
               v6,
               v7,
               qword_1C02218E0,
               qword_1C02218E8,
               v8,
               v9,
               v10);
    }
  }
  return result;
}
