/*
 * XREFs of NtfsReleasePagingRefCount
 * Callers:
 *     NtfsAcquirePagingShared
 *     NtfsCommonRead
 *     NtfsCommonWrite
 *     NtfsReleasePaging
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleasePagingRefCount(_DWORD *a1, __int64 a2)
{
  if ( a1 )
  {
    *a1 &= ~0x10000u;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 344), 0xFFFFFFFF) == 1 )
  {
    ExReleaseResourceForThreadLite((PERESOURCE)(a2 + 240), (a2 + 240) | 3);
  }
}
