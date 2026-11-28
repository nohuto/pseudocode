/*
 * XREFs of ?_RemoveDuplicates@CMCSearchJob@@AEAAJXZ @ 0x180506C9C
 * Callers:
 *     ?_GetMatches@CMCSearchJob@@AEAAJXZ @ 0x180506808 (-_GetMatches@CMCSearchJob@@AEAAJXZ.c)
 * Callees:
 *     DSA_Sort @ 0x180071E04 (DSA_Sort.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800DA37C (DSA_DeleteItem.c)
 *     ?CanContinue@CMCJob@@IEAAHXZ @ 0x180504D88 (-CanContinue@CMCJob@@IEAAHXZ.c)
 */

__int64 __fastcall CMCSearchJob::_RemoveDuplicates(CMCSearchJob *this)
{
  int *v2; // rax
  int v3; // edi
  int i; // edi
  _DWORD *ItemPtr; // rsi
  _DWORD *v6; // rax
  unsigned int v7; // ecx

  if ( *((_QWORD *)this + 7)
    && (DSA_Sort(*((HDSA *)this + 7), s_MatchSortByCandidate, 0LL), (v2 = (int *)*((_QWORD *)this + 7)) != 0LL) )
  {
    v3 = *v2;
  }
  else
  {
    v3 = 0;
  }
  for ( i = v3 - 1; (unsigned int)CMCJob::CanContinue(this) && i > 0; --i )
  {
    ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 7), i - 1);
    v6 = DSA_GetItemPtr(*((HDSA *)this + 7), i);
    if ( !(-1431655765 * (unsigned int)((__int64)(*(_QWORD *)ItemPtr - *(_QWORD *)v6) >> 3)) )
    {
      v7 = ItemPtr[2];
      if ( v7 >= v6[2] )
        v7 = v6[2];
      ItemPtr[2] = v7;
      DSA_DeleteItem(*((HDSA *)this + 7), i);
    }
  }
  return (unsigned int)CMCJob::CanContinue(this) == 0 ? 0x80004004 : 0;
}
