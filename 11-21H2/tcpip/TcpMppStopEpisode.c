/*
 * XREFs of TcpMppStopEpisode @ 0x1C013D2B8
 * Callers:
 *     TcpMppEventHandler @ 0x1C013C9C8 (TcpMppEventHandler.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C012E63C (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqxxq_EtwWriteTransfer @ 0x1C013C664 (McTemplateK0qqxxq_EtwWriteTransfer.c)
 *     WPP_SF_DDIID @ 0x1C013D868 (WPP_SF_DDIID.c)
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
    v1 = _InterlockedExchangeAdd(&dword_1C0218578, 0);
    v2 = _InterlockedExchangeAdd(&dword_1C0218574, 0);
    if ( v1 == -1 || v2 == -1 )
      v3 = 0;
    else
      v3 = (unsigned int)(v2 + v1) >> 1;
  }
  while ( _InterlockedExchange(&dword_1C0218580, v3) != v3 );
  v4 = 864000010000LL;
  qword_1C0218518 = MEMORY[0xFFFFF78000000014];
  v5 = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - qword_1C0218520 >= 864000010000LL )
  {
    dword_1C0218528 = 1;
    qword_1C0218520 = MEMORY[0xFFFFF78000000014];
  }
  if ( dword_1C0218528 )
  {
    --dword_1C0218528;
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
    McTemplateK0qqxxq_EtwWriteTransfer(
      v5,
      v4,
      v0,
      dword_1C02184F4,
      dword_1C02184F8,
      qword_1C0218510,
      qword_1C0218518,
      dword_1C0218580);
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
                                     (unsigned int)dword_1C02184F4,
                                     dword_1C02184F8,
                                     qword_1C0218510,
                                     qword_1C0218518,
                                     dword_1C0218580);
    }
  }
  _InterlockedExchange(&dword_1C021852C, 0);
  return result;
}
