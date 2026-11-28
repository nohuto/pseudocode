/*
 * XREFs of ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800A8544
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x18008FE10 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800A66FC (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800D5E38 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1800D6238 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800D7CF0 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     _lambda_dffcf6e0feff6c4b76c66d9269d4131f_::operator() @ 0x18012B66C (_lambda_dffcf6e0feff6c4b76c66d9269d4131f_--operator().c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800922D4 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x1800A8170 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800A8204 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A8224 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800A8834 (-UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x1800A8864 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A98A0 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CalculateOptimalRowSpacing@@YAHHH@Z @ 0x1800DB3EC (-CalculateOptimalRowSpacing@@YAHHH@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z @ 0x18055F7F8 (-FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::UpdateIconSpacing(CListViewHost *this)
{
  unsigned int PhysicalIconSizeAdjustedForDPI; // r15d
  int v3; // esi
  LONG v4; // r14d
  int SystemMetrics; // ebx
  CListViewHost *v6; // rcx
  bool v7; // bl
  void *v8; // rdx
  int v9; // r8d
  int v10; // r9d
  int v11; // ecx
  LONG cx; // ebx
  LONG cy; // esi
  int v14; // ecx
  void *v15; // rcx
  int updated; // eax
  unsigned int v17; // ebx
  int OptimalSpacing; // eax
  void *v20; // rcx
  int v21; // [rsp+20h] [rbp-50h]
  struct tagSIZE v22; // [rsp+30h] [rbp-40h] BYREF
  struct tagSIZE v23; // [rsp+38h] [rbp-38h]
  unsigned __int64 v24; // [rsp+40h] [rbp-30h] BYREF
  void **p_lpMem; // [rsp+48h] [rbp-28h]
  struct tagLVWORKAREAWITHDPI *v26; // [rsp+50h] [rbp-20h] BYREF
  char v27; // [rsp+58h] [rbp-18h]
  void *lpMem; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( LogicalViewModeFromViewMode(*((enum FOLDERVIEWMODE *)this + 255)) == FLVM_ICONS )
  {
    PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI(this, 96);
    v23.cy = 0;
    v3 = MulDiv(9, PhysicalIconSizeAdjustedForDPI - 16, 240) + PhysicalIconSizeAdjustedForDPI + 6;
    v4 = v3;
    v23.cx = v3;
    if ( (*((_DWORD *)this + 254) & 0x20000) == 0 )
    {
      LODWORD(lpMem) = GetSystemMetrics(38);
      SystemMetrics = GetSystemMetrics(39);
      v22.cx = SystemMetrics - GetSystemMetrics(12);
      SHPhysicalToLogicalDPI(0LL, (int *)&lpMem, (int *)&v22);
      if ( v3 <= (int)lpMem )
        v4 = (int)lpMem;
      v23.cx = v4;
      v3 += v22.cx;
    }
    v23.cy = v3;
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      v24 = 0LL;
      lpMem = 0LL;
      p_lpMem = &lpMem;
      v26 = 0LL;
      v27 = 1;
      v7 = (int)CListViewHost::GetWorkAreasWithDPI(v6, &v24, &v26) >= 0;
      if ( v27 )
      {
        v8 = *p_lpMem;
        *p_lpMem = v26;
        if ( v8 )
          CZeroInitNew::operator delete(v8);
      }
      if ( v7 )
      {
        v22 = 0LL;
        if ( v24 == 1 )
        {
          v9 = 96 * (*((_DWORD *)lpMem + 2) - *(_DWORD *)lpMem) / *((_DWORD *)lpMem + 4);
          v10 = 96 * (*((_DWORD *)lpMem + 3) - *((_DWORD *)lpMem + 1)) / *((_DWORD *)lpMem + 4);
          v11 = v9 / v4;
          if ( v9 / v4 <= 0 )
            v11 = 1;
          cx = v9 % v4 / v11 + v4;
          v22.cx = cx;
          cy = CalculateOptimalRowSpacing(v10, v23.cy);
          v22.cy = cy;
        }
        else
        {
          OptimalSpacing = FindOptimalSpacing((const struct tagLVWORKAREAWITHDPI *)lpMem, v24, v23, &v22);
          v17 = OptimalSpacing;
          if ( OptimalSpacing < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x100A,
              (unsigned int)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)OptimalSpacing,
              v21);
            v20 = lpMem;
            lpMem = 0LL;
            if ( v20 )
              CZeroInitNew::operator delete(v20);
            return v17;
          }
          cy = v22.cy;
          cx = v22.cx;
        }
        v23 = v22;
        SHComputeDPI(*((HWND *)this + 107), (int *)&v22, 0LL);
        v21 = 0;
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 112) + 320LL))(
          *((_QWORD *)this + 112),
          (unsigned int)(v22.cx * cx / 96),
          (unsigned int)(v22.cx * cy / 96),
          0LL);
        v3 = v23.cy;
        v4 = v23.cx;
      }
      v14 = *((_DWORD *)this + 222);
      *((_QWORD *)this + 47) = *((_QWORD *)this + 46);
      *((_DWORD *)this + 92) = v4;
      *((_DWORD *)this + 93) = v3;
      *((_DWORD *)this + 96) = v14;
      *((_DWORD *)this + 97) = PhysicalIconSizeAdjustedForDPI;
      v15 = lpMem;
      lpMem = 0LL;
      if ( v15 )
        CZeroInitNew::operator delete(v15);
    }
    else
    {
      v21 = 0;
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 112) + 320LL))(
        *((_QWORD *)this + 112),
        (unsigned int)v4,
        (unsigned int)v3,
        0LL);
    }
  }
  updated = CListViewHost::UpdateImagesPerWorkArea(this);
  v17 = updated;
  if ( updated >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x101D,
    (unsigned int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)updated,
    v21);
  return v17;
}
