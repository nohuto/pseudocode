/*
 * XREFs of InetInspectRaw @ 0x1C009B4C8
 * Callers:
 *     RawBindEndpointRequestInspectComplete @ 0x1C009B2C0 (RawBindEndpointRequestInspectComplete.c)
 * Callees:
 *     WfpAleAuthorizeRAW @ 0x1C009B53C (WfpAleAuthorizeRAW.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DC968 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall InetInspectRaw(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  char v5; // si
  int v7; // eax
  unsigned int v8; // ebx
  int v10; // [rsp+38h] [rbp-30h]
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF

  v5 = a4;
  v7 = WfpAleAuthorizeRAW(a4, a2, a3, a5);
  v8 = v7;
  if ( dword_1C021B774 && (byte_1C022270C & 4) != 0 )
  {
    v10 = v7;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)&v11,
      a1,
      v5,
      14,
      v7 >= 0,
      v10,
      a1,
      0LL);
  }
  return v8;
}
