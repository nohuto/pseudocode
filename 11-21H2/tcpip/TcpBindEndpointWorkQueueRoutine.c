/*
 * XREFs of TcpBindEndpointWorkQueueRoutine @ 0x1C0142440
 * Callers:
 *     <none>
 * Callees:
 *     TcpRecentFailureTrace @ 0x1C0001800 (TcpRecentFailureTrace.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0042460 (IN6_IS_ADDR_V4MAPPED.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0058580 (TcpBindEndpointRequestInspectComplete.c)
 *     InetInspectBindEndpointRequest @ 0x1C00A32E0 (InetInspectBindEndpointRequest.c)
 */

void __fastcall TcpBindEndpointWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rdi
  __int64 v3; // rbp
  ADDRESS_FAMILY *v4; // rsi
  __int16 v5; // cx
  int v6; // r15d
  KIRQL v7; // bl
  UCHAR v8; // al
  char v9; // r8
  __int64 v10; // [rsp+20h] [rbp-48h]
  char v11; // [rsp+70h] [rbp+8h] BYREF

  do
  {
    v2 = P;
    P = (PVOID *)*P;
    v11 = 0;
    v3 = (__int64)v2[1];
    KeWaitForSingleObject((PVOID)(v3 + 248), Executive, 0, 0, 0LL);
    v4 = (ADDRESS_FAMILY *)v2 + 26;
    if ( *((_WORD *)v2 + 26) == 23 )
    {
      if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)((char *)v2 + 60)) )
      {
        v5 = *((_WORD *)v2 + 27);
        *((_DWORD *)v2 + 14) = *((_DWORD *)v2 + 18);
        *v4 = 2;
        *((_WORD *)v2 + 27) = v5;
        *(PVOID *)((char *)v2 + 60) = 0LL;
        *((_BYTE *)v2 + 50) |= 1u;
      }
    }
    v6 = InetInspectBindEndpointRequest(
           v3,
           (__int64)TcpBindEndpointRequestInspectComplete,
           (__int64)v2,
           *(_DWORD **)(v3 + 72),
           (unsigned __int16 *)v2 + 26,
           v2 + 10,
           &v11);
    if ( v6 >= 0 )
    {
      if ( v6 == 259 )
        continue;
    }
    else
    {
      v7 = KfRaiseIrql(2u);
      v8 = SOCKADDR_SIZE(*v4);
      TcpRecentFailureTrace(v8, (char *)v2 + 52, 0, 0LL, *(struct _KPROCESS **)(v3 + 32), v6, 0, 2u);
      KeLowerIrql(v7);
    }
    v10 = (__int64)v2[10];
    v9 = *((_BYTE *)v2 + 50) ^ (*((_BYTE *)v2 + 50) ^ (2 * v11)) & 2;
    *((_BYTE *)v2 + 50) = v9;
    TcpBindEndpointRequestInspectComplete(v2, v6, (v9 & 2) != 0, (const SOCKADDR_IN6 *)((char *)v2 + 52), v10);
  }
  while ( P );
}
