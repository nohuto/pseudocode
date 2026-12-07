/*
 * XREFs of KdSendTraceData
 * Callers:
 *     EtwpSendBufferToDebugger
 *     EtwpSendTraceEvent
 * Callees:
 *     __security_check_cookie
 *     KdEnterDebugger
 *     KdExitDebugger
 *     memmove
 *     memset
 */

void __fastcall KdSendTraceData(__int64 a1, unsigned int a2)
{
  unsigned int v4; // esi
  __int64 v5; // rdi
  _DWORD *v6; // rax
  __int64 v7; // rcx
  const void **v8; // rbx
  char v9; // r15
  char *v10; // r14
  __int64 v11; // rax
  __int128 v12; // [rsp+28h] [rbp-39h] BYREF
  __int128 v13; // [rsp+38h] [rbp-29h] BYREF
  _DWORD v14[16]; // [rsp+48h] [rbp-19h] BYREF

  v12 = 0LL;
  v13 = 0LL;
  memset(v14, 0, sizeof(v14));
  v4 = 0;
  v5 = a2;
  if ( a2 )
  {
    v6 = (_DWORD *)(a1 + 8);
    v7 = a2;
    do
    {
      v4 += *v6;
      v6 += 4;
      --v7;
    }
    while ( v7 );
  }
  v8 = (const void **)(a1 + 8);
  if ( v4 <= KdTransportMaxPacketSize - 64 )
  {
    v9 = KdEnterDebugger(0LL, 0LL);
    v10 = (char *)&KdpMessageBuffer;
    if ( a2 )
    {
      do
      {
        memmove(v10, *(v8 - 1), *(unsigned int *)v8);
        v11 = *(unsigned int *)v8;
        v8 += 2;
        v10 += v11;
        --v5;
      }
      while ( v5 );
    }
    LOWORD(v14[1]) = KeProcessorLevel;
    v14[0] = 13104;
    HIWORD(v14[1]) = KeGetPcr()->Prcb.Number;
    LOWORD(v13) = 64;
    *((_QWORD *)&v13 + 1) = v14;
    v14[2] = v4;
    LOWORD(v12) = v4;
    *((_QWORD *)&v12 + 1) = &KdpMessageBuffer;
    KdSendPacket(9LL, (__int64)&v13, (__int64)&v12, (__int64)&KdpContext);
    KdExitDebugger(v9);
  }
}
