/*
 * XREFs of NtfsReleasePagingRefCount @ 0x1C0037CD0
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0010FA0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     NtfsReleasePaging @ 0x1C0037F54 (NtfsReleasePaging.c)
 *     NtfsAcquirePagingShared @ 0x1C00C5F34 (NtfsAcquirePagingShared.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleasePagingRefCount(_DWORD *a1, __int64 a2)
{
  if ( a1 )
    *a1 &= ~0x10000u;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 344), 0xFFFFFFFF) == 1 )
    ExReleaseResourceForThreadLite((PERESOURCE)(a2 + 240), (a2 + 240) | 3);
}
