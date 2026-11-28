/*
 * XREFs of NtfsDeletePerVolumeTelemetry @ 0x1C015C008
 * Callers:
 *     NtfsDeleteVcb @ 0x1C015C698 (NtfsDeleteVcb.c)
 * Callees:
 *     FsLibIoFailureResetTable @ 0x1C015C110 (FsLibIoFailureResetTable.c)
 */

void __fastcall NtfsDeletePerVolumeTelemetry(__int64 a1)
{
  __int64 v1; // rdi
  void *v3; // rcx
  volatile __int64 *v4; // rax
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx

  v1 = a1 + 9520;
  if ( *(_QWORD *)(a1 + 9520) )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(a1 + 9568));
    FsLibIoFailureResetTable(v1);
    v3 = (void *)_InterlockedExchange64((volatile __int64 *)v1, 0LL);
    if ( v3 )
      ExFreePoolWithTag(v3, 0);
    ExReleaseFastMutex((PFAST_MUTEX)(v1 + 48));
  }
  v4 = (volatile __int64 *)(a1 + 9624);
  if ( a1 != -9624 )
  {
    if ( *v4 )
    {
      v5 = (void *)_InterlockedExchange64(v4, 0LL);
      if ( v5 )
        ExFreePoolWithTag(v5, 0);
    }
  }
  v6 = *(void **)(a1 + 9720);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
    *(_QWORD *)(a1 + 9720) = 0LL;
  }
  v7 = *(void **)(a1 + 9728);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
    *(_QWORD *)(a1 + 9728) = 0LL;
  }
  v8 = *(void **)(a1 + 9736);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
    *(_QWORD *)(a1 + 9736) = 0LL;
  }
}
