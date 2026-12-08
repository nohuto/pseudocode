/*
 * XREFs of CmpRegUtilAllocateUnicodeString
 * Callers:
 *     CmRegUtilUcValueSetUcString
 * Callees:
 *     memset
 */

__int64 __fastcall CmpRegUtilAllocateUnicodeString(UNICODE_STRING *a1, unsigned __int16 a2)
{
  __int64 v2; // rdi
  wchar_t *PoolWithTag; // rax

  v2 = a2;
  a1->MaximumLength = a2 + 2;
  a1->Length = 0;
  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(PagedPool, a2 + 2LL, 'cUpP');
  a1->Buffer = PoolWithTag;
  if ( !PoolWithTag )
  {
    return 3221225626LL;
  }
  memset(PoolWithTag, 0, v2 + 2);
  return 0LL;
}
