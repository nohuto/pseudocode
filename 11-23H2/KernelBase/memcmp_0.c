/*
 * XREFs of memcmp_0 @ 0x1800EBBFB
 * Callers:
 *     ?Equals@String@Common@@SAHPEBGK0K@Z @ 0x180009A6C (-Equals@String@Common@@SAHPEBGK0K@Z.c)
 *     CreateProcessInternalW @ 0x1800450D0 (CreateProcessInternalW.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x180074240 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     PerfpCompareCounterSets @ 0x1800831B0 (PerfpCompareCounterSets.c)
 *     ?write_next_info@json_writer@details@fc_tson@@UEAAJPEBD0W4nvpd_flags@3@0G0G@Z @ 0x1800EA230 (-write_next_info@json_writer@details@fc_tson@@UEAAJPEBD0W4nvpd_flags@3@0G0G@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}
