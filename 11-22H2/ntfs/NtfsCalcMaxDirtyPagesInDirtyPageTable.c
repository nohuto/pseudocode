/*
 * XREFs of NtfsCalcMaxDirtyPagesInDirtyPageTable @ 0x1C0034BCC
 * Callers:
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall NtfsCalcMaxDirtyPagesInDirtyPageTable(__int64 a1)
{
  return 0xEFE8uLL / ((*(_DWORD *)(a1 + 4892) != 0 ? 40 : 44) + 8 * (*(_DWORD *)(a1 + 404) - 1));
}
