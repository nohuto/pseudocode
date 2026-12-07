/*
 * XREFs of ?ILBitsIsEqual@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 * Callers:
 *     ?AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z
 *     memcmp_0
 */

__int64 __fastcall ILBitsIsEqual(const struct _ITEMIDLIST_ABSOLUTE *Buf1, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // ebp
  unsigned int *v6; // rdx

  v4 = 0;
  v5 = ILGetSizeAndDepth(Buf1, 0LL);
  if ( v5 == (unsigned int)ILGetSizeAndDepth(a2, v6) )
  {
    return memcmp_0(Buf1, a2, v5) == 0;
  }
  return v4;
}
