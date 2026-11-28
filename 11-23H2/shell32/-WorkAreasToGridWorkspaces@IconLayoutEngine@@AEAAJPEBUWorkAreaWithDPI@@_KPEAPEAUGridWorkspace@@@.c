/*
 * XREFs of ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z @ 0x1800CE950
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x1800A3594 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1806B6E4C (-LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x180094708 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?CalculateGutterSize@IconLayoutEngine@@AEAA?BMJJ@Z @ 0x1800CEACC (-CalculateGutterSize@IconLayoutEngine@@AEAA-BMJJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@QEAA@XZ @ 0x18055E818 (--1-$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U-$default_delete@$$BY0A@UMatchingWorkspaceMap.c)
 */

__int64 __fastcall IconLayoutEngine::WorkAreasToGridWorkspaces(
        IconLayoutEngine *this,
        const struct WorkAreaWithDPI *a2,
        unsigned __int64 a3,
        struct GridWorkspace **a4)
{
  __int64 v4; // r14
  unsigned __int64 v6; // r15
  struct GridWorkspace *v9; // r9
  int v10; // esi
  int v11; // edi
  int v12; // ebx
  float v13; // xmm2_4
  IconLayoutEngine *v14; // rcx
  int v15; // r10d
  float v16; // xmm0_4
  int v17; // r11d
  unsigned int v19; // ebx
  int v20; // [rsp+20h] [rbp-68h]
  __int64 v21; // [rsp+30h] [rbp-58h]
  struct GridWorkspace *v22; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v4 = 0LL;
  *a4 = 0LL;
  v6 = a3;
  if ( !*((_DWORD *)this + 38) || !*((_DWORD *)this + 39) )
  {
    v19 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x394,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007139FLL,
      v20);
    return v19;
  }
  wil::make_unique_nothrow<GridWorkspace [0]>(&v22, a3);
  v9 = v22;
  if ( !v22 )
  {
    v19 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x397,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007000ELL,
      v20);
    wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&v22);
    return v19;
  }
  for ( ; v6; --v6 )
  {
    v21 = *((_QWORD *)a2 + 2);
    v10 = *((_DWORD *)this + 38) * (int)v21 / 96;
    v11 = *((_DWORD *)this + 39) * (int)v21 / 96;
    v12 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)a2, 8)) - _mm_cvtsi128_si32(*(__m128i *)a2);
    v13 = IconLayoutEngine::CalculateGutterSize(this, v12, v10);
    v16 = IconLayoutEngine::CalculateGutterSize(v14, v15, v11);
    a2 = (const struct WorkAreaWithDPI *)((char *)a2 + 24);
    *(_DWORD *)((char *)v9 + v4) = v12 / v10;
    *(_DWORD *)((char *)v9 + v4 + 4) = v17;
    *(float *)((char *)v9 + v4 + 8) = v13;
    *(float *)((char *)v9 + v4 + 12) = v16;
    *(_DWORD *)((char *)v9 + v4 + 16) = HIDWORD(v21);
    v4 += 20LL;
  }
  *a4 = v9;
  return 0LL;
}
