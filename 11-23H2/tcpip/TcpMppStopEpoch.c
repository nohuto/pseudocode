/*
 * XREFs of TcpMppStopEpoch @ 0x1C015163C
 * Callers:
 *     TcpMppEventHandler @ 0x1C0150B7C (TcpMppEventHandler.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C0144734 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqxxqqq_EtwWriteTransfer @ 0x1C0150624 (McTemplateK0qqqxxqqq_EtwWriteTransfer.c)
 *     WPP_SF_DDDIIDDD @ 0x1C015189C (WPP_SF_DDDIIDDD.c)
 */

PDEVICE_OBJECT *__fastcall TcpMppStopEpoch(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  PDEVICE_OBJECT *result; // rax

  qword_1C02218E8 = MEMORY[0xFFFFF78000000014];
  v3 = qword_1C02218C0 & 1;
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
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) )
  {
    result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      return (PDEVICE_OBJECT *)WPP_SF_DDDIIDDD(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 a2,
                                 a3,
                                 (unsigned int)qword_1C02218C0,
                                 dword_1C02218D4,
                                 dword_1C02218D8,
                                 qword_1C02218E0,
                                 qword_1C02218E8,
                                 TcpMpcb[2 * v3 + 1],
                                 HIDWORD(TcpMpcb[2 * v3 + 1]),
                                 dword_1C0221964);
  }
  return result;
}
