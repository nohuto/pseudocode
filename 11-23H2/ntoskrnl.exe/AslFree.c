/*
 * XREFs of AslFree
 * Callers:
 *     SdbpFreeAppAttributes
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall AslFree(__int64 a1, void *a2)
{
  if ( a2 )
  {
    ExFreePoolWithTag(a2, 'tpPA');
  }
}
