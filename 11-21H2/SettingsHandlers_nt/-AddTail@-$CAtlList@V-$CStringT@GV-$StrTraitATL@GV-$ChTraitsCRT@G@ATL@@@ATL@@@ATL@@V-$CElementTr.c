/*
 * XREFs of ?AddTail@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAPEAU__POSITION@@PEBG@Z @ 0x1801F637C
 * Callers:
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x1801F9AD0 (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?BuildConfigList@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x1801F9C88 (-BuildConfigList@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@.c)
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z @ 0x1801FAF80 (-HandleFirstTime@StartList@@AEAAJAEBV-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@AT.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801FCB8C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     _o_malloc_0 @ 0x18000FF28 (_o_malloc_0.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001647C (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z @ 0x1801F6170 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z.c)
 */

_QWORD *__fastcall ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v2; // rdi
  __int64 v4; // r14
  unsigned __int64 v6; // rbx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  int v9; // ecx
  _QWORD *i; // rdx
  __int64 v11; // rbx
  _QWORD *v12; // rax
  _QWORD *result; // rax

  v2 = *(_QWORD **)(a1 + 32);
  v4 = *(_QWORD *)(a1 + 8);
  if ( v2 )
    goto LABEL_9;
  v6 = *(unsigned int *)(a1 + 40);
  if ( *(_DWORD *)(a1 + 40) )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v6 < 0x18 )
      goto LABEL_13;
    v7 = 24 * v6;
  }
  else
  {
    v7 = 0LL;
  }
  v8 = o_malloc_0(v7 + 8);
  if ( !v8 )
LABEL_13:
    ATL::AtlThrowImpl(-2147024882);
  *v8 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 24) = v8;
  v9 = v6 - 1;
  for ( i = &v8[2 * (unsigned int)(v6 - 1) + 1 + (unsigned int)(v6 - 1)]; v9 >= 0; --v9 )
  {
    v2 = i;
    *i = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 32) = i;
    i -= 3;
  }
LABEL_9:
  v11 = *v2;
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    v2 + 2,
    a2);
  *(_QWORD *)(a1 + 32) = v11;
  *v2 = 0LL;
  v2[1] = v4;
  ++*(_QWORD *)(a1 + 16);
  v12 = *(_QWORD **)(a1 + 8);
  if ( v12 )
    *v12 = v2;
  else
    *(_QWORD *)a1 = v2;
  result = v2;
  *(_QWORD *)(a1 + 8) = v2;
  return result;
}
