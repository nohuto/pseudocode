/*
 * XREFs of RtlpFindUCREntry
 * Callers:
 *     RtlpFindAndCommitPages
 *     RtlpInsertUCRBlock
 * Callees:
 *     DbgPrint
 *     RtlpHeapFindListLookupEntry
 *     RtlpHeapHandleError
 */

__int64 *__fastcall RtlpFindUCREntry(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rcx
  __int64 v7; // rax
  __int64 *result; // rax
  __int64 *v9; // rcx

  if ( RtlpHeapErrorHandlerThreshold >= 1 && ((a2 + 4095) & 0xFFFFFFFFFFFFF000uLL) != a2 )
  {
    DbgPrint("(ROUND_UP_TO_POWER2(Size, PAGE_SIZE) == Size)", a2, a2);
    RtlpHeapHandleError();
  }
  v4 = *(_QWORD *)(a1 + 320);
  if ( v4 )
  {
    v5 = *(unsigned int *)(v4 + 8);
    v6 = a2 >> 12;
    while ( v6 >= v5 )
    {
      v7 = *(_QWORD *)v4;
      if ( !*(_QWORD *)v4 )
      {
        LODWORD(v6) = *(_DWORD *)(v4 + 8) - 1;
        return RtlpHeapFindListLookupEntry(a1, v4, 0, v6, a2);
      }
      v4 = *(_QWORD *)v4;
      v5 = *(unsigned int *)(v7 + 8);
    }
    return RtlpHeapFindListLookupEntry(a1, v4, 0, v6, a2);
  }
  else
  {
    v9 = (__int64 *)(a1 + 240);
    for ( result = (__int64 *)*v9; v9 != result; result = (__int64 *)*result )
    {
      if ( result[5] >= a2 )
      {
        return result;
      }
    }
    return v9;
  }
}
