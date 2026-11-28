/*
 * XREFs of InetTryToAcquireWeakReferencePort @ 0x1C0066CAC
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C004937C (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateTimeWaitTcb @ 0x1C00666D8 (TcpCreateTimeWaitTcb.c)
 *     TcpCreateSynTcb @ 0x1C00A0938 (TcpCreateSynTcb.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C0138324 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C0138F18 (TcpTcbInheritPortFromEndpoint.c)
 * Callees:
 *     <none>
 */

char __fastcall InetTryToAcquireWeakReferencePort(__int64 a1, __int16 a2)
{
  unsigned __int16 v2; // dx
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rdx
  char v7; // bl
  int v8; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = __ROR2__(a2, 8);
  v3 = (unsigned __int8)v2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v2 >> 8) + 224);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4, &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
    ;
  if ( *(_WORD *)(v4 + 16) )
  {
    v5 = *(_QWORD *)(v4 + 24);
    v6 = 32 * v3;
    v7 = 1;
    v8 = *(_DWORD *)(v6 + v5) + 32;
    *(_DWORD *)(v6 + v5) = v8;
    if ( (v8 & 0xFFFFFFE0) == 0x20 )
      _InterlockedAdd((volatile signed __int32 *)(v4 + 20), 1u);
  }
  else
  {
    v10 = *(_QWORD *)(v4 + 24);
    if ( v10 && (v11 = 32 * v3, v12 = *(_DWORD *)(32 * v3 + v10), (v12 & 0xFFFFFFE0) != 0) )
    {
      v7 = 1;
      *(_DWORD *)(v11 + v10) = v12 + 32;
    }
    else
    {
      v7 = 0;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v7;
}
