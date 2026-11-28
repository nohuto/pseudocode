/*
 * XREFs of NtfsLookupFileNameForUsnRecord @ 0x1C00C9F60
 * Callers:
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 * Callees:
 *     NtfsLookupPrimaryLink @ 0x1C00CEC10 (NtfsLookupPrimaryLink.c)
 */

__int64 __fastcall NtfsLookupFileNameForUsnRecord(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 16) |= 0x200000u;
  result = NtfsLookupPrimaryLink();
  *(_DWORD *)(a1 + 16) &= ~0x200000u;
  return result;
}
