/*
 * XREFs of InetInspectBindEndpoint @ 0x1C013D0BC
 * Callers:
 *     TcpInspectBindEndpoint @ 0x1C014F840 (TcpInspectBindEndpoint.c)
 * Callees:
 *     WfpAleAuthorizePort @ 0x1C004BC98 (WfpAleAuthorizePort.c)
 *     QimInspectBindEndpoint @ 0x1C0069BE4 (QimInspectBindEndpoint.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DBC28 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall InetInspectBindEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
        __int16 a7,
        __int64 a8)
{
  int v12; // eax
  unsigned int v13; // ebx
  int v15; // [rsp+20h] [rbp-58h]
  __int64 v16; // [rsp+30h] [rbp-48h]
  __int64 v17; // [rsp+38h] [rbp-40h]
  unsigned __int128 v18; // [rsp+40h] [rbp-38h] BYREF

  QimInspectBindEndpoint(a4, a5, a7);
  v12 = WfpAleAuthorizePort(a4, a6, a7, a5, v15, a2, a3, a8);
  v13 = v12;
  if ( dword_1C021A774 && (byte_1C022174C & 4) != 0 )
  {
    LODWORD(v17) = v12;
    v18 = (unsigned __int64)a1;
    LODWORD(v16) = v12 >= 0;
    McTemplateK0ppqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      (const GUID *)&v18,
      a1,
      a4,
      9,
      v16,
      v17);
  }
  return v13;
}
