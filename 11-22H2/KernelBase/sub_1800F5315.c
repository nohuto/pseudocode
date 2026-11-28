/*
 * XREFs of sub_1800F5315 @ 0x1800F5315
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1800F5315(__int64 a1, _UNICODE_STRING *a2)
{
  if ( a2[2].Buffer )
    RtlFreeUnicodeString(a2 + 2);
}
