/*
 * XREFs of InternalLcidToName @ 0x18013E350
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 */

LCID *__fastcall InternalLcidToName(LCID a1, unsigned int a2)
{
  LCID *result; // rax
  LCID v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  result = NlsValidateLocale(&v3, a2);
  if ( result )
    return (LCID *)*((_QWORD *)result + 4);
  return result;
}
