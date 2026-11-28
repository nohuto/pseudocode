/*
 * XREFs of TcpFlushDelay @ 0x1C013BC74
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00429C0 (TcpSetSockOptTcb.c)
 *     TcpInjectReceive @ 0x1C00CCCFC (TcpInjectReceive.c)
 *     TcpControlReceive @ 0x1C012E880 (TcpControlReceive.c)
 *     TcpInjectFin @ 0x1C013AD7C (TcpInjectFin.c)
 * Callees:
 *     TcpNotifyTcbDelay @ 0x1C001E1AC (TcpNotifyTcbDelay.c)
 *     TcpDereferenceTcb @ 0x1C00461D8 (TcpDereferenceTcb.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1C0089CA4 (NlppIsReachabilityInformationCurrent.c)
 *     TcpFlushNetBufferLists @ 0x1C013BE28 (TcpFlushNetBufferLists.c)
 *     TcpOutputTcbDelay @ 0x1C013BE6C (TcpOutputTcbDelay.c)
 *     TcpCheckSynRcvdLimit @ 0x1C013DA3C (TcpCheckSynRcvdLimit.c)
 */

char *__fastcall TcpFlushDelay(unsigned int a1, unsigned int a2)
{
  char *result; // rax
  unsigned __int64 v4; // rdi
  _QWORD *v6; // rbx
  _QWORD *v7; // r14
  __int64 v8; // rbx
  unsigned int v9; // ecx
  bool v10; // zf
  int v11; // eax
  bool v12; // si
  __int64 *v13; // rbx
  __int64 v14; // rsi
  __int64 *v15; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  result = (char *)qword_1C0219AC8;
  v4 = (unsigned __int64)a1 << 6;
  if ( *((_BYTE *)qword_1C0219AC8 + v4 + 56) )
    return result;
  v6 = *(_QWORD **)((char *)qword_1C0219AC8 + v4 + 8);
  *(_QWORD *)((char *)qword_1C0219AC8 + v4 + 8) = 0LL;
  *(_QWORD *)&result[v4 + 16] = 0LL;
  if ( !v6 )
    goto LABEL_19;
  do
  {
    v7 = (_QWORD *)*v6;
    v8 = (__int64)(v6 - 76);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v8);
    v9 = *(_DWORD *)(v8 + 116) & 0xFF7FFFFF;
    v10 = (*(_BYTE *)(v8 + 120) & 2) == 0;
    *(_DWORD *)(v8 + 116) = v9;
    if ( !v10 )
      goto LABEL_16;
    if ( (v9 & 0x20000) != 0 && NlppIsReachabilityInformationCurrent(*(_QWORD *)(v8 + 24), *(_QWORD *)(v8 + 824)) )
      *(_DWORD *)(v8 + 116) &= ~0x20000u;
    v11 = *(_DWORD *)(v8 + 116);
    v12 = (v11 & 0x70000) != 0 || (v11 & 0x10000000) != 0 && (*(_DWORD *)(v8 + 712) & 0x40000) != 0;
    if ( (unsigned __int8)TcpOutputTcbDelay((PKSPIN_LOCK)v8) && v12 )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v8);
      if ( (*(_BYTE *)(v8 + 120) & 2) == 0 )
      {
        TcpNotifyTcbDelay((PKSPIN_LOCK)v8);
        goto LABEL_17;
      }
LABEL_16:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8);
    }
LABEL_17:
    TcpDereferenceTcb(v8);
    v6 = v7;
  }
  while ( v7 );
  result = (char *)qword_1C0219AC8;
LABEL_19:
  v13 = *(__int64 **)&result[v4 + 24];
  *(_QWORD *)&result[v4 + 24] = 0LL;
  *(_QWORD *)&result[v4 + 32] = 0LL;
  if ( v13 )
  {
    do
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      v14 = *(v13 - 9);
      v15 = (__int64 *)*v13;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v14, &LockHandle);
      while ( *(_DWORD *)(v14 + 8) )
        ;
      *((_BYTE *)v13 + 92) = 0;
      if ( *((_BYTE *)v13 + 93) )
        TcpCheckSynRcvdLimit(v13 - 9, a2);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v13 = v15;
    }
    while ( v15 );
  }
  return (char *)TcpFlushNetBufferLists(a1);
}
