/*
 * XREFs of NtfsFreeScbAttributeName
 * Callers:
 *     NtfsCloseAttributesFromRestart
 *     NtfsDeleteScb
 *     NtfsFreeAttributeEntry
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeScbAttributeName(wchar_t *a1)
{
  if ( a1 && a1 != L"$I30" && a1 != L"$O" && a1 != L"$Q" )
  {
    ExFreePoolWithTag(a1, 0);
  }
}
