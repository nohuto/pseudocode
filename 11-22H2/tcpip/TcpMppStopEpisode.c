/*
 * XREFs of TcpMppStopEpisode @ 0x1C0150D80
 * Callers:
 *     TcpMppEventHandler @ 0x1C015049C (TcpMppEventHandler.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C0143C14 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqxxq_EtwWriteTransfer @ 0x1C0150138 (McTemplateK0qqxxq_EtwWriteTransfer.c)
 *     WPP_SF_DDIID @ 0x1C0151338 (WPP_SF_DDIID.c)
 */

PDEVICE_OBJECT *TcpMppStopEpisode()
{
  __int64 v0; // r8
  signed __int32 v1; // ecx
  signed __int32 v2; // eax
  unsigned int v3; // ecx
  __int64 v4; // rdx
  __int64 v5; // rcx
  _OWORD *ErrorLogEntry; // rax
  PDEVICE_OBJECT *result; // rax

  v0 = 0xFFFFFFFFLL;
  do
  {
    v1 = _InterlockedExchangeAdd(&dword_1C0220998, 0);
    v2 = _InterlockedExchangeAdd(&dword_1C0220994, 0);
    if ( v1 == -1 || v2 == -1 )
      v3 = 0;
    else
      v3 = (unsigned int)(v2 + v1) >> 1;
  }
  while ( _InterlockedExchange(&dword_1C02209A0, v3) != v3 );
  v4 = 864000010000LL;
  qword_1C0220938 = MEMORY[0xFFFFF78000000014];
  v5 = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - qword_1C0220940 >= 864000010000LL )
  {
    dword_1C0220948 = 1;
    qword_1C0220940 = MEMORY[0xFFFFF78000000014];
  }
  if ( dword_1C0220948 )
  {
    --dword_1C0220948;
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
    McTemplateK0qqxxq_EtwWriteTransfer(
      v5,
      v4,
      v0,
      dword_1C0220914,
      dword_1C0220918,
      qword_1C0220930,
      qword_1C0220938,
      dword_1C02209A0);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) )
    {
      result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (char)result < 0 )
        result = (PDEVICE_OBJECT *)WPP_SF_DDIID(
                                     *((_QWORD *)WPP_GLOBAL_Control + 3),
                                     v4,
                                     v0,
                                     (unsigned int)dword_1C0220914,
                                     dword_1C0220918,
                                     qword_1C0220930,
                                     qword_1C0220938,
                                     dword_1C02209A0);
    }
  }
  _InterlockedExchange(&dword_1C022094C, 0);
  return result;
}
