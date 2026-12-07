/*
 * XREFs of NtfsLookupFileNameForUsnRecord
 * Callers:
 *     NtfsPostUsnChangeWithOverrideOption
 * Callees:
 *     NtfsLookupPrimaryLink
 */

char __fastcall NtfsLookupFileNameForUsnRecord(__int64 a1, __int64 a2, unsigned __int64 a3, _QWORD *a4)
{
  char result; // al

  *(_DWORD *)(a1 + 16) |= 0x200000u;
  result = NtfsLookupPrimaryLink((_LIST_ENTRY *)a1, a2, a3, a4);
  *(_DWORD *)(a1 + 16) &= ~0x200000u;
  return result;
}
