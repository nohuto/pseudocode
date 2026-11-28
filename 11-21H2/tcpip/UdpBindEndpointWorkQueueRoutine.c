/*
 * XREFs of UdpBindEndpointWorkQueueRoutine @ 0x1C00A31F0
 * Callers:
 *     UdpBindEndpoint @ 0x1C00A3130 (UdpBindEndpoint.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0042460 (IN6_IS_ADDR_V4MAPPED.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0058C20 (UdpBindEndpointRequestInspectComplete.c)
 *     InetInspectBindEndpointRequest @ 0x1C00A32E0 (InetInspectBindEndpointRequest.c)
 */

void __fastcall UdpBindEndpointWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rbx
  _QWORD *v3; // rbp
  int v4; // edx
  char v5; // r8
  __int16 v6; // cx
  __int64 v7; // [rsp+20h] [rbp-38h]
  char v8; // [rsp+60h] [rbp+8h] BYREF

  do
  {
    v2 = P;
    P = (PVOID *)*P;
    v8 = 0;
    v3 = v2[1];
    KeWaitForSingleObject(v3 + 40, Executive, 0, 0, 0LL);
    if ( *((_WORD *)v2 + 26) == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)((char *)v2 + 60)) )
    {
      v6 = *((_WORD *)v2 + 27);
      *((_DWORD *)v2 + 14) = *((_DWORD *)v2 + 18);
      *((_WORD *)v2 + 26) = 2;
      *((_WORD *)v2 + 27) = v6;
      *(PVOID *)((char *)v2 + 60) = 0LL;
      *((_BYTE *)v2 + 50) |= 1u;
    }
    v4 = InetInspectBindEndpointRequest(
           v3,
           UdpBindEndpointRequestInspectComplete,
           v2,
           v3[8],
           (char *)v2 + 52,
           v2 + 10,
           &v8);
    if ( v4 != 259 )
    {
      v7 = (__int64)v2[10];
      v5 = *((_BYTE *)v2 + 50) ^ (*((_BYTE *)v2 + 50) ^ (2 * v8)) & 2;
      *((_BYTE *)v2 + 50) = v5;
      UdpBindEndpointRequestInspectComplete(v2, v4, (v5 & 2) != 0, (const SOCKADDR_IN6 *)((char *)v2 + 52), v7);
    }
  }
  while ( P );
}
