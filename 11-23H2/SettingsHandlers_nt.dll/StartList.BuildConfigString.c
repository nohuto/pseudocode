/*
 * XREFs of ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z
 * Callers:
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z
 *     ?SaveSessionKey@StartList@@AEAAXXZ
 *     ?SaveSettings@StartList@@AEAAJXZ
 * Callees:
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     ?GetNext@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@2@AEAPEAU__POSITION@@@Z
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 */

_QWORD *__fastcall StartList::BuildConfigString(__int64 *a1, _QWORD **a2)
{
  __int64 v2; // rax
  __int64 v5; // rcx
  _QWORD *result; // rax
  const void **Next; // rax
  _QWORD *i; // [rsp+38h] [rbp+10h] BYREF

  v2 = -1LL;
  do
  {
    ++v2;
  }
  while ( *(&pszDefault + v2) );
  ATL::CSimpleStringT<unsigned short,0>::SetString(a1, &pszDefault, v2);
  result = *a2;
  for ( i = result; i; result = (_QWORD *)ATL::CSimpleStringT<unsigned short,0>::Append(
                                            a1,
                                            *Next,
                                            *((_DWORD *)*Next - 4)) )
  {
    if ( *(_DWORD *)(*a1 - 16) )
    {
      ATL::CSimpleStringT<unsigned short,0>::Append(a1, L",", 1);
    }
    Next = (const void **)ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::GetNext(
                            v5,
                            &i);
  }
  return result;
}
