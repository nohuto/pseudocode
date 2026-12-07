/*
 * XREFs of VfSpRtlCreateUnicodeString_Exit
 * Callers:
 *     <none>
 * Callees:
 *     ViSpRtlReplaceStringBuffer
 */

void __fastcall VfSpRtlCreateUnicodeString_Exit(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
  {
    ViSpRtlReplaceStringBuffer(*(_QWORD *)(a1 + 16), *(_QWORD *)a1);
  }
}
