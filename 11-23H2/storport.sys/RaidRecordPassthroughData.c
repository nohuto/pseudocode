/*
 * XREFs of RaidRecordPassthroughData
 * Callers:
 *     RaidAdapterPassThrough
 * Callees:
 *     <none>
 */

void __fastcall RaidRecordPassthroughData(unsigned __int8 a1)
{
  g_RaidPassthroughCdbs[(unsigned __int64)a1 >> 5] |= 1 << (a1 & 0x1F);
}
