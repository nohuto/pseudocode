/*
 * XREFs of ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 * Callers:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z
 *     ?FormatV@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGPEAD@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memmove_0
 */

void __fastcall ATL::CSimpleStringT<unsigned short,0>::SetString(__int64 *a1, char *a2, signed int a3)
{
  __int64 v3; // rdi
  char *v4; // rbp
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r14
  char *v8; // rcx
  size_t v9; // r8

  v3 = a3;
  v4 = a2;
  if ( !a3 )
  {
    ATL::CSimpleStringT<unsigned short,0>::Empty(a1);
    return;
  }
  if ( !a2 )
  {
    ATL::AtlThrowImpl(-2147024809);
  }
  v6 = (__int64)&a2[-*a1] >> 1;
  v7 = *(unsigned int *)(*a1 - 16);
  if ( ((*(_DWORD *)(*a1 - 12) - a3) | (1 - *(_DWORD *)(*a1 - 8))) < 0 )
  {
    ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(a1, a3);
  }
  v8 = (char *)*a1;
  v9 = 2 * v3;
  if ( v6 > v7 )
  {
    if ( !v9 )
    {
      goto LABEL_16;
    }
    if ( v8 )
    {
      memcpy_0(v8, v4, v9);
      goto LABEL_16;
    }
    goto LABEL_14;
  }
  a2 = &v8[2 * v6];
  if ( v9 )
  {
    if ( v8 && a2 )
    {
      memmove_0(v8, a2, v9);
      goto LABEL_16;
    }
LABEL_14:
    *(_DWORD *)_o__errno(v8, a2, v9) = 22;
    invalid_parameter_noinfo();
  }
LABEL_16:
  ATL::CSimpleStringT<unsigned short,0>::SetLength(a1, v3);
}
