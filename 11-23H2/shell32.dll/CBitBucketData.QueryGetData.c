/*
 * XREFs of ?QueryGetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z
 */

__int64 __fastcall CBitBucketData::QueryGetData(CBitBucketData *this, struct tagFORMATETC *a2)
{
  if ( a2->cfFormat == word_18082460A && (a2->tymed & 1) != 0 )
  {
    return 0LL;
  }
  else
  {
    return CFSIDLData::QueryGetData(this, a2);
  }
}
