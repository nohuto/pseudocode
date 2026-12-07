/*
 * XREFs of ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 * Callers:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memmove_s
 */

void __fastcall ATL::CSimpleStringT<unsigned short,0>::SetString(const void **a1, _BYTE *a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r14
  char *v8; // rcx
  rsize_t v9; // rdx

  v3 = (int)a3;
  if ( (_DWORD)a3 )
  {
    if ( !a2 )
    {
      ATL::AtlThrowImpl(-2147024809);
    }
    v6 = (a2 - (_BYTE *)*a1) >> 1;
    v7 = *((unsigned int *)*a1 - 4);
    if ( (int)((*((_DWORD *)*a1 - 3) - a3) | (1 - *((_DWORD *)*a1 - 2))) < 0 )
    {
      ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(a1, a3, a3);
    }
    v8 = (char *)*a1;
    v9 = 2 * v3;
    if ( v6 <= v7 )
    {
      memmove_s(v8, v9, &v8[2 * v6], 2 * v3);
    }
    else if ( v9 )
    {
      if ( v8 )
      {
        memcpy_0(v8, a2, 2 * v3);
      }
      else
      {
        *(_DWORD *)_o__errno(0LL, v9) = 22;
        invalid_parameter_noinfo();
      }
    }
    ATL::CSimpleStringT<unsigned short,0>::SetLength((__int64 *)a1, v3);
  }
  else
  {
    ATL::CSimpleStringT<unsigned short,0>::Empty((__int64 *)a1);
  }
}
