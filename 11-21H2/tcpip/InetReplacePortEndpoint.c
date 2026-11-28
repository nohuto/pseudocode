/*
 * XREFs of InetReplacePortEndpoint @ 0x1C00ACE6C
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C004937C (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00AC5F0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C00AC8C0 (TcpCreateListenerInspectComplete.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C0138F18 (TcpTcbInheritPortFromEndpoint.c)
 * Callees:
 *     InsertEndpointToPerProcEndpointTable @ 0x1C0087554 (InsertEndpointToPerProcEndpointTable.c)
 *     RemoveEndpointFromPerProcEndpointTable @ 0x1C00ACF6C (RemoveEndpointFromPerProcEndpointTable.c)
 */

void __fastcall InetReplacePortEndpoint(__int64 a1, __int16 a2, __int64 a3, __int64 a4, unsigned __int8 a5)
{
  unsigned int v5; // esi
  __int64 v8; // rdi
  __int64 v9; // rsi
  _QWORD *i; // rdi
  __int64 v11; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v5 = (unsigned __int16)__ROR2__(a2, 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v5 >> 8) + 224);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
  while ( *(_DWORD *)(v8 + 8) )
    ;
  v9 = *(_QWORD *)(v8 + 24) + 32LL * (unsigned __int8)v5;
  for ( i = (_QWORD *)(v9 + 16); (*i & 0xFFFFFFFFFFFFFFFCuLL) != a3; i = (_QWORD *)(*i & 0xFFFFFFFFFFFFFFFCuLL) )
    ;
  RemoveEndpointFromPerProcEndpointTable(v9);
  *(_QWORD *)a4 = *(_QWORD *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
  *i = a4 | a5;
  v11 = *(_QWORD *)a4;
  if ( *(_QWORD *)a4 && (v11 & 3) == 0 )
    *(_QWORD *)((v11 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = a4;
  InsertEndpointToPerProcEndpointTable(v9, a4);
  if ( PortTrackerEnabled )
  {
    *(_QWORD *)(a4 + 8) = *(_QWORD *)(a3 + 8);
    *(_QWORD *)(a3 + 8) = 0LL;
  }
  *(_DWORD *)(a4 + 16) = *(_DWORD *)(a3 + 16);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
