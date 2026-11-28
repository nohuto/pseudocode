/*
 * XREFs of ?_VerifyIID@@YAJAEBU_GUID@@@Z @ 0x180363204
 * Callers:
 *     SHCreateRelatedItem @ 0x180363330 (SHCreateRelatedItem.c)
 *     SHCreateRelatedItemFromIDList @ 0x180363380 (SHCreateRelatedItemFromIDList.c)
 *     SHCreateRelatedItemWithParent @ 0x180363430 (SHCreateRelatedItemWithParent.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

__int64 __fastcall _VerifyIID(GUID *rguid2)
{
  const GUID *v1; // r11
  const GUID **v2; // r10
  unsigned int v3; // r8d
  int v4; // r9d
  __int64 v5; // r10

  v1 = rguid2;
  v2 = (const GUID **)off_18070A030;
  while ( !IsEqualGUID(*v2, v1) )
  {
    v2 = (const GUID **)(v5 + 8);
    if ( (unsigned int)(v4 + 1) >= 9 )
      return v3;
  }
  return 0;
}
