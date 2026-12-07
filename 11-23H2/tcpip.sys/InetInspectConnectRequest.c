/*
 * XREFs of InetInspectConnectRequest
 * Callers:
 *     UdpConnectRedirect
 * Callees:
 *     __security_check_cookie
 *     AleInspectConnectRequest
 *     McTemplateK0ppqqq_EtwWriteTransfer
 */

__int64 __fastcall InetInspectConnectRequest(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int *SpinLock,
        SOCKADDR *a6,
        char *a7,
        __int64 a8,
        _QWORD *a9,
        _BYTE *a10)
{
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // [rsp+28h] [rbp-70h]
  __int64 v15; // [rsp+30h] [rbp-68h]
  void *Src; // [rsp+38h] [rbp-60h]
  unsigned __int128 v17; // [rsp+60h] [rbp-38h] BYREF

  v11 = AleInspectConnectRequest(SpinLock, 0LL, 0LL, a2, a3, a4, 0LL, a6, a7, a9, a10, 0LL);
  v12 = v11;
  if ( dword_1C021B774 && (unk_1C022270C & 4) != 0 )
  {
    LODWORD(Src) = v11;
    v17 = a1;
    LODWORD(v15) = v11 >= 0;
    LODWORD(v14) = 15;
    McTemplateK0ppqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      (const GUID *)&v17,
      a1,
      SpinLock,
      v14,
      v15,
      Src);
  }
  return v12;
}
