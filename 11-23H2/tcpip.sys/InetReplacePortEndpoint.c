/*
 * XREFs of InetReplacePortEndpoint
 * Callers:
 *     TcpCreateListenerInspectComplete
 *     TcpCreateListenerWorkQueueRoutine
 *     TcpTcbInheritPortFromEndpoint
 * Callees:
 *     InsertEndpointToPerProcEndpointTable
 *     RemoveEndpointFromPerProcEndpointTable
 */

void __fastcall InetReplacePortEndpoint(__int64 a1, __int16 a2, __int64 a3, __int64 a4, unsigned __int8 a5)
{
  unsigned int v5; // esi
  __int64 v8; // rdi
  int *v9; // rsi
  __int64 *i; // rdi
  __int64 v11; // rdx
  __int64 v12; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v5 = (unsigned __int16)__ROR2__(a2, 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v5 >> 8) + 224);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
  while ( *(_DWORD *)(v8 + 8) )
  {
    ;
  }
  v9 = (int *)(*(_QWORD *)(v8 + 24) + 32LL * (unsigned __int8)v5);
  for ( i = (__int64 *)(v9 + 4); ; i = (__int64 *)(v11 & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    v11 = *i;
    if ( (*i & 0xFFFFFFFFFFFFFFFCuLL) == a3 )
    {
      break;
    }
  }
  RemoveEndpointFromPerProcEndpointTable(v9, v11);
  *(_QWORD *)a4 = *(_QWORD *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
  *i = a4 | a5;
  v12 = *(_QWORD *)a4;
  if ( *(_QWORD *)a4 && (v12 & 3) == 0 )
  {
    *(_QWORD *)((v12 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = a4;
  }
  InsertEndpointToPerProcEndpointTable((__int64)v9, a4);
  if ( PortTrackerEnabled )
  {
    *(_QWORD *)(a4 + 8) = *(_QWORD *)(a3 + 8);
    *(_QWORD *)(a3 + 8) = 0LL;
  }
  *(_DWORD *)(a4 + 16) = *(_DWORD *)(a3 + 16);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
