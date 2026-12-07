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
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rbx
  int v8; // eax
  int v9; // r8d
  __int64 v10; // [rsp+20h] [rbp-38h]
  GUID v11; // [rsp+30h] [rbp-28h] BYREF

  v0 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 0x17u);
  v3 = v0;
  if ( v0 )
  {
    if ( dword_1C021B774 && (unk_1C022270C & 4) != 0 )
    {
      v8 = *(_DWORD *)(v0 + 204);
      *(_QWORD *)v11.Data4 = 0LL;
      LODWORD(v10) = v8;
      *(_QWORD *)&v11.Data1 = v3;
      McTemplateK0qq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_AF_RUNDOWN, &v11, 23, v10);
    }
    InetDereferenceAf(v3, v1, v2);
  }
  v4 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  v7 = v4;
  if ( v4 )
  {
    if ( dword_1C021B774 )
    {
      if ( (unk_1C022270C & 4) != 0 )
      {
        v9 = *(_DWORD *)(v4 + 204);
        *(_QWORD *)v11.Data4 = 0LL;
        LODWORD(v10) = v9;
        *(_QWORD *)&v11.Data1 = v4;
        McTemplateK0qq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_AF_RUNDOWN, &v11, 2, v10);
      }
    }
    InetDereferenceAf(v7, v5, v6);
  }
}
