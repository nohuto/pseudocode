/*
 * XREFs of TcpMppStopEpoch @ 0x1C0150F5C
 * Callers:
 *     TcpMppEventHandler @ 0x1C015049C (TcpMppEventHandler.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C0143C14 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqxxqqq_EtwWriteTransfer @ 0x1C014FF44 (McTemplateK0qqqxxqqq_EtwWriteTransfer.c)
 *     WPP_SF_DDDIIDDD @ 0x1C01511BC (WPP_SF_DDDIIDDD.c)
 */

PDEVICE_OBJECT *__fastcall TcpMppStopEpoch(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  PDEVICE_OBJECT *result; // rax

  qword_1C0220928 = MEMORY[0xFFFFF78000000014];
  v3 = qword_1C0220900 & 1;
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
    McTemplateK0qqqxxqqq_EtwWriteTransfer(
      2 * v3,
      a2,
      a3,
      qword_1C0220900,
      dword_1C0220914,
      dword_1C0220918,
      qword_1C0220920,
      qword_1C0220928,
      TcpMpcb[2 * v3 + 1],
      HIDWORD(TcpMpcb[2 * v3 + 1]),
      dword_1C02209A4);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) )
  {
    result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      return (PDEVICE_OBJECT *)WPP_SF_DDDIIDDD(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 a2,
                                 a3,
                                 (unsigned int)qword_1C0220900,
                                 dword_1C0220914,
                                 dword_1C0220918,
                                 qword_1C0220920,
                                 qword_1C0220928,
                                 TcpMpcb[2 * v3 + 1],
                                 HIDWORD(TcpMpcb[2 * v3 + 1]),
                                 dword_1C02209A4);
  }
  return result;
}
