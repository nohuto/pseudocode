/*
 * XREFs of ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z
 * Callers:
 *     ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z
 *     ??1?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@QEAA@XZ
 *     ?CalculateGutterSize@IconLayoutEngine@@AEAA?BMJJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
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
  __int64 v20; // [rsp+30h] [rbp-58h]
  struct GridWorkspace *v21; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v4 = 0LL;
  *a4 = 0LL;
  v6 = a3;
  if ( !*((_DWORD *)this + 38) || !*((_DWORD *)this + 39) )
  {
    v19 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      916LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007139FLL);
    return v19;
  }
  wil::make_unique_nothrow<GridWorkspace [0]>(&v21, a3);
  v9 = v21;
  if ( !v21 )
  {
    v19 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      919LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007000ELL);
    wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>((void **)&v21);
    return v19;
  }
  for ( ; v6; --v6 )
  {
    v20 = *((_QWORD *)a2 + 2);
    v10 = *((_DWORD *)this + 38) * (int)v20 / 96;
    v11 = *((_DWORD *)this + 39) * (int)v20 / 96;
    v12 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)a2, 8)) - _mm_cvtsi128_si32(*(__m128i *)a2);
    v13 = IconLayoutEngine::CalculateGutterSize(this, v12, v10);
    v16 = IconLayoutEngine::CalculateGutterSize(v14, v15, v11);
    a2 = (const struct WorkAreaWithDPI *)((char *)a2 + 24);
    *(_DWORD *)((char *)v9 + v4) = v12 / v10;
    *(_DWORD *)((char *)v9 + v4 + 4) = v17;
    *(float *)((char *)v9 + v4 + 8) = v13;
    *(float *)((char *)v9 + v4 + 12) = v16;
    *(_DWORD *)((char *)v9 + v4 + 16) = HIDWORD(v20);
    v4 += 20LL;
  }
  *a4 = v9;
  return 0LL;
}
