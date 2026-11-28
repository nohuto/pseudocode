/*
 * XREFs of TcpMppStartEpisode @ 0x1C01508A8
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x1C003C760 (TcpTimerMppTimeoutHandler.c)
 *     TcpMppEventHandler @ 0x1C015049C (TcpMppEventHandler.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C0143C14 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqxxqqq_EtwWriteTransfer @ 0x1C01501F0 (McTemplateK0qqxxqqq_EtwWriteTransfer.c)
 *     TcpMppStartEpoch @ 0x1C0150A58 (TcpMppStartEpoch.c)
 *     WPP_SF_DDIIDDDD @ 0x1C01513C0 (WPP_SF_DDIIDDDD.c)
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
  result = (unsigned int)_InterlockedCompareExchange(&dword_1C022094C, 1, 0);
  if ( !(_DWORD)result )
  {
    v5 = MEMORY[0xFFFFF78000000014];
    qword_1C0220930 = MEMORY[0xFFFFF78000000014];
    v6 = MEMORY[0xFFFFF78000000014] - qword_1C0220938;
    qword_1C0220938 = MEMORY[0xFFFFF78000000014];
    if ( v6 > 600000000 )
      _InterlockedAdd64((_QWORD *)&xmmword_1C0221550 + 1, 1uLL);
    if ( byte_1C0221746 < 0 )
      McTemplateK0qqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_MPP_NPP_EVALUATION,
        &MICROSOFT_TCPIP_PROVIDER,
        dword_1C02209A8,
        dword_1C02209AC,
        dword_1C02209A4,
        dword_1C022099C,
        dword_1C0220998,
        dword_1C0220994);
    if ( (byte_1C0221743 & 0x10) != 0 )
      McTemplateK0qqxxqqq_EtwWriteTransfer(
        a1,
        a2,
        v5,
        dword_1C0220914,
        dword_1C0220918,
        qword_1C0220930,
        qword_1C0220938,
        dword_1C02209A4,
        dword_1C0220998,
        dword_1C02209A0);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_DDIIDDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        a2,
        v5,
        (unsigned int)dword_1C0220914,
        dword_1C0220918,
        qword_1C0220930,
        qword_1C0220938,
        dword_1C02209A4,
        dword_1C0220998,
        dword_1C0220994,
        dword_1C02209A0);
    }
    return TcpMppStartEpoch(v3, v2, &qword_1C0220930);
  }
  return result;
}
