/*
 * XREFs of TcpBindEndpointWorkQueueRoutine
 * Callers:
 *     <none>
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED
 *     InetInspectBindEndpointRequest
 *     SOCKADDR_SIZE
 *     TcpBindEndpointRequestInspectComplete
 *     TcpRecentFailureTrace
 */

void __fastcall TcpBindEndpointWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rbx
  PVOID *v3; // rdi
  unsigned __int64 v4; // r15
  SOCKADDR_IN6_LH *v5; // rsi
  __int16 v6; // cx
  int v7; // ebp
  KIRQL v8; // bl
  UCHAR v9; // al
  char v10; // r8
  __int64 v11; // [rsp+20h] [rbp-48h]
  char v12; // [rsp+70h] [rbp+8h] BYREF

  do
  {
    v2 = P;
    v3 = P;
    v12 = 0;
    P = (PVOID *)*P;
    v4 = (unsigned __int64)v2[1];
    KeWaitForSingleObject((PVOID)(v4 + 248), Executive, 0, 0, 0LL);
    v5 = (SOCKADDR_IN6_LH *)((char *)v2 + 52);
    if ( *((_WORD *)v2 + 26) == 23 )
    {
      if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)((char *)v2 + 60)) )
      {
        v6 = *((_WORD *)v2 + 27);
        *((_DWORD *)v2 + 14) = *((_DWORD *)v2 + 18);
        v5->sin6_family = 2;
        *((_WORD *)v2 + 27) = v6;
        *(PVOID *)((char *)v2 + 60) = 0LL;
        *((_BYTE *)v2 + 50) |= 1u;
      }
    }
    v7 = InetInspectBindEndpointRequest(
           v4,
           (__int64)TcpBindEndpointRequestInspectComplete,
           (__int64)v3,
           *(_DWORD **)(v4 + 72),
           (__int128 *)((char *)v2 + 52),
           v3 + 10,
           &v12);
    if ( v7 >= 0 )
    {
      if ( v7 == 259 )
      {
        continue;
      }
    }
    else
    {
      v8 = KfRaiseIrql(2u);
      v9 = SOCKADDR_SIZE(v5->sin6_family);
      TcpRecentFailureTrace(v9, v5, 0, 0LL, *(_KPROCESS **)(v4 + 32), v7, 0, 2u);
      KeLowerIrql(v8);
    }
    v11 = (__int64)v3[10];
    v10 = *((_BYTE *)v3 + 50) ^ (*((_BYTE *)v3 + 50) ^ (2 * v12)) & 2;
    *((_BYTE *)v3 + 50) = v10;
    TcpBindEndpointRequestInspectComplete(v3, (unsigned int)v7, (v10 & 2) != 0, v5, v11);
  }
  while ( P );
}
