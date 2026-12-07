/*
 * XREFs of InetInspectReceive
 * Callers:
 *     TcpInspectReceive
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     WfpOptionalInitializeEndpoint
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
  __int64 v16; // [rsp+28h] [rbp-80h]
  __int64 v17; // [rsp+30h] [rbp-78h]
  int v18; // [rsp+38h] [rbp-70h]
  GUID v19; // [rsp+40h] [rbp-68h] BYREF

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
  if ( dword_1C021B774 && (unk_1C022270C & 4) != 0 )
  {
    *(_QWORD *)v19.Data4 = 0LL;
    v18 = v13;
    LODWORD(v17) = v14;
    LODWORD(v16) = 3;
    *(_QWORD *)&v19.Data1 = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &INET_INSPECT, &v19, a1, a2, v16, v17, v18);
  }
  return v14;
}
