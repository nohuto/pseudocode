/*
 * XREFs of RtlpAllocateDirPrefixBlock
 * Callers:
 *     RtlpEnsureTailingSlashAndAddToList
 * Callees:
 *     RtlAllocateHeap
 */

_WORD *__fastcall RtlpAllocateDirPrefixBlock(unsigned __int16 a1)
{
  _WORD *result; // rax

  result = RtlAllocateHeap(LdrpHeap, NtdllBaseTag + 0x40000, a1 + 32LL);
  if ( result )
  {
    result[8] = 0;
    *((_QWORD *)result + 3) = result + 16;
    result[9] = a1;
  }
  return result;
}
