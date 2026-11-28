/*
 * XREFs of NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0055B40
 * Callers:
 *     NtfsOffloadWrite @ 0x1C0232E2C (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsClearSupportedFeatures @ 0x1C0001B80 (NtfsClearSupportedFeatures.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateNonpagedFcbForModification @ 0x1C004A0B0 (NtfsUpdateNonpagedFcbForModification.c)
 *     NtfsSetSupportedFeatures @ 0x1C0056050 (NtfsSetSupportedFeatures.c)
 */

__int64 __fastcall NtfsAsyncOffloadWriteCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // r9
  struct _ERESOURCE *v12; // rcx
  unsigned int v13; // edx
  void *v14; // rdx

  v5 = *(_QWORD *)(*(_QWORD *)a3 + 24LL);
  v6 = *(_QWORD *)(*(_QWORD *)a3 + 184LL);
  *(_OWORD *)v5 = 0LL;
  if ( a2 )
  {
    v7 = *(_DWORD *)(a2 + 48);
    *(_DWORD *)(a3 + 8) = v7;
    if ( v7 >= 0 )
    {
      v8 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 8LL);
      *(_DWORD *)(v5 + 4) = 0;
      *(_QWORD *)(v5 + 8) = v8;
      *(_DWORD *)v5 = 16;
      v9 = *(_QWORD *)(v6 + 48);
      if ( v9 )
        NtfsUpdateNonpagedFcbForModification(v9, *(_DWORD *)(a3 + 64), *(_QWORD *)(a3 + 72));
    }
  }
  v10 = *(_DWORD *)(a3 + 8);
  if ( v10 == -1073741637 || v10 == -1073740701 )
    NtfsClearSupportedFeatures(*(_QWORD *)(a3 + 40));
  else
    NtfsSetSupportedFeatures(*(_QWORD *)(a3 + 40));
  v12 = *(struct _ERESOURCE **)(a3 + 16);
  if ( v12 )
  {
    ExReleaseResourceForThreadLite(v12, *(_QWORD *)(a3 + 24));
    *(_QWORD *)(a3 + 16) = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)a3 + 56LL) = (((__int64)*(int *)(a3 + 8) >> 63) & 0xFFFFFFFFFFFFFFF0uLL) + 16;
  v13 = *(_DWORD *)(a3 + 8);
  if ( NtfsStatusDebugFlags
    && v13 != 294
    && v13
    && v13 - 298 > 1
    && v13 < 0xFFFFFFED
    && v13 != -1073741608
    && v13 != -1073741802
    && v13 != -1073741807
    && v13 + 2147483643 > 1
    && v13 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v13, 0x12834Fu);
  }
  LOBYTE(v11) = *(_QWORD *)a3 != 0LL;
  NtfsExtendedCompleteRequestInternal(0LL, *(_IRP **)a3, *(_DWORD *)(a3 + 8), v11, *(_DWORD *)(a3 + 8) >= 0);
  v14 = *(void **)(a3 + 32);
  if ( v14 )
    ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, v14);
  ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, (PVOID)a3);
  if ( a2 )
    IoFreeIrp((PIRP)a2);
  return 3221225494LL;
}
