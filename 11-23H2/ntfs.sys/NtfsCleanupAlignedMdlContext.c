/*
 * XREFs of NtfsCleanupAlignedMdlContext
 * Callers:
 *     NtfsCleanupIrpContext
 *     NtfsCommonRead
 *     NtfsFreeIoContext
 *     NtfsInitializeIoContext
 *     NtfsMasterIrpAsyncCompletionRoutine
 * Callees:
 *     <none>
 */

void __fastcall NtfsCleanupAlignedMdlContext(__int64 *a1)
{
  __int64 v1; // rbx
  PMDL v3; // rcx
  void *v4; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    v3 = *(PMDL *)v1;
    if ( *(_QWORD *)v1 )
    {
      if ( (v3->MdlFlags & 1) != 0 )
      {
        MmUnmapLockedPages(v3->MappedSystemVa, *(PMDL *)v1);
      }
      IoFreeMdl(*(PMDL *)v1);
      *(_QWORD *)v1 = 0LL;
    }
    v4 = *(void **)(v1 + 8);
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0);
      *(_QWORD *)(v1 + 8) = 0LL;
    }
    ExFreeToNPagedLookasideList(&NtfsAlignedMdlContextLookasideList, (PVOID)v1);
    *a1 = 0LL;
  }
}
