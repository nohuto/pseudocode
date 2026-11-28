/*
 * XREFs of LfsCheckWriteThroughIo @ 0x1C0163F9C
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0017020 (NtfsNonCachedIo.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0018FC0 (NtfsPrepareSimpleBuffers.c)
 * Callees:
 *     <none>
 */

bool __fastcall LfsCheckWriteThroughIo(__int64 a1)
{
  __int64 v1; // rax

  return a1
      && *(_WORD *)a1 == 2049
      && (v1 = *(_QWORD *)(a1 + 24)) != 0
      && *(_WORD *)v1 == 2051
      && (*(_DWORD *)(v1 + 428) & 0x1000) != 0;
}
