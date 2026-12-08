/*
 * XREFs of NtfsAsyncOffloadWriteCompletionRoutine
 * Callers:
 *     NtfsOffloadWrite
 * Callees:
 *     NtfsClearSupportedFeatures
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsSetSupportedFeatures
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateNonpagedFcbForModification
 */

__int64 __fastcall NtfsAsyncOffloadWriteCompletionRoutine(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  NTSTATUS Status; // eax
  PMDL MdlAddress; // rcx
  __int64 v9; // rcx
  int v10; // eax
  _ERESOURCE *v11; // rcx
  unsigned int v12; // edx
  void *v13; // rdx

  v5 = *(_QWORD *)(*(_QWORD *)a3 + 24LL);
  v6 = *(_QWORD *)(*(_QWORD *)a3 + 184LL);
  *(_OWORD *)v5 = 0LL;
  if ( a2 )
  {
    Status = a2->IoStatus.Status;
    *(_DWORD *)(a3 + 8) = Status;
    if ( Status >= 0 )
    {
      MdlAddress = a2->AssociatedIrp.MasterIrp->MdlAddress;
      *(_DWORD *)(v5 + 4) = 0;
      *(_QWORD *)(v5 + 8) = MdlAddress;
      *(_DWORD *)v5 = 16;
      v9 = *(_QWORD *)(v6 + 48);
      if ( v9 )
      {
        NtfsUpdateNonpagedFcbForModification(v9, *(_DWORD *)(a3 + 64), *(_QWORD *)(a3 + 72));
      }
    }
  }
  v10 = *(_DWORD *)(a3 + 8);
  if ( v10 == -1073741637 || v10 == -1073740701 )
  {
    NtfsClearSupportedFeatures(*(_QWORD *)(a3 + 40));
  }
  else
  {
    NtfsSetSupportedFeatures(*(_QWORD *)(a3 + 40));
  }
  v11 = *(_ERESOURCE **)(a3 + 16);
  if ( v11 )
  {
    ExReleaseResourceForThreadLite(v11, *(_QWORD *)(a3 + 24));
    *(_QWORD *)(a3 + 16) = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)a3 + 56LL) = (((__int64)*(int *)(a3 + 8) >> 63) & 0xFFFFFFFFFFFFFFF0uLL) + 16;
  v12 = *(_DWORD *)(a3 + 8);
  if ( NtfsStatusDebugFlags
    && v12 != 294
    && v12
    && v12 - 298 > 1
    && v12 < 0xFFFFFFED
    && v12 != -1073741608
    && v12 != -1073741802
    && v12 != -1073741807
    && v12 + 2147483643 > 1
    && v12 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v12, 0x12834Fu);
  }
  NtfsExtendedCompleteRequestInternal(
    0LL,
    *(_IRP **)a3,
    *(_DWORD *)(a3 + 8),
    *(_QWORD *)a3 != 0LL,
    *(_DWORD *)(a3 + 8) >= 0);
  v13 = *(void **)(a3 + 32);
  if ( v13 )
  {
    ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, v13);
  }
  ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, (PVOID)a3);
  if ( a2 )
  {
    IoFreeIrp(a2);
  }
  return 3221225494LL;
}
