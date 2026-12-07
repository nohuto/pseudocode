/*
 * XREFs of ?Search@?$CDSA_Base@UCOPY_CACHE_ITEM@@@@QEBAHPEBUCOPY_CACHE_ITEM@@HP6AH00_J@Z1I@Z
 * Callers:
 *     ?CheckCache@CDefView@@UEAAJPEAUIShellItem@@@Z
 *     ?LookupAndRemoveFromCache@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAPEAUIFileOperation@@@Z
 * Callees:
 *     ?s_DataCompare@CCopyItemCachedData@@CAHPEBUCOPY_CACHE_ITEM@@0_J@Z
 *     DSA_GetItemPtr
 */

__int64 __fastcall CDSA_Base<COPY_CACHE_ITEM>::Search(HDSA *a1, const struct COPY_CACHE_ITEM *a2)
{
  HDSA v2; // rax
  int v5; // edi
  unsigned int v6; // ebx
  const struct COPY_CACHE_ITEM *ItemPtr; // rax

  v2 = *a1;
  if ( !*a1 )
  {
    return 0xFFFFFFFFLL;
  }
  v5 = *(_DWORD *)v2;
  v6 = 0;
  if ( *(int *)v2 <= 0 )
  {
    return 0xFFFFFFFFLL;
  }
  while ( 1 )
  {
    ItemPtr = (const struct COPY_CACHE_ITEM *)DSA_GetItemPtr(*a1, v6);
    if ( !(unsigned int)CCopyItemCachedData::s_DataCompare(a2, ItemPtr) )
    {
      break;
    }
    if ( (int)++v6 >= v5 )
    {
      return 0xFFFFFFFFLL;
    }
  }
  return v6;
}
