/*
 * XREFs of ?FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z @ 0x18055F7F8
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800A8544 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CalculateOptimalRowSpacing@@YAHHH@Z @ 0x1800DB3EC (-CalculateOptimalRowSpacing@@YAHHH@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801A0500 (--1-$unique_ptr@GU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z @ 0x18055E664 (--$make_unique_cotaskmem_nothrow@$$BY0A@H@wil@@YA-AV-$unique_ptr@$$BY0A@HU-$function_deleter@P6A.c)
 *     ?FindOptimalColumnSpacing@@YAJPEBHHHPEAJ@Z @ 0x18055F72C (-FindOptimalColumnSpacing@@YAJPEBHHHPEAJ@Z.c)
 *     ?GetSmallestSpacingMaxBound@@YAHPEBHHH@Z @ 0x180560244 (-GetSmallestSpacingMaxBound@@YAHPEBHHH@Z.c)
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
  __int64 v8; // r14
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // rbp
  int *v12; // rbx
  _DWORD *v13; // r8
  _DWORD *v14; // r9
  signed __int64 v15; // rcx
  unsigned __int64 v16; // r10
  int OptimalColumnSpacing; // eax
  unsigned int v18; // esi
  LONG SmallestSpacingMaxBound; // r15d
  LONG v20; // r11d
  LONG v21; // eax
  LONG cy; // [rsp+24h] [rbp-54h]
  LPVOID v24; // [rsp+28h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  cx = a3.cx;
  v6 = a2;
  cy = a3.cy;
  *a4 = a3;
  v8 = a2;
  wil::make_unique_cotaskmem_nothrow<int [0]>(&v24, a2, *(_QWORD *)&a3, (const char *)a4);
  v11 = 0LL;
  if ( v24 )
  {
    wil::make_unique_cotaskmem_nothrow<int [0]>(&pv, v6, v9, v10);
    v12 = (int *)pv;
    if ( !pv )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x180,
        (int)"shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
        (const char *)0x8007000ELL);
      v18 = -2147024882;
      goto LABEL_17;
    }
    if ( (int)v6 > 0 )
    {
      v13 = pv;
      v14 = (_DWORD *)((char *)a1 + 12);
      v15 = (_BYTE *)v24 - (_BYTE *)pv;
      v16 = v6;
      do
      {
        *(_DWORD *)((char *)v13 + v15) = 96 * (*(v14 - 1) - *(v14 - 3)) / v14[1];
        *v13 = 96 * (*v14 - *(v14 - 2)) / v14[1];
        v14 += 5;
        ++v13;
        --v16;
      }
      while ( v16 );
    }
    OptimalColumnSpacing = FindOptimalColumnSpacing((const int *)v24, v6, cx, (int *)a4);
    v18 = OptimalColumnSpacing;
    if ( OptimalColumnSpacing < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x188,
        (int)"shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
        (const char *)(unsigned int)OptimalColumnSpacing);
LABEL_17:
      wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
      wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v24);
      return v18;
    }
    SmallestSpacingMaxBound = GetSmallestSpacingMaxBound(v12, v6, cy);
    v20 = cy;
    if ( v8 > 0 )
    {
      while ( 1 )
      {
        v21 = CalculateOptimalRowSpacing(v12[v11], cy);
        if ( v21 > SmallestSpacingMaxBound )
          break;
        if ( v21 > v20 )
          v20 = v21;
        if ( ++v11 >= v8 )
          goto LABEL_15;
      }
      v20 = SmallestSpacingMaxBound;
    }
LABEL_15:
    a4->cy = v20;
    CoTaskMemFree(v12);
    CoTaskMemFree(v24);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17E,
      (int)"shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
      (const char *)0x8007000ELL);
    wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v24);
    return 2147942414LL;
  }
}
