/*
 * XREFs of InetInspectReceive @ 0x1C0044C1C
 * Callers:
 *     TcpInspectReceive @ 0x1C0044D04 (TcpInspectReceive.c)
 * Callees:
 *     WfpOptionalInitializeEndpoint @ 0x1C0044CE0 (WfpOptionalInitializeEndpoint.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C012A034 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall InetInspectReceive(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v12; // rdx
  int v13; // ebp
  unsigned int v14; // ebx
  int v16; // [rsp+38h] [rbp-70h]
  __int64 v17; // [rsp+40h] [rbp-68h] BYREF

  v13 = WfpOptionalInitializeEndpoint(a2);
  if ( v13 < 0 )
  {
    v14 = 0;
  }
  else
  {
    LOBYTE(v12) = a3;
    v14 = WfpStreamInspectReceive(a2, v12, a4, a5, a6, a7, a8);
  }
  if ( dword_1C02117B4 && (byte_1C021908C & 4) != 0 )
  {
    v16 = v13;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)&v17,
      a1,
      a2,
      3,
      v14,
      v16,
      a1,
      0LL);
  }
  return v14;
}
