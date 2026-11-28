/*
 * XREFs of ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801F84D4
 * Callers:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z @ 0x1801F6170 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z.c)
 *     _anonymous_namespace_::GetNameOfInboxAT @ 0x1801F6FF0 (_anonymous_namespace_--GetNameOfInboxAT.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1801F7C4C (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ??0Accommodation@@AEAA@PEBG@Z @ 0x1801F8AC4 (--0Accommodation@@AEAA@PEBG@Z.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801F91F0 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@@Z @ 0x1801F95B8 (-QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTr.c)
 *     ??4?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@AEBV01@@Z @ 0x1801F9914 (--4-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x1801F9E30 (-BuildConfigString@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@AT.c)
 *     ?BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAVCRegKey@3@@Z @ 0x1801F9EB8 (-BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV-$CStringT@GV-$StrTrait.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801FB770 (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?Tokenize@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@PEBGAEAH@Z @ 0x1801FD0D4 (-Tokenize@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA-AV12@PEBGAEAH@Z.c)
 * Callees:
 *     memcpy_s @ 0x18000FF34 (memcpy_s.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001647C (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ @ 0x1801F6878 (-Empty@-$CSimpleStringT@G$0A@@ATL@@QEAAXXZ.c)
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x1801F7A1C (-PrepareWrite2@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall ATL::CSimpleStringT<unsigned short,0>::SetString(int **a1, _BYTE *a2, signed int a3)
{
  __int64 v3; // rbx
  int *result; // rax
  int *v7; // r10
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rbp

  v3 = a3;
  if ( !a3 )
    return ATL::CSimpleStringT<unsigned short,0>::Empty(a1);
  if ( !a2 )
    goto LABEL_12;
  v7 = *a1;
  v8 = (unsigned int)*(*a1 - 4);
  v9 = (a2 - (_BYTE *)*a1) >> 1;
  if ( ((1 - *(*a1 - 2)) | (*(*a1 - 3) - a3)) < 0 )
  {
    ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2((const void **)a1, a3);
    v7 = *a1;
  }
  if ( v9 > v8 )
    memcpy_s(v7, 2 * v3, a2, 2 * v3);
  else
    memmove_s(v7, 2 * v3, (char *)v7 + 2 * v9, 2 * v3);
  if ( (int)v3 < 0 || (int)v3 > *(*a1 - 3) )
LABEL_12:
    ATL::AtlThrowImpl(-2147024809);
  *(*a1 - 4) = v3;
  result = *a1;
  *((_WORD *)*a1 + v3) = 0;
  return result;
}
