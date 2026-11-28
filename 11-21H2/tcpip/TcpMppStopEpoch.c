/*
 * XREFs of TcpMppStopEpoch @ 0x1C013D494
 * Callers:
 *     TcpMppEventHandler @ 0x1C013C9C8 (TcpMppEventHandler.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C012E63C (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqxxqqq_EtwWriteTransfer @ 0x1C013C470 (McTemplateK0qqqxxqqq_EtwWriteTransfer.c)
 *     WPP_SF_DDDIIDDD @ 0x1C013D6EC (WPP_SF_DDDIIDDD.c)
 */

PDEVICE_OBJECT *__fastcall TcpMppStopEpoch(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  PDEVICE_OBJECT *result; // rax

  qword_1C0218508 = MEMORY[0xFFFFF78000000014];
  v3 = qword_1C02184E0 & 1;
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
    McTemplateK0qqqxxqqq_EtwWriteTransfer(
      2 * v3,
      a2,
      a3,
      qword_1C02184E0,
      dword_1C02184F4,
      dword_1C02184F8,
      qword_1C0218500,
      qword_1C0218508,
      TcpMpcb[2 * v3 + 1],
      HIDWORD(TcpMpcb[2 * v3 + 1]),
      dword_1C0218584);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) )
  {
    result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      return (PDEVICE_OBJECT *)WPP_SF_DDDIIDDD(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 a2,
                                 a3,
                                 (unsigned int)qword_1C02184E0,
                                 dword_1C02184F4,
                                 dword_1C02184F8,
                                 qword_1C0218500,
                                 qword_1C0218508,
                                 TcpMpcb[2 * v3 + 1],
                                 HIDWORD(TcpMpcb[2 * v3 + 1]),
                                 dword_1C0218584);
  }
  return result;
}
