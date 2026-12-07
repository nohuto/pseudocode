/*
 * XREFs of RssUpdateAllPrimaryInterfaces
 * Callers:
 *     RssActivityAttachClient
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall RssUpdateAllPrimaryInterfaces(__int64 a1)
{
  unsigned int v2; // ebx
  KIRQL i; // di
  __int64 v4; // r8
  __int64 v5; // rdx

  v2 = 0;
  for ( i = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock); v2 < RssActiveProcessorCount; ++v2 )
  {
    v4 = *((_QWORD *)RssProcessorBlocks + 8 * (unsigned __int64)v2 + 3);
    if ( v4 )
    {
      v5 = *(unsigned int *)(v4 + 104);
    }
    else
    {
      v5 = 0LL;
    }
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 16) + 8LL))(v2, v5);
  }
  KeReleaseSpinLock(&RssReassignmentLock, i);
}
