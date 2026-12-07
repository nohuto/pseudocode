/*
 * XREFs of RtlpGetHeapTag
 * Callers:
 *     RtlpQueryProcessEnumHeapsRoutine
 *     RtlQueryProcessHeapInformation
 * Callees:
 *     RtlQueryHeapInformation
 */

__int64 __fastcall RtlpGetHeapTag(void *a1)
{
  NTSTATUS v1; // eax
  __int64 v2; // rcx
  __int64 HeapInformation; // [rsp+48h] [rbp+10h] BYREF

  v1 = RtlQueryHeapInformation(a1, HeapTag, &HeapInformation, 8uLL, 0LL);
  v2 = HeapInformation;
  if ( v1 < 0 )
  {
    return 0LL;
  }
  return v2;
}
