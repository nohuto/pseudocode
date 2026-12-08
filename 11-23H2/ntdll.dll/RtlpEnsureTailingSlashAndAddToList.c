/*
 * XREFs of RtlpEnsureTailingSlashAndAddToList
 * Callers:
 *     RtlpLookupSafeCurDirList
 * Callees:
 *     RtlpAllocateDirPrefixBlock
 *     RtlUnicodeStringCatString
 *     RtlUnicodeStringCopy
 */

__int64 __fastcall RtlpEnsureTailingSlashAndAddToList(__int64 a1, _UNICODE_STRING *a2)
{
  _UNICODE_STRING *DirPrefixBlock; // rax
  _QWORD *p_Length; // rbx
  _QWORD *v7; // rax

  if ( a2->Buffer[(unsigned __int16)((a2->Length >> 1) - 1)] == 92
    || (int)RtlUnicodeStringCatString(&a2->Length, (__int64)a2) >= 0 )
  {
    DirPrefixBlock = (_UNICODE_STRING *)RtlpAllocateDirPrefixBlock(a2->Length + 2);
    p_Length = &DirPrefixBlock->Length;
    if ( !DirPrefixBlock )
    {
      return 3221225495LL;
    }
    RtlUnicodeStringCopy(DirPrefixBlock + 1, (__int64)a2);
    v7 = *(_QWORD **)(a1 + 8);
    if ( *v7 != a1 )
    {
      __fastfail(3u);
    }
    *p_Length = a1;
    p_Length[1] = v7;
    *v7 = p_Length;
    *(_QWORD *)(a1 + 8) = p_Length;
  }
  return 0LL;
}
