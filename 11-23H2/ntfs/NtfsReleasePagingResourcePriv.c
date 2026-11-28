/*
 * XREFs of NtfsReleasePagingResourcePriv @ 0x1C004A048
 * Callers:
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleasePagingResourcePriv(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 176);
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 112));
}
