/*
 * XREFs of NtfsReleasePaging
 * Callers:
 *     NtfsCommonRead
 *     NtfsCommonWrite
 * Callees:
 *     NtfsReleasePagingRefCount
 */

void __fastcall NtfsReleasePaging(__int64 a1, _DWORD *a2, __int64 a3, char a4)
{
  if ( a4 )
  {
    NtfsReleasePagingRefCount(a2, *(_QWORD *)(*(_QWORD *)(a3 + 176) + 104LL), a3);
  }
  else
  {
    if ( *(_WORD *)a3 != 1794 )
    {
      a3 = *(_QWORD *)(a3 + 176);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(a3 + 112));
  }
}
