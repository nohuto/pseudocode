/*
 * XREFs of WfpDrainOrderList
 * Callers:
 *     WfpCompleteOrderEntry
 *     WfpDerefOrderEntry
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppInspectInjectReceiveEx
 *     WfpAcquireSpinLock
 *     WfpDerefOrderEntry
 */

void WfpDrainOrderList()
{
  __int64 v0; // rbx
  __int64 v1; // rax
  _DWORD *v2; // rcx
  void (__fastcall *v3)(_QWORD, _QWORD, _QWORD); // rax
  KIRQL v4; // [rsp+30h] [rbp-48h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  while ( 1 )
  {
    WfpAcquireSpinLock(&qword_1C021FD58, &LockHandle);
    v0 = 0LL;
    if ( (__int64 *)qword_1C021FD48 != &qword_1C021FD48 && *(_DWORD *)(qword_1C021FD48 + 36) )
    {
      v0 = qword_1C021FD48;
      if ( *(__int64 **)(qword_1C021FD48 + 8) != &qword_1C021FD48
        || (v1 = *(_QWORD *)qword_1C021FD48, *(_QWORD *)(*(_QWORD *)qword_1C021FD48 + 8LL) != qword_1C021FD48) )
      {
        __fastfail(3u);
      }
      qword_1C021FD48 = *(_QWORD *)qword_1C021FD48;
      *(_QWORD *)(v1 + 8) = &qword_1C021FD48;
      *(_DWORD *)(v0 + 44) = 0;
    }
    if ( gWfpPerProContext )
    {
      v2 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v2 == 4 )
      {
        *v2 = 0;
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( !v0 )
    {
      break;
    }
    v3 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v0 + 48);
    if ( v3 )
    {
      v3(*(unsigned int *)(v0 + 32), *(_QWORD *)(v0 + 16), *(_QWORD *)(v0 + 56));
    }
    else if ( !*(_DWORD *)(v0 + 32) )
    {
      IppInspectInjectReceiveEx(
        *(_DWORD *)(v0 + 24),
        1,
        *(_DWORD *)(v0 + 28),
        0,
        *(NET_BUFFER_LIST **)(v0 + 16),
        0,
        v4,
        0,
        0);
    }
    WfpDerefOrderEntry(v0);
  }
}
