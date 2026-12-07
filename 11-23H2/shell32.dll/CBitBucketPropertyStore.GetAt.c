/*
 * XREFs of ?GetAt@CBitBucketPropertyStore@@UEAAJKPEAU_tagpropertykey@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBitBucketPropertyStore::GetAt(
        CBitBucketPropertyStore *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  if ( a2 >= 6 )
  {
    return 2147942487LL;
  }
  _mm_lfence();
  *a3 = *(struct _tagpropertykey *)&(*off_18070AC80[a2])[0];
  return 0LL;
}
