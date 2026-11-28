/*
 * XREFs of InetInspectConnectRequest @ 0x1C005BC5C
 * Callers:
 *     UdpConnectRedirect @ 0x1C005B9BC (UdpConnectRedirect.c)
 * Callees:
 *     AleInspectConnectRequest @ 0x1C006E5DC (AleInspectConnectRequest.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DC968 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall InetInspectConnectRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        KSPIN_LOCK *SpinLock,
        void *a6,
        void *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  int v11; // eax
  unsigned int v12; // ebx
  void *Src; // [rsp+38h] [rbp-60h]
  _QWORD v15[2]; // [rsp+60h] [rbp-38h] BYREF

  v11 = AleInspectConnectRequest(SpinLock, a3, a4, 0LL, a6, a7, a9, a10, 0LL);
  v12 = v11;
  if ( dword_1C021B774 && (byte_1C022270C & 4) != 0 )
  {
    LODWORD(Src) = v11;
    v15[0] = a1;
    v15[1] = 0LL;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v15,
      a1,
      (char)SpinLock,
      15,
      v11 >= 0,
      Src);
  }
  return v12;
}
