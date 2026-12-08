/*
 * XREFs of AuthzBasepFindSecurityAttribute
 * Callers:
 *     AuthzBasepAddSecurityAttribute
 *     AuthzBasepCompareLegacySecurityAttributesInformation
 *     AuthzBasepCompareSecurityAttributesInformation
 *     AuthzBasepCopyoutSecurityAttributes
 *     AuthzBasepDeleteSecurityAttribute
 *     AuthzBasepGetSecurityAttributesCopyoutBufferSize
 *     AuthzBasepQuerySecurityAttributeAndValues
 *     SepDetermineGlobalTableCheckNeededForQuery
 *     SeSecurityAttributePresent
 * Callees:
 *     AuthzBasepEqualUnicodeString
 *     AuthzBasepEqualUnicodeStringCaseSensitive
 *     RtlEqualUnicodeString
 */

__int64 *__fastcall AuthzBasepFindSecurityAttribute(__int64 a1, const UNICODE_STRING *a2)
{
  __int64 *v2; // rbx
  __int64 v3; // rdi
  const void **v6; // rcx
  char v7; // al
  const void **v8; // rdi

  v2 = *(__int64 **)(a1 + 8);
  v3 = a1 + 8;
  if ( v2 == (__int64 *)(a1 + 8) )
  {
LABEL_6:
    v8 = *(const void ***)(a1 + 32);
    if ( v8 == (const void **)(a1 + 32) )
    {
      return 0LL;
    }
    else
    {
      while ( ((_DWORD)v8[5] & 1) != 0 || !AuthzBasepEqualUnicodeString(v8 + 2, a2) )
      {
        v8 = (const void **)*v8;
        if ( v8 == (const void **)(a1 + 32) )
        {
          return 0LL;
        }
      }
      return (__int64 *)(v8 - 2);
    }
  }
  else
  {
    while ( 1 )
    {
      v6 = (const void **)(v2 + 4);
      v7 = KeGetCurrentIrql() >= 2u
         ? AuthzBasepEqualUnicodeStringCaseSensitive(v6, (UNICODE_STRING *)a2)
         : RtlEqualUnicodeString((PCUNICODE_STRING)v6, a2, 1u);
      if ( v7 )
      {
        return v2;
      }
      v2 = (__int64 *)*v2;
      if ( v2 == (__int64 *)v3 )
      {
        goto LABEL_6;
      }
    }
  }
}
