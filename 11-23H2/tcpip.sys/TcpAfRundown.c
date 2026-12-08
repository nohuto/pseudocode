/*
 * XREFs of TcpAfRundown
 * Callers:
 *     TcpDoTraceRundown
 *     TcpipEtwCallback
 * Callees:
 *     __security_check_cookie
 *     _InetDereferenceAf
 *     InetFindAndReferenceAf
 *     McTemplateK0qq_EtwWriteTransfer
 */

void TcpAfRundown()
{
  __int64 v0; // rax
  __int64 v1; // rbx
  __int64 v2; // rax
  __int64 v3; // rbx
  int v4; // eax
  int v5; // r8d
  __int64 v6; // [rsp+20h] [rbp-38h]
  GUID v7; // [rsp+30h] [rbp-28h] BYREF

  v0 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 0x17u);
  v1 = v0;
  if ( v0 )
  {
    if ( dword_1C021B774 && (unk_1C022270C & 4) != 0 )
    {
      v4 = *(_DWORD *)(v0 + 204);
      *(_QWORD *)v7.Data4 = 0LL;
      LODWORD(v6) = v4;
      *(_QWORD *)&v7.Data1 = v1;
      McTemplateK0qq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_AF_RUNDOWN, &v7, 23, v6);
    }
    InetDereferenceAf(v1);
  }
  v2 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  v3 = v2;
  if ( v2 )
  {
    if ( dword_1C021B774 )
    {
      if ( (unk_1C022270C & 4) != 0 )
      {
        v5 = *(_DWORD *)(v2 + 204);
        *(_QWORD *)v7.Data4 = 0LL;
        LODWORD(v6) = v5;
        *(_QWORD *)&v7.Data1 = v2;
        McTemplateK0qq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_AF_RUNDOWN, &v7, 2, v6);
      }
    }
    InetDereferenceAf(v3);
  }
}
