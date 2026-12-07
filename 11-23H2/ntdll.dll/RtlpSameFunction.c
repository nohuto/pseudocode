/*
 * XREFs of RtlpSameFunction
 * Callers:
 *     RtlpxVirtualUnwind
 * Callees:
 *     RtlLookupFunctionEntry
 *     RtlpLookupPrimaryFunctionEntry
 */

PRUNTIME_FUNCTION __fastcall RtlpSameFunction(_BYTE *a1, __int64 a2, ULONG64 a3)
{
  _BYTE *v4; // rdi
  PRUNTIME_FUNCTION result; // rax
  __int64 v6; // rbx
  unsigned __int64 ImageBase; // [rsp+48h] [rbp+20h] BYREF

  v4 = RtlpLookupPrimaryFunctionEntry(a1, a2);
  result = RtlLookupFunctionEntry(a3, &ImageBase, 0LL);
  v6 = 0LL;
  if ( result )
  {
    if ( *(_DWORD *)v4 == *(_DWORD *)RtlpLookupPrimaryFunctionEntry(result, ImageBase) )
    {
      return (PRUNTIME_FUNCTION)v4;
    }
    return (PRUNTIME_FUNCTION)v6;
  }
  return result;
}
