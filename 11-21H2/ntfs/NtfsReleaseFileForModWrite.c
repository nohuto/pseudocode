/*
 * XREFs of NtfsReleaseFileForModWrite @ 0x1C0027670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsReleaseFileForModWrite(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 24);
  if ( *(_WORD *)v1 != 1794 )
    v1 = *(_QWORD *)(v1 + 176);
  ExReleaseResourceLite(*(PERESOURCE *)(v1 + 112));
  return 0LL;
}
