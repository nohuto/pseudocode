/*
 * XREFs of NtfsFreeScbAttributeName @ 0x1C001BE68
 * Callers:
 *     NtfsFreeAttributeEntry @ 0x1C0028500 (NtfsFreeAttributeEntry.c)
 *     NtfsDeleteScb @ 0x1C0133C20 (NtfsDeleteScb.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01B4EA8 (NtfsCloseAttributesFromRestart.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeScbAttributeName(wchar_t *a1)
{
  if ( a1 && a1 != L"$I30" && a1 != L"$O" && a1 != L"$Q" )
    ExFreePoolWithTag(a1, 0);
}
