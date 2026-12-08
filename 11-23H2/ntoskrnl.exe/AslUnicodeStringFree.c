/*
 * XREFs of AslUnicodeStringFree
 * Callers:
 *     SdbResolveDatabaseEx
 * Callees:
 *     ExFreePoolWithTag
 *     memset
 */

void __fastcall AslUnicodeStringFree(UNICODE_STRING *a1)
{
  wchar_t *Buffer; // rcx
  wchar_t *v3; // rcx

  if ( a1 )
  {
    Buffer = a1->Buffer;
    if ( Buffer )
    {
      memset(Buffer, 66, a1->MaximumLength);
      v3 = a1->Buffer;
      if ( v3 )
      {
        ExFreePoolWithTag(v3, 'tpPA');
      }
    }
    *a1 = 0LL;
  }
}
