/*
 * XREFs of NtfsReleasePagingRefCount @ 0x1C002E644
 * Callers:
 *     NtfsCommonRead @ 0x1C0007650 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsReleasePaging @ 0x1C0027C48 (NtfsReleasePaging.c)
 *     NtfsAcquirePagingShared @ 0x1C00D7A10 (NtfsAcquirePagingShared.c)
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
