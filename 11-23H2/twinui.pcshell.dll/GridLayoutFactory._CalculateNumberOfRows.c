/*
 * XREFs of ?_CalculateNumberOfRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@AEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEA_KPEAH@Z
 * Callers:
 *     ?_CalculateRowSize@GridLayoutFactory@@AEAA?AUCSize@Geometry@@XZ
 * Callees:
 *     ?_SkipRowCountByContentWidth@GridLayoutFactory@@AEAA_KAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@@Z
 *     ?_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@_KAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEAH@Z
 *     ?GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@HHH@Z
 *     sqrt
 */

__int64 __fastcall GridLayoutFactory::_CalculateNumberOfRows(
        GridLayoutFactory *this,
        __int64 a2,
        _QWORD *a3,
        unsigned __int64 *a4,
        _DWORD *a5)
{
  _DWORD *v5; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r12
  int v11; // esi
  bool v12; // zf
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // rbx
  double v15; // xmm6_8
  int TotalWidthForHeight; // eax
  double v17; // xmm0_8
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rbp
  unsigned __int64 v20; // rcx
  int v21; // esi
  __int64 v22; // rdx
  int v24; // eax
  unsigned int v25; // edi
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v27; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int64 *v28; // [rsp+98h] [rbp+20h]

  v28 = a4;
  v5 = a5;
  *a4 = 0LL;
  *v5 = 0;
  v9 = GridLayoutFactory::_SkipRowCountByContentWidth(this, a2);
  v10 = *(_QWORD *)(a2 + 8);
  v11 = 0;
  v12 = *((_DWORD *)this + 14) == 1;
  v13 = v9;
  v14 = v9;
  LODWORD(v27) = 0;
  if ( v12 )
  {
    v15 = (double)(int)(*((_DWORD *)this + 29)
                      + *((_DWORD *)this + 38)
                      + *((_DWORD *)this + 39)
                      + *((_DWORD *)this + 42)
                      + *((_DWORD *)this + 43)
                      + ThumbnailHeight::GetForScreenHeight(
                          (GridLayoutFactory *)((char *)this + 72),
                          *((_DWORD *)this + 129)));
    TotalWidthForHeight = GridLayoutFactory::s_GetTotalWidthForHeight(a2, *((_DWORD *)this + 12), (int)v15, 0);
    v17 = sqrt(
            (double)TotalWidthForHeight
          / v15
          / ((double)(*((_DWORD *)this + 132) - *((_DWORD *)this + 130))
           / (double)(*((_DWORD *)this + 133) - *((_DWORD *)this + 131))))
        + 0.5;
    v18 = 0LL;
    if ( v17 >= 9.223372036854776e18 )
    {
      v17 = v17 - 9.223372036854776e18;
      if ( v17 < 9.223372036854776e18 )
      {
        v18 = 0x8000000000000000uLL;
      }
    }
    v19 = v10;
    v20 = v18 + (unsigned int)(int)v17;
    if ( v20 <= v13 + 1 )
    {
      v20 = v13 + 1;
    }
    if ( v20 < v10 )
    {
      v19 = v20;
    }
    v14 = v19;
    if ( v19 > v13 )
    {
      while ( 1 )
      {
        v21 = GridLayoutFactory::_SplitIntoRows(this, (unsigned int **)a2, v14, a3, (int *)&v27);
        if ( v21 < 0 )
        {
          break;
        }
        v11 = v27;
        if ( (int)v27 > *((_DWORD *)this + 132) - *((_DWORD *)this + 130) && --v14 > v13 )
        {
          continue;
        }
        goto LABEL_13;
      }
      v22 = 378LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
        (const char *)(unsigned int)v21);
      return (unsigned int)v21;
    }
LABEL_13:
    if ( v14 == v13 )
    {
      if ( v19 < v10 )
      {
        v14 = v19;
        goto LABEL_21;
      }
      v24 = GridLayoutFactory::_SplitIntoRows(this, (unsigned int **)a2, v10, a3, (int *)&v27);
      v25 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          404LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
          (const char *)(unsigned int)v24);
        return v25;
      }
LABEL_25:
      v11 = v27;
    }
  }
  else if ( !*((_DWORD *)this + 14) )
  {
LABEL_21:
    while ( 1 )
    {
      v21 = GridLayoutFactory::_SplitIntoRows(this, (unsigned int **)a2, ++v14, a3, (int *)&v27);
      if ( v21 < 0 )
      {
        break;
      }
      if ( v14 >= v10 )
      {
        goto LABEL_25;
      }
      v11 = v27;
      if ( (int)v27 <= *((_DWORD *)this + 132) - *((_DWORD *)this + 130) )
      {
        goto LABEL_24;
      }
    }
    v22 = 418LL;
    goto LABEL_17;
  }
LABEL_24:
  *a5 = v11;
  *v28 = v14;
  return 0LL;
}
