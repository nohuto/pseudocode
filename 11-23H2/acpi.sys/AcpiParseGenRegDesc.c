/*
 * XREFs of AcpiParseGenRegDesc
 * Callers:
 *     ACPIAmliEvaluatePcch
 * Callees:
 *     AcpiTranslateAccessSize
 */

__int64 __fastcall AcpiParseGenRegDesc(__int64 a1, __int64 a2)
{
  char v2; // al
  __int64 v3; // r10

  if ( *(_BYTE *)a1 != 0x82 || *(_WORD *)(a1 + 1) != 12 )
  {
    return 3222536200LL;
  }
  *(_BYTE *)a2 = *(_BYTE *)(a1 + 3);
  *(_BYTE *)(a2 + 1) = *(_BYTE *)(a1 + 4);
  *(_BYTE *)(a2 + 2) = *(_BYTE *)(a1 + 5);
  *(_QWORD *)(a2 + 4) = *(_QWORD *)(a1 + 7);
  v2 = AcpiTranslateAccessSize(*(_BYTE *)(a1 + 6), *(_BYTE *)(a1 + 4), *(_BYTE *)(a1 + 5));
  *(_BYTE *)(v3 + 3) = v2;
  return 0LL;
}
