/*
 * XREFs of ?FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z @ 0x1804AABE8
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18005F23C (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CalculateOptimalRowSpacing@@YAHHH@Z @ 0x18005DA50 (-CalculateOptimalRowSpacing@@YAHHH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z @ 0x1804A98D0 (--$make_unique_cotaskmem_nothrow@$$BY0A@H@wil@@YA-AV-$unique_ptr@$$BY0A@HU-$function_deleter@P6A.c)
 *     ?FindOptimalColumnSpacing@@YAJPEBHHHPEAJ@Z @ 0x1804AAB24 (-FindOptimalColumnSpacing@@YAJPEBHHHPEAJ@Z.c)
 *     ?GetSmallestSpacingMaxBound@@YAHPEBHHH@Z @ 0x1804AB734 (-GetSmallestSpacingMaxBound@@YAHPEBHHH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FindOptimalSpacing(
        const struct tagLVWORKAREAWITHDPI *a1,
        int a2,
        struct tagSIZE a3,
        struct tagSIZE *a4)
{
  LONG cx; // esi
  unsigned __int64 v6; // r15
  __int64 v8; // rbp
  __int64 v9; // r8
  const char *v10; // r9
  int *v11; // rbx
  _DWORD *v12; // r9
  _DWORD *v13; // r8
  signed __int64 v14; // rcx
  unsigned __int64 v15; // r10
  int OptimalColumnSpacing; // eax
  unsigned int v17; // esi
  __int64 v18; // r9
  __int64 v19; // rdx
  LONG SmallestSpacingMaxBound; // r15d
  LONG v21; // r11d
  __int64 v22; // rsi
  LONG v23; // eax
  LONG cy; // [rsp+24h] [rbp-44h]
  LPVOID v26; // [rsp+28h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  cx = a3.cx;
  v6 = a2;
  cy = a3.cy;
  *a4 = a3;
  v8 = a2;
  wil::make_unique_cotaskmem_nothrow<int [0]>(&v26, a2, *(_QWORD *)&a3, (const char *)a4);
  if ( !v26 )
  {
    v17 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17E,
      (int)"Shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
      (const char *)0x8007000ELL);
    goto LABEL_23;
  }
  wil::make_unique_cotaskmem_nothrow<int [0]>(&pv, v6, v9, v10);
  v11 = (int *)pv;
  if ( pv )
  {
    if ( (int)v6 > 0 )
    {
      v12 = pv;
      v13 = (_DWORD *)((char *)a1 + 12);
      v14 = (_BYTE *)v26 - (_BYTE *)pv;
      v15 = v6;
      do
      {
        *(_DWORD *)((char *)v12 + v14) = 96 * (*(v13 - 1) - *(v13 - 3)) / v13[1];
        *v12 = 96 * (*v13 - *(v13 - 2)) / v13[1];
        v13 += 5;
        ++v12;
        --v15;
      }
      while ( v15 );
    }
    OptimalColumnSpacing = FindOptimalColumnSpacing((const int *)v26, v6, cx, (int *)a4);
    v17 = OptimalColumnSpacing;
    if ( OptimalColumnSpacing >= 0 )
    {
      SmallestSpacingMaxBound = GetSmallestSpacingMaxBound(v11, v6, cy);
      v21 = cy;
      if ( v8 > 0 )
      {
        v22 = 0LL;
        while ( 1 )
        {
          v23 = CalculateOptimalRowSpacing(v11[v22], cy);
          if ( v23 > SmallestSpacingMaxBound )
            break;
          if ( v23 > v21 )
            v21 = v23;
          if ( ++v22 >= v8 )
            goto LABEL_16;
        }
        v21 = SmallestSpacingMaxBound;
      }
LABEL_16:
      a4->cy = v21;
      v17 = 0;
      goto LABEL_19;
    }
    v18 = (unsigned int)OptimalColumnSpacing;
    v19 = 392LL;
  }
  else
  {
    v17 = -2147024882;
    v18 = 2147942414LL;
    v19 = 384LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (int)"Shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
    (const char *)v18);
LABEL_19:
  if ( v11 )
    CoTaskMemFree(v11);
LABEL_23:
  if ( v26 )
    CoTaskMemFree(v26);
  return v17;
}
