/*
 * XREFs of NtfsReleasePaging @ 0x1C0037F54
 * Callers:
 *     NtfsCommonRead @ 0x1C00142E0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C002CCD8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleasePagingRefCount @ 0x1C0037CD0 (NtfsReleasePagingRefCount.c)
 */

void __fastcall NtfsReleasePaging(__int64 a1, _DWORD *a2, __int64 a3, char a4)
{
  if ( a4 )
    NtfsReleasePagingRefCount(a2, *(_QWORD *)(*(_QWORD *)(a3 + 176) + 104LL));
  else
    NtfsReleasePagingResourcePriv(a1, a3);
}
