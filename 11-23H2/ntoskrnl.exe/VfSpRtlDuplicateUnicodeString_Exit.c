/*
 * XREFs of VfSpRtlDuplicateUnicodeString_Exit
 * Callers:
 *     <none>
 * Callees:
 *     ViSpRtlReplaceStringBuffer
 */

void __fastcall VfSpRtlDuplicateUnicodeString_Exit(__int64 a1)
{
  if ( *(int *)(a1 + 28) >= 0 )
  {
    ViSpRtlReplaceStringBuffer(*(_QWORD *)(a1 + 8), *(_QWORD *)a1);
  }
}
