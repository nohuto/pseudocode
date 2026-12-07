/*
 * XREFs of InetInspectRaw
 * Callers:
 *     RawBindEndpointRequestInspectComplete
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     WfpAleAuthorizeRAW
 */

__int64 __fastcall InetInspectRaw(unsigned __int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v10; // [rsp+28h] [rbp-40h]
  BOOL v11; // [rsp+30h] [rbp-38h]
  int v12; // [rsp+38h] [rbp-30h]
  unsigned __int128 v13; // [rsp+40h] [rbp-28h] BYREF

  v7 = WfpAleAuthorizeRAW(a4, a2, a3, a5);
  v8 = v7;
  if ( dword_1C021B774 && (unk_1C022270C & 4) != 0 )
  {
    v12 = v7;
    v13 = a1;
    v11 = v7 >= 0;
    v10 = 14;
    McTemplateK0ppqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      (const GUID *)&v13,
      a1,
      a4,
      v10,
      v11,
      v12);
  }
  return v8;
}
