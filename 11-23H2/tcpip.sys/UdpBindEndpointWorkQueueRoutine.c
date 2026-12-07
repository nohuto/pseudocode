/*
 * XREFs of UdpBindEndpointWorkQueueRoutine
 * Callers:
 *     UdpBindEndpoint
 *     UdpIoControlEndpoint
 * Callees:
 *     __security_check_cookie
 *     AleInspectBindRequest
 *     IN6_IS_ADDR_V4MAPPED
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     UdpBindEndpointRequestInspectComplete
 */

void __fastcall UdpBindEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // rbp
  unsigned __int64 v4; // r14
  _DWORD *v5; // r15
  int v6; // eax
  int v7; // ebp
  char v8; // r8
  __int16 v9; // cx
  __int64 v10; // [rsp+20h] [rbp-68h]
  __int64 v11; // [rsp+28h] [rbp-60h]
  __int64 v12; // [rsp+30h] [rbp-58h]
  __int64 v13; // [rsp+38h] [rbp-50h]
  __int64 v14; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int128 v15; // [rsp+48h] [rbp-40h] BYREF

  do
  {
    v2 = (__int64)a1;
    v3 = a1;
    LOBYTE(v14) = 0;
    a1 = (_QWORD *)*a1;
    v4 = *(_QWORD *)(v2 + 8);
    KeWaitForSingleObject((PVOID)(v4 + 320), Executive, 0, 0, 0LL);
    if ( *(_WORD *)(v2 + 52) == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v2 + 60)) )
    {
      v9 = *((_WORD *)v3 + 27);
      *(_DWORD *)(v2 + 56) = *((_DWORD *)v3 + 18);
      *(_WORD *)(v2 + 52) = 2;
      *(_WORD *)(v2 + 54) = v9;
      *(_QWORD *)(v2 + 60) = 0LL;
      *(_BYTE *)(v2 + 50) |= 1u;
    }
    v5 = *(_DWORD **)(v4 + 64);
    v6 = AleInspectBindRequest(
           v5,
           (__int64)UdpBindEndpointRequestInspectComplete,
           v2,
           (__int128 *)(v2 + 52),
           (_QWORD *)(v2 + 80),
           &v14);
    v7 = v6;
    if ( dword_1C021B774 )
    {
      v15 = 0LL;
      if ( (unk_1C022270C & 4) != 0 )
      {
        LODWORD(v13) = v6;
        v15 = v4;
        LODWORD(v12) = v6 >= 0;
        LODWORD(v11) = 20;
        McTemplateK0ppqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &INET_INSPECT,
          (const GUID *)&v15,
          v4,
          v5,
          v11,
          v12,
          v13);
      }
    }
    if ( v7 != 259 )
    {
      v10 = *(_QWORD *)(v2 + 80);
      v8 = *(_BYTE *)(v2 + 50) ^ (*(_BYTE *)(v2 + 50) ^ (2 * v14)) & 2;
      *(_BYTE *)(v2 + 50) = v8;
      UdpBindEndpointRequestInspectComplete((_QWORD *)v2, v7, (v8 & 2) != 0, (SOCKADDR_IN6_LH *)(v2 + 52), v10);
    }
  }
  while ( a1 );
}
