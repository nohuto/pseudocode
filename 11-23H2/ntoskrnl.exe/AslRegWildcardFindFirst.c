/*
 * XREFs of AslRegWildcardFindFirst
 * Callers:
 *     SdbpCheckMatchingWildcardRegistryEntry
 * Callees:
 *     AslAlloc
 *     AslpParsePattern
 *     AslRegWildcardFindClose
 *     AslRegWildcardFindNext
 *     AslStringDuplicate
 */

__int64 __fastcall AslRegWildcardFindFirst(_QWORD *a1, __int64 *a2, const wchar_t *a3)
{
  PVOID v6; // rax
  __int64 v7; // rbx
  int Next; // edi

  *a2 = 0LL;
  v6 = AslAlloc((__int64)a1, 0x20uLL);
  v7 = (__int64)v6;
  if ( !v6 )
  {
    return 3221225495LL;
  }
  *((_QWORD *)v6 + 2) = 0LL;
  *((_QWORD *)v6 + 3) = 0LL;
  *((_QWORD *)v6 + 1) = v6;
  *(_QWORD *)v6 = v6;
  Next = AslStringDuplicate((wchar_t **)v6 + 3, a3);
  if ( Next < 0
    || (Next = AslpParsePattern(*(_QWORD *)(v7 + 24), (__int64 *)v7), Next < 0)
    || (*(_QWORD *)(v7 + 16) = *(_QWORD *)v7, Next = AslRegWildcardFindNext(a1, v7), Next < 0) )
  {
    AslRegWildcardFindClose((PVOID *)v7);
  }
  else
  {
    *a2 = v7;
  }
  return (unsigned int)Next;
}
