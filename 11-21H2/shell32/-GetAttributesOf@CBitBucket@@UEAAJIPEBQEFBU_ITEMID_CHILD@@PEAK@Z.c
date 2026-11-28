/*
 * XREFs of ?GetAttributesOf@CBitBucket@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18038BCE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z @ 0x1800F9CD4 (-IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_AttributesFromIDList@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18038DC2C (-_AttributesFromIDList@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAK@Z.c)
 */

__int64 __fastcall CBitBucket::GetAttributesOf(
        CBitBucket *this,
        int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  __int64 v5; // r8
  unsigned int v6; // r9d
  const struct _ITEMID_CHILD **v7; // r10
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
      v9 = CBitBucket::_AttributesFromIDList((CBitBucket *)(v5 - 8), *v7, a4);
      *a4 &= 0x74412062u;
      return v9;
    }
  }
  return v6;
}
