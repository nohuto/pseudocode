/*
 * XREFs of ?GetAttributesOf@CBitBucket@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AttributesFromIDList@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAK@Z
 *     ?IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z
 */

__int64 __fastcall CBitBucket::GetAttributesOf(
        CBitBucket *this,
        int a2,
        const struct _ITEMIDLIST_RELATIVE **a3,
        unsigned int *a4)
{
  const struct _ITEMID_CHILD **v5; // rdx
  unsigned int v6; // r9d
  __int64 v7; // r11
  bool v8; // zf
  unsigned int v9; // eax

  if ( !(unsigned int)IsSelf(a2, a3) )
  {
    v8 = (*a4 & 0x75412062) == 0;
    *a4 &= 0x75412062u;
    if ( v8 )
    {
      return 0;
    }
    else
    {
      v9 = CBitBucket::_AttributesFromIDList((CBitBucket *)(v7 - 8), *v5, a4);
      *a4 &= 0x74412062u;
      return v9;
    }
  }
  return v6;
}
