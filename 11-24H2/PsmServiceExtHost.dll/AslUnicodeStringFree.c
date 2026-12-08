/*
 * XREFs of AslUnicodeStringFree
 * Callers:
 *     SdbResolveDatabaseEx
 * Callees:
 *     AslFree
 *     memset_0
 */

BOOLEAN __fastcall AslUnicodeStringFree(UNICODE_STRING *a1)
{
  PWCH Buffer; // rcx
  BOOLEAN result; // al

  if ( a1 )
  {
    Buffer = a1->Buffer;
    if ( Buffer )
    {
      memset_0(Buffer, 66, a1->MaximumLength);
      result = AslFree(NtCurrentPeb()->ProcessHeap, a1->Buffer);
    }
    *a1 = 0LL;
  }
  return result;
}
