/*
 * XREFs of IPSecSetNsConnectionEntryDeleted @ 0x1C0264E8C
 * Callers:
 *     IPSecDeleteNsConnEntry @ 0x1C01A89D4 (IPSecDeleteNsConnEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetNsConnectionEntryDeleted(__int64 a1)
{
  *(_DWORD *)(a1 + 144) |= 8u;
}
