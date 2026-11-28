/*
 * XREFs of ?_RemoveDuplicates@CMCSearchJob@@AEAAJXZ @ 0x18059E730
 * Callers:
 *     ?_GetMatches@CMCSearchJob@@AEAAJXZ @ 0x18059E290 (-_GetMatches@CMCSearchJob@@AEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180087C50 (DSA_DeleteItem.c)
 *     DSA_Sort @ 0x18008BF1C (DSA_Sort.c)
 *     ?CanContinue@CMCJob@@IEAAHXZ @ 0x18059C7B8 (-CanContinue@CMCJob@@IEAAHXZ.c)
 */

__int64 __fastcall CMCSearchJob::_RemoveDuplicates(CMCSearchJob *this)
{
  struct _DSA *v2; // rcx
  int *v3; // rax
  int v4; // edi
  int i; // edi
  _DWORD *ItemPtr; // rsi
  _DWORD *v7; // rax
  unsigned int v8; // ecx

  v2 = (struct _DSA *)*((_QWORD *)this + 7);
  if ( v2 )
    DSA_Sort(v2, s_MatchSortByCandidate, 0LL);
  v3 = (int *)*((_QWORD *)this + 7);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  for ( i = v4 - 1; (unsigned int)CMCJob::CanContinue(this) && i > 0; --i )
  {
    ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 7), i - 1);
    v7 = DSA_GetItemPtr(*((HDSA *)this + 7), i);
    if ( !(-1431655765 * (unsigned int)((__int64)(*(_QWORD *)ItemPtr - *(_QWORD *)v7) >> 3)) )
    {
      v8 = ItemPtr[2];
      if ( v8 >= v7[2] )
        v8 = v7[2];
      ItemPtr[2] = v8;
      DSA_DeleteItem(*((HDSA *)this + 7), i);
    }
  }
  return (unsigned int)CMCJob::CanContinue(this) == 0 ? 0x80004004 : 0;
}
