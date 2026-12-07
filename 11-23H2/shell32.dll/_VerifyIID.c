/*
 * XREFs of ?_VerifyIID@@YAJAEBU_GUID@@@Z
 * Callers:
 *     SHCreateRelatedItem
 *     SHCreateRelatedItemFromIDList
 *     SHCreateRelatedItemWithParent
 * Callees:
 *     IsEqualGUID
 */

__int64 __fastcall _VerifyIID(struct _GUID *a1)
{
  struct _GUID *v1; // r11
  GUID **v2; // r10
  unsigned int v3; // r8d
  int v4; // r9d
  __int64 v5; // r10

  v1 = a1;
  v2 = off_18070A030;
  while ( !IsEqualGUID(*v2, v1) )
  {
    v2 = (GUID **)(v5 + 8);
    if ( (unsigned int)(v4 + 1) >= 9 )
    {
      return v3;
    }
  }
  return 0;
}
