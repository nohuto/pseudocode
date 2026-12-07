/*
 * XREFs of InetInspectSocketOption
 * Callers:
 *     RawSetSockOptEndpoint
 *     TcpSetSockOptEndpoint
 *     TcpSetSockOptListener
 *     TcpSetSockOptTcb
 *     UdpSetSockOptEndpoint
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     WfpAleProcessSocketOption
 */

__int64 __fastcall InetInspectSocketOption(
        unsigned __int64 a1,
        __int64 a2,
        int a3,
        __int16 *a4,
        SIZE_T a5,
        void *a6,
        __int64 a7,
        size_t *a8)
{
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // [rsp+28h] [rbp-50h]
  __int64 v14; // [rsp+30h] [rbp-48h]
  int v15; // [rsp+38h] [rbp-40h]
  unsigned __int128 v16; // [rsp+40h] [rbp-38h] BYREF

  v10 = WfpAleProcessSocketOption(a2, a3, a4, a5, a6, a7, a8);
  v11 = v10;
  if ( dword_1C021B774 && (unk_1C022270C & 4) != 0 )
  {
    v15 = v10;
    v16 = a1;
    LODWORD(v14) = v10 >= 0;
    LODWORD(v13) = 19;
    McTemplateK0ppqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      (const GUID *)&v16,
      a1,
      a2,
      v13,
      v14,
      v15);
  }
  return v11;
}
