/*
 * XREFs of NtfsReleasePaging @ 0x1C0027D58
 * Callers:
 *     NtfsCommonRead @ 0x1C0007650 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsReleasePagingRefCount @ 0x1C002E634 (NtfsReleasePagingRefCount.c)
 */

void __fastcall NtfsReleasePaging(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  if ( a4 )
  {
    NtfsReleasePagingRefCount(a2, *(_QWORD *)(*(_QWORD *)(a3 + 176) + 104LL));
  }
  else
  {
    if ( *(_WORD *)a3 != 1794 )
      a3 = *(_QWORD *)(a3 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(a3 + 112));
  }
}
