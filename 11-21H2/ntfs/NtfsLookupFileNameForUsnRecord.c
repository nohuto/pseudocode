/*
 * XREFs of NtfsLookupFileNameForUsnRecord @ 0x1C00C6178
 * Callers:
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 * Callees:
 *     NtfsLookupPrimaryLink @ 0x1C0107F98 (NtfsLookupPrimaryLink.c)
 */

__int64 __fastcall NtfsLookupFileNameForUsnRecord(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 16) |= 0x200000u;
  result = NtfsLookupPrimaryLink(a1, a2, a3);
  *(_DWORD *)(a1 + 16) &= ~0x200000u;
  return result;
}
