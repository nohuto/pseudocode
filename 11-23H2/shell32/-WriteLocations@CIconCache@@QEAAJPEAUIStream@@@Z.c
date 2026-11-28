/*
 * XREFs of ?WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x18031ED8C
 * Callers:
 *     IconCacheSave @ 0x1800B90E8 (IconCacheSave.c)
 * Callees:
 *     ?Save@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@@Z @ 0x1801AAD38 (-Save@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@@Z.c)
 *     ?Save@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@@Z @ 0x18031ECDC (-Save@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@@Z.c)
 */

HRESULT __fastcall CIconCache::WriteLocations(CIconCache *this, struct IStream *a2)
{
  CIconCache *v2; // rdi
  HRESULT result; // eax

  v2 = g_pIconCache;
  result = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Save((HDSA *)g_pIconCache + 5, a2);
  if ( result >= 0 )
  {
    result = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Save((HDSA *)v2 + 1, a2);
    if ( result >= 0 )
      return CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Save((HDSA *)v2 + 3, a2);
  }
  return result;
}
