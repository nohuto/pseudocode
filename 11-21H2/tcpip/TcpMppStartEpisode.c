/*
 * XREFs of TcpMppStartEpisode @ 0x1C013CDD8
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x1C00313C0 (TcpTimerMppTimeoutHandler.c)
 *     TcpMppEventHandler @ 0x1C013C9C8 (TcpMppEventHandler.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C012E63C (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqxxqqq_EtwWriteTransfer @ 0x1C013C71C (McTemplateK0qqxxqqq_EtwWriteTransfer.c)
 *     TcpMppStartEpoch @ 0x1C013CF88 (TcpMppStartEpoch.c)
 *     WPP_SF_DDIIDDDD @ 0x1C013D8F0 (WPP_SF_DDIIDDDD.c)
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
  result = (unsigned int)_InterlockedCompareExchange(&dword_1C021852C, 1, 0);
  if ( !(_DWORD)result )
  {
    v5 = MEMORY[0xFFFFF78000000014];
    qword_1C0218510 = MEMORY[0xFFFFF78000000014];
    v6 = MEMORY[0xFFFFF78000000014] - qword_1C0218518;
    qword_1C0218518 = MEMORY[0xFFFFF78000000014];
    if ( v6 > 600000000 )
      _InterlockedAdd64((_QWORD *)&xmmword_1C0218F10 + 1, 1uLL);
    if ( byte_1C0219086 < 0 )
      McTemplateK0qqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_MPP_NPP_EVALUATION,
        &MICROSOFT_TCPIP_PROVIDER,
        dword_1C0218588,
        dword_1C021858C,
        dword_1C0218584,
        dword_1C021857C,
        dword_1C0218578,
        dword_1C0218574);
    if ( (byte_1C0219083 & 0x10) != 0 )
      McTemplateK0qqxxqqq_EtwWriteTransfer(
        a1,
        a2,
        v5,
        dword_1C02184F4,
        dword_1C02184F8,
        qword_1C0218510,
        qword_1C0218518,
        dword_1C0218584,
        dword_1C0218578,
        dword_1C0218580);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_DDIIDDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        a2,
        v5,
        (unsigned int)dword_1C02184F4,
        dword_1C02184F8,
        qword_1C0218510,
        qword_1C0218518,
        dword_1C0218584,
        dword_1C0218578,
        dword_1C0218574,
        dword_1C0218580);
    }
    return TcpMppStartEpoch(v3, v2, &qword_1C0218510);
  }
  return result;
}
