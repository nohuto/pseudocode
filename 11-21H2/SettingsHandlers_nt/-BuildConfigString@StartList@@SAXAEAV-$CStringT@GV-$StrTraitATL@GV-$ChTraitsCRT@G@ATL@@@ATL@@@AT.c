/*
 * XREFs of ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x1801F9E30
 * Callers:
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z @ 0x1801FAF80 (-HandleFirstTime@StartList@@AEAAJAEBV-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@AT.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1801FC20C (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x1801FC5B4 (-SaveSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801F84D4 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801F8F6C (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 */

// Hidden C++ exception states: #wind=1
void *__fastcall StartList::BuildConfigString(int **a1, _QWORD *a2)
{
  __int64 v4; // rax
  void *result; // rax
  _QWORD *v6; // rdi
  char *v7; // rdx

  v4 = -1LL;
  do
    ++v4;
  while ( *(&pszDefault + v4) );
  result = ATL::CSimpleStringT<unsigned short,0>::SetString(a1, &pszDefault, v4);
  v6 = (_QWORD *)*a2;
  while ( v6 )
  {
    if ( *(*a1 - 4) )
      ATL::CSimpleStringT<unsigned short,0>::Append((const void **)a1, (char *)L",", 1);
    v7 = (char *)v6[2];
    v6 = (_QWORD *)*v6;
    result = (void *)ATL::CSimpleStringT<unsigned short,0>::Append((const void **)a1, v7, *((_DWORD *)v7 - 4));
  }
  return result;
}
