/*
 * XREFs of KsepStringDuplicateUnicode
 * Callers:
 *     KseDriverLoadImage
 *     KseShimDriverIoCallbacks
 * Callees:
 *     KsepPoolAllocatePaged
 *     memmove
 *     RtlAssert
 */

__int64 __fastcall KsepStringDuplicateUnicode(UNICODE_STRING *a1, const void **a2)
{
  __int64 v4; // r14
  unsigned __int64 v5; // rsi
  wchar_t *Paged; // rax
  wchar_t *v7; // rbp
  __int64 result; // rax
  __int64 v9; // rax

  if ( !a2 )
  {
    v9 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v9 + 1] = -1073740768;
    KsepHistoryErrors[2 * v9] = 197261;
    if ( (KsepDebugFlag & 4) != 0 )
    {
      RtlAssert("SourceString != NULL", "minkernel\\ntos\\kshim\\ksemisc.c", 0x28Du, 0LL);
    }
  }
  *a1 = 0LL;
  v4 = *(unsigned __int16 *)a2;
  v5 = v4 + 2;
  Paged = (wchar_t *)KsepPoolAllocatePaged(v4 + 2);
  v7 = Paged;
  if ( !Paged )
  {
    return 3221225495LL;
  }
  memmove(Paged, a2[1], (unsigned int)v4);
  v7[(v5 >> 1) - 1] = 0;
  a1->Length = v4;
  result = 0LL;
  a1->Buffer = v7;
  a1->MaximumLength = v5;
  return result;
}
