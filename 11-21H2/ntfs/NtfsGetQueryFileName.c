/*
 * XREFs of NtfsGetQueryFileName @ 0x1C0009D80
 * Callers:
 *     NtfsRestartIndexEnumeration @ 0x1C00E9F7C (NtfsRestartIndexEnumeration.c)
 *     NtfsQueryDirectory @ 0x1C00EB940 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00EE540 (NtfsContinueIndexEnumeration.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetQueryFileName(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 4) & 0x1000000) != 0 )
    return 0LL;
  else
    return *(_QWORD *)(a1 + 152);
}
