/*
 * XREFs of NtfsDeletePerVolumeTelemetry @ 0x1C016D0EC
 * Callers:
 *     NtfsDeleteVcb @ 0x1C016C790 (NtfsDeleteVcb.c)
 * Callees:
 *     FsLibIoFailureResetTable @ 0x1C0186AAC (FsLibIoFailureResetTable.c)
 */

void __fastcall NtfsDeletePerVolumeTelemetry(__int64 a1)
{
  __int64 v1; // rdi
  volatile __int64 *v3; // rax
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx

  v1 = a1 + 9544;
  if ( *(_QWORD *)(a1 + 9544) )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(a1 + 9592));
    FsLibIoFailureResetTable(v1);
    v7 = (void *)_InterlockedExchange64((volatile __int64 *)v1, 0LL);
    if ( v7 )
      ExFreePoolWithTag(v7, 0);
    ExReleaseFastMutex((PFAST_MUTEX)(v1 + 48));
  }
  v3 = (volatile __int64 *)(a1 + 9648);
  if ( a1 != -9648 )
  {
    if ( *v3 )
    {
      v8 = (void *)_InterlockedExchange64(v3, 0LL);
      if ( v8 )
        ExFreePoolWithTag(v8, 0);
    }
  }
  v4 = *(void **)(a1 + 9744);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
    *(_QWORD *)(a1 + 9744) = 0LL;
  }
  v5 = *(void **)(a1 + 9752);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
    *(_QWORD *)(a1 + 9752) = 0LL;
  }
  v6 = *(void **)(a1 + 9760);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
    *(_QWORD *)(a1 + 9760) = 0LL;
  }
}
