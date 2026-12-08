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
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v4; // rdi
  PRUNTIME_FUNCTION result; // rax
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v6; // rbx
  unsigned __int64 ImageBase; // [rsp+48h] [rbp+20h] BYREF

  v4 = (struct _IMAGE_RUNTIME_FUNCTION_ENTRY *)RtlpLookupPrimaryFunctionEntry((PRUNTIME_FUNCTION)a1, a2);
  result = RtlLookupFunctionEntry(a3, &ImageBase, 0LL);
  v6 = 0LL;
  if ( result )
  {
    if ( v4->BeginAddress == *(_DWORD *)RtlpLookupPrimaryFunctionEntry(result, ImageBase) )
    {
      return v4;
    }
    return v6;
  }
  return result;
}
