/*
 * XREFs of AllocateLocalIndexCcb @ 0x1C0224968
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 * Callees:
 *     memset @ 0x1C0037E40 (memset.c)
 */

_DWORD *__fastcall AllocateLocalIndexCcb(__int64 a1)
{
  _DWORD *v2; // rbx
  _DWORD *result; // rax

  v2 = ExAllocateFromPagedLookasideList(&NtfsCcbLookasideList);
  memset(v2 + 1, 0, 0xCCuLL);
  *v2 = 13633288;
  result = v2;
  v2[1] = *(_DWORD *)(a1 + 4) & 0xF7F;
  return result;
}
