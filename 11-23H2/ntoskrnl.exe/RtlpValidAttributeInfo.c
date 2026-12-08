/*
 * XREFs of RtlpValidAttributeInfo
 * Callers:
 *     RtlAddResourceAttributeAce
 * Callees:
 *     RtlpValidAttribute
 */

char __fastcall RtlpValidAttributeInfo(PCLAIM_SECURITY_ATTRIBUTES_INFORMATION a1)
{
  PCLAIM_SECURITY_ATTRIBUTE_V1 pAttributeV1; // rsi
  DWORD v3; // edi

  if ( a1 && a1->Version == 1 && !a1->Reserved && a1->AttributeCount )
  {
    pAttributeV1 = a1->Attribute.pAttributeV1;
    v3 = 0;
    while ( RtlpValidAttribute((__int64)pAttributeV1) )
    {
      ++v3;
      ++pAttributeV1;
      if ( v3 >= a1->AttributeCount )
      {
        return 1;
      }
    }
  }
  return 0;
}
