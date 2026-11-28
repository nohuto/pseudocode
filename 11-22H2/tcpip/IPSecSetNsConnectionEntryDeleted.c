/*
 * XREFs of IPSecSetNsConnectionEntryDeleted @ 0x1C0263E5C
 * Callers:
 *     IPSecDeleteNsConnEntry @ 0x1C01A7B20 (IPSecDeleteNsConnEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetNsConnectionEntryDeleted(__int64 a1)
{
  *(_DWORD *)(a1 + 144) |= 8u;
}
