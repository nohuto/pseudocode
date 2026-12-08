/*
 * XREFs of CmpFindKcbInHashEntryByCompressedName
 * Callers:
 *     CmpPartialPromoteSubkeys
 *     CmpSubtreeEnumeratorAdvance
 * Callees:
 *     CmpCompareCompressedName
 *     CmpCompareTwoCompressedNames
 */

__int64 __fastcall CmpFindKcbInHashEntryByCompressedName(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned __int8 *a4,
        unsigned __int16 a5)
{
  __int64 v7; // rsi
  __int64 i; // rdi
  __int64 v10; // rcx
  int v11; // eax
  unsigned __int16 v12; // ax
  UNICODE_STRING v14; // [rsp+20h] [rbp-28h] BYREF

  v14 = 0LL;
  v7 = 0LL;
  for ( i = *(_QWORD *)(*(_QWORD *)(a1 + 1648)
                      + 24
                      * ((unsigned int)(*(_DWORD *)(a1 + 1656) - 1) & ((101027 * (a2 ^ (a2 >> 9))) ^ ((unsigned __int64)(101027 * (a2 ^ (a2 >> 9))) >> 9)))
                      + 16); i; i = *(_QWORD *)(i + 8) )
  {
    if ( *(_DWORD *)i == a2 && *(_QWORD *)(i + 56) == a3 )
    {
      v10 = *(_QWORD *)(i + 64);
      if ( (*(_DWORD *)v10 & 1) != 0 )
      {
        v11 = CmpCompareTwoCompressedNames(a4, a5, (unsigned __int8 *)(v10 + 26), *(_WORD *)(v10 + 24));
      }
      else
      {
        v12 = *(_WORD *)(v10 + 24);
        v14.Buffer = (wchar_t *)(v10 + 26);
        v14.Length = v12;
        v14.MaximumLength = v12;
        v11 = CmpCompareCompressedName(&v14, a4, a5, 1);
      }
      if ( !v11 )
      {
        return i - 16;
      }
    }
  }
  return v7;
}
