/*
 * XREFs of MiWalkEntireImagePageNeedsProcessing
 * Callers:
 *     MiWalkEntireImage
 * Callees:
 *     MiDoesPageRequireRetpolineImportFixups
 *     MiPageHasRelocations
 */

__int64 __fastcall MiWalkEntireImagePageNeedsProcessing(__int64 a1, unsigned int a2, char a3)
{
  unsigned int v6; // ebx
  int v7; // eax

  if ( (a3 & 1) != 0 )
  {
    return 1LL;
  }
  v6 = 0;
  if ( (a3 & 0xA) != 0 )
  {
    if ( (unsigned int)MiPageHasRelocations(*(__int64 **)(a1 + 32), a2, 1) )
    {
      return 1LL;
    }
  }
  if ( (a3 & 0x10) == 0 )
  {
    return 0LL;
  }
  LOBYTE(v7) = MiDoesPageRequireRetpolineImportFixups(a1, a2);
  LOBYTE(v6) = v7 != 0;
  return v6;
}
