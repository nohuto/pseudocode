/*
 * XREFs of TcpMppStartEpisode @ 0x1C0150F88
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x1C003C7A0 (TcpTimerMppTimeoutHandler.c)
 *     TcpMppEventHandler @ 0x1C0150B7C (TcpMppEventHandler.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C0144734 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqxxqqq_EtwWriteTransfer @ 0x1C01508D0 (McTemplateK0qqxxqqq_EtwWriteTransfer.c)
 *     TcpMppStartEpoch @ 0x1C0151138 (TcpMppStartEpoch.c)
 *     WPP_SF_DDIIDDDD @ 0x1C0151AA0 (WPP_SF_DDIIDDDD.c)
 */

__int64 __fastcall TcpMppStartEpisode(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // rax

  v2 = a2;
  v3 = a1;
  result = (unsigned int)_InterlockedCompareExchange(&dword_1C022190C, 1, 0);
  if ( !(_DWORD)result )
  {
    v5 = MEMORY[0xFFFFF78000000014];
    qword_1C02218F0 = MEMORY[0xFFFFF78000000014];
    v6 = MEMORY[0xFFFFF78000000014] - qword_1C02218F8;
    qword_1C02218F8 = MEMORY[0xFFFFF78000000014];
    if ( v6 > 600000000 )
      _InterlockedAdd64((_QWORD *)&xmmword_1C0222510 + 1, 1uLL);
    if ( byte_1C0222706 < 0 )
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
    if ( (byte_1C0222703 & 0x10) != 0 )
      McTemplateK0qqxxqqq_EtwWriteTransfer(
        a1,
        a2,
        v5,
        dword_1C02218D4,
        dword_1C02218D8,
        qword_1C02218F0,
        qword_1C02218F8,
        dword_1C0221964,
        dword_1C0221958,
        dword_1C0221960);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_DDIIDDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        a2,
        v5,
        (unsigned int)dword_1C02218D4,
        dword_1C02218D8,
        qword_1C02218F0,
        qword_1C02218F8,
        dword_1C0221964,
        dword_1C0221958,
        dword_1C0221954,
        dword_1C0221960);
    }
    return TcpMppStartEpoch(v3, v2, &qword_1C02218F0);
  }
  return result;
}
