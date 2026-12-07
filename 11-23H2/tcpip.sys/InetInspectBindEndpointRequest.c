/*
 * XREFs of InetInspectBindEndpointRequest
 * Callers:
 *     RawBindEndpointWorkQueueRoutine
 *     TcpBindEndpointWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     AleInspectBindRequest
 *     McTemplateK0ppqqq_EtwWriteTransfer
 */

__int64 __fastcall InetInspectBindEndpointRequest(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        __int128 *a5,
        _QWORD *a6,
        _BYTE *a7)
{
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v12; // [rsp+28h] [rbp-50h]
  BOOL v13; // [rsp+30h] [rbp-48h]
  int v14; // [rsp+38h] [rbp-40h]
  unsigned __int128 v15; // [rsp+40h] [rbp-38h] BYREF

  v9 = AleInspectBindRequest(a4, a2, a3, a5, a6, a7);
  v10 = v9;
  if ( dword_1C021B774 && (unk_1C022270C & 4) != 0 )
  {
    v14 = v9;
    v15 = a1;
    v13 = v9 >= 0;
    LODWORD(v12) = 20;
    McTemplateK0ppqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      (const GUID *)&v15,
      a1,
      a4,
      v12,
      v13,
      v14);
  }
  return v10;
}
