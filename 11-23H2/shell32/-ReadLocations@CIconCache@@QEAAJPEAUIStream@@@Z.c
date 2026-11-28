/*
 * XREFs of ?ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x1800712CC
 * Callers:
 *     IconCacheRestore @ 0x1800722AC (IconCacheRestore.c)
 * Callees:
 *     ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x180070D10 (-Load@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     ?Load@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x18009B1AC (-Load@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z.c)
 */

HRESULT __fastcall CIconCache::ReadLocations(CIconCache *this, struct IStream *a2)
{
  CIconCache *v2; // rdi
  int **v4; // rsi
  HRESULT result; // eax
  int v6; // ebx
  _DWORD *ItemPtr; // rax

  v2 = g_pIconCache;
  v4 = (int **)((char *)g_pIconCache + 40);
  result = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Load(
             (HDSA *)g_pIconCache + 5,
             a2,
             *((struct _HashTable ***)g_pIconCache + 7));
  if ( result >= 0 )
  {
    if ( *v4 )
    {
      v6 = **v4;
      while ( --v6 >= 0 )
      {
        if ( (*(_BYTE *)DSA_GetItemPtr((HDSA)*v4, v6) & 3) == 0 )
        {
          ItemPtr = DSA_GetItemPtr((HDSA)*v4, v6);
          *(_WORD *)ItemPtr = 0;
          ItemPtr[4] = *((_DWORD *)v4 + 2);
          *((_DWORD *)v4 + 2) = v6;
        }
      }
    }
    result = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Load((char *)v2 + 8, a2, *((_QWORD *)v2 + 7));
    if ( result >= 0 )
      return CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Load((char *)v2 + 24, a2, *((_QWORD *)v2 + 7));
  }
  return result;
}
