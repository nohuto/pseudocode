/*
 * XREFs of InetInspectBindEndpointRequest @ 0x1C00A32E0
 * Callers:
 *     RawBindEndpointWorkQueueRoutine @ 0x1C00A2B00 (RawBindEndpointWorkQueueRoutine.c)
 *     UdpBindEndpointWorkQueueRoutine @ 0x1C00A31F0 (UdpBindEndpointWorkQueueRoutine.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C0142440 (TcpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     AleInspectBindRequest @ 0x1C0058484 (AleInspectBindRequest.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C012A034 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall InetInspectBindEndpointRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        unsigned __int16 *a5,
        _QWORD *a6,
        _BYTE *a7)
{
  char v8; // si
  int v9; // eax
  unsigned int v10; // ebx
  int v12; // [rsp+38h] [rbp-40h]
  __int64 v13; // [rsp+40h] [rbp-38h] BYREF

  v8 = (char)a4;
  v9 = AleInspectBindRequest(a4, a2, a3, a5, a6, a7);
  v10 = v9;
  if ( dword_1C02117B4 && (byte_1C021908C & 4) != 0 )
  {
    v12 = v9;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)&v13,
      a1,
      v8,
      20,
      v9 >= 0,
      v12,
      a1,
      0LL);
  }
  return v10;
}
