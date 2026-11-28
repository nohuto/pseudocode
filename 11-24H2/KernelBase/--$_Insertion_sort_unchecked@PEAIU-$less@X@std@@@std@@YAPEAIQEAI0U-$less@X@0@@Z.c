/*
 * XREFs of ??$_Insertion_sort_unchecked@PEAIU?$less@X@std@@@std@@YAPEAIQEAI0U?$less@X@0@@Z @ 0x180105130
 * Callers:
 *     ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x180106C68 (--$_Sort_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0_JU-$less@X@0@@Z.c)
 * Callees:
 *     memmove_0 @ 0x180199DD3 (memmove_0.c)
 */

char *__fastcall std::_Insertion_sort_unchecked<unsigned int *,std::less<void>>(char *Src, char *a2)
{
  char *v5; // r14
  char *i; // rbx
  unsigned int v7; // ebp
  char *v8; // rcx
  char *j; // rax

  if ( Src != a2 )
  {
    v5 = Src + 4;
    for ( i = Src + 4; i != a2; i += 4 )
    {
      v7 = *(_DWORD *)i;
      v8 = i;
      if ( *(_DWORD *)i < *(_DWORD *)Src )
      {
        memmove_0(v5, Src, i - Src);
        *(_DWORD *)Src = v7;
      }
      else
      {
        for ( j = i; ; v8 = j )
        {
          j -= 4;
          if ( v7 >= *(_DWORD *)j )
            break;
          *(_DWORD *)v8 = *(_DWORD *)j;
        }
        *(_DWORD *)v8 = v7;
      }
    }
  }
  return a2;
}
