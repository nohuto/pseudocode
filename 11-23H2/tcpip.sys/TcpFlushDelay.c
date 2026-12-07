/*
 * XREFs of TcpFlushDelay
 * Callers:
 *     TcpControlReceive
 *     TcpInjectFin
 *     TcpInjectReceive
 *     TcpSetSockOptTcb
 * Callees:
 *     NlppIsReachabilityInformationCurrent
 *     TcpCheckSynRcvdLimit
 *     TcpDereferenceTcb
 *     TcpFlushNetBufferLists
 *     TcpNotifyTcbDelay
 *     TcpOutputTcbDelay
 */

char *__fastcall TcpFlushDelay(unsigned int a1, int a2)
{
  char *result; // rax
  unsigned __int64 v4; // rdi
  _QWORD *v6; // rbx
  __int64 *v7; // rbx
  _QWORD *v8; // r14
  __int64 v9; // rbx
  int v10; // eax
  unsigned int v11; // ecx
  int v12; // eax
  bool v13; // si
  __int64 v14; // rsi
  __int64 *v15; // rdi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  result = (char *)qword_1C0223158;
  v4 = (unsigned __int64)a1 << 6;
  if ( *((_BYTE *)qword_1C0223158 + v4 + 56) )
  {
    return result;
  }
  v6 = *(_QWORD **)((char *)qword_1C0223158 + v4 + 8);
  *(_QWORD *)((char *)qword_1C0223158 + v4 + 8) = 0LL;
  *(_QWORD *)&result[v4 + 16] = 0LL;
  if ( !v6 )
  {
    goto LABEL_3;
  }
  do
  {
    v8 = (_QWORD *)*v6;
    v9 = (__int64)(v6 - 89);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v9);
    v10 = *(_DWORD *)(v9 + 120);
    v11 = *(_DWORD *)(v9 + 116) & 0xFF7FFFFF;
    *(_DWORD *)(v9 + 116) = v11;
    if ( (v10 & 2) != 0 )
    {
      goto LABEL_19;
    }
    if ( (v11 & 0x20000) != 0 && NlppIsReachabilityInformationCurrent(*(_QWORD *)(v9 + 24), *(_QWORD *)(v9 + 928)) )
    {
      *(_DWORD *)(v9 + 116) &= ~0x20000u;
    }
    v12 = *(_DWORD *)(v9 + 116);
    v13 = (v12 & 0x70000) != 0 || (v12 & 0x10000000) != 0 && (*(_DWORD *)(v9 + 816) & 0x40000) != 0;
    if ( TcpOutputTcbDelay((_DWORD *)v9, a1) && v13 )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v9);
      if ( (*(_DWORD *)(v9 + 120) & 2) == 0 )
      {
        TcpNotifyTcbDelay((_DWORD *)v9);
        goto LABEL_20;
      }
LABEL_19:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v9);
    }
LABEL_20:
    TcpDereferenceTcb(v9);
    v6 = v8;
  }
  while ( v8 );
  result = (char *)qword_1C0223158;
LABEL_3:
  v7 = *(__int64 **)&result[v4 + 24];
  *(_QWORD *)&result[v4 + 24] = 0LL;
  *(_QWORD *)&result[v4 + 32] = 0LL;
  if ( v7 )
  {
    do
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      v14 = *(v7 - 9);
      v15 = (__int64 *)*v7;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v14, &LockHandle);
      while ( *(_DWORD *)(v14 + 8) )
      {
        ;
      }
      *((_BYTE *)v7 + 92) = 0;
      if ( *((_BYTE *)v7 + 93) )
      {
        TcpCheckSynRcvdLimit((__int64)(v7 - 9), a2);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v7 = v15;
    }
    while ( v15 );
  }
  return (char *)TcpFlushNetBufferLists(a1);
}
