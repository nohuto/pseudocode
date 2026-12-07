/*
 * XREFs of TcpMppStopEpisode
 * Callers:
 *     TcpMppEventHandler
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer
 *     McTemplateK0qqxxq_EtwWriteTransfer
 *     WPP_SF_DDIID
 */

__int64 TcpMppStopEpisode()
{
  __int64 v0; // r8
  signed __int32 v1; // ecx
  signed __int32 v2; // eax
  unsigned int v3; // ecx
  __int64 v4; // rdx
  __int64 v5; // rcx
  _OWORD *ErrorLogEntry; // rax
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-38h]
  __int64 v9; // [rsp+38h] [rbp-20h]

  v0 = 0xFFFFFFFFLL;
  do
  {
    v1 = _InterlockedExchangeAdd(&dword_1C0221958, 0);
    v2 = _InterlockedExchangeAdd(&dword_1C0221954, 0);
    if ( v1 == -1 || v2 == -1 )
    {
      v3 = 0;
    }
    else
    {
      v3 = (unsigned int)(v2 + v1) >> 1;
    }
  }
  while ( _InterlockedExchange(&dword_1C0221960, v3) != v3 );
  v4 = 864000010000LL;
  qword_1C02218F8 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v5 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - qword_1C0221900 >= 864000010000LL )
  {
    dword_1C0221908 = 1;
    qword_1C0221900 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  if ( dword_1C0221908 )
  {
    --dword_1C0221908;
    ErrorLogEntry = IoAllocateErrorLogEntry(TcpipDeviceObject, 0x30u);
    if ( ErrorLogEntry )
    {
      *ErrorLogEntry = 0LL;
      ErrorLogEntry[1] = 0LL;
      ErrorLogEntry[2] = 0LL;
      *((_DWORD *)ErrorLogEntry + 3) = -2147479419;
      IoWriteErrorLogEntry(ErrorLogEntry);
    }
  }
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
    McTemplateK0qqxxq_EtwWriteTransfer(
      v5,
      v4,
      v0,
      dword_1C02218D4,
      dword_1C02218D8,
      qword_1C02218F0,
      qword_1C02218F8,
      dword_1C0221960);
  }
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    if ( WPP_GLOBAL_Control->Level )
    {
      result = WPP_GLOBAL_Control->Flags[0];
      if ( (result & 0x80u) != 0LL )
      {
        LODWORD(v9) = dword_1C0221960;
        LODWORD(v8) = dword_1C02218D8;
        result = WPP_SF_DDIID(
                   WPP_GLOBAL_Control->Logger,
                   v4,
                   v0,
                   dword_1C02218D4,
                   v8,
                   qword_1C02218F0,
                   qword_1C02218F8,
                   v9);
      }
    }
  }
  _InterlockedExchange(&dword_1C022190C, 0);
  return result;
}
