/*
 * XREFs of AslUnicodeStringFree
 * Callers:
 *     SdbResolveDatabaseEx
 * Callees:
 *     memset_0
 */

BOOLEAN __fastcall AslUnicodeStringFree(UNICODE_STRING *a1)
{
  PWCH Buffer; // rcx
  BOOLEAN result; // al
  PWCH v4; // r8

  if ( a1 )
  {
    Buffer = a1->Buffer;
    if ( Buffer )
    {
      result = (unsigned __int8)memset_0(Buffer, 66, a1->MaximumLength);
      v4 = a1->Buffer;
      if ( v4 )
      {
        result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
      }
    }
    *a1 = 0LL;
  }
  return result;
}
