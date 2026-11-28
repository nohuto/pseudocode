/*
 * XREFs of SetProcessValidCallTargets @ 0x180079B50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180079B7C @ 0x180079B7C (sub_180079B7C.c)
 */

BOOL __cdecl SetProcessValidCallTargets(
        HANDLE hProcess,
        PVOID VirtualAddress,
        SIZE_T RegionSize,
        ULONG NumberOfOffsets,
        PCFG_CALL_TARGET_INFO OffsetInformation)
{
  return sub_180079B7C(hProcess, (__int64)OffsetInformation, 0LL, 0LL);
}
