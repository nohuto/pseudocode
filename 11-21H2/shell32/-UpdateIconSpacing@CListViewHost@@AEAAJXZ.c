/*
 * XREFs of ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18005F23C
 * Callers:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x18005EAC0 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x180064ED0 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800658E0 (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800DF5B8 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1800DFA94 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     _lambda_cb518409d089312ce48e965c90262480_::operator() @ 0x18012011C (_lambda_cb518409d089312ce48e965c90262480_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CalculateOptimalRowSpacing@@YAHHH@Z @ 0x18005DA50 (-CalculateOptimalRowSpacing@@YAHHH@Z.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x18005F200 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18005F524 (-UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18005FB24 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800607CC (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x18006132C (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800613C0 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x180065548 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z @ 0x1804AABE8 (-FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::UpdateIconSpacing(HWND *this)
{
  unsigned int PhysicalIconSizeAdjustedForDPI; // r15d
  int v3; // esi
  LONG v4; // r14d
  int SystemMetrics; // ebx
  CListViewHost *v6; // rcx
  bool v7; // bl
  void *v8; // rdx
  int v9; // r9d
  int v10; // ecx
  LONG cx; // ebx
  LONG cy; // esi
  int v13; // ecx
  void *v14; // rcx
  int updated; // eax
  unsigned int v16; // ebx
  int OptimalSpacing; // eax
  void *v19; // rcx
  struct tagSIZE v20; // [rsp+30h] [rbp-40h] BYREF
  struct tagSIZE v21; // [rsp+38h] [rbp-38h]
  unsigned __int64 v22; // [rsp+40h] [rbp-30h] BYREF
  void **p_lpMem; // [rsp+48h] [rbp-28h]
  struct tagLVWORKAREAWITHDPI *v24; // [rsp+50h] [rbp-20h] BYREF
  char v25; // [rsp+58h] [rbp-18h]
  void *lpMem; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( (unsigned int)LogicalViewModeFromViewMode((enum FOLDERVIEWMODE)*((_DWORD *)this + 255)) == 3 )
  {
    PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI((CListViewHost *)this, 96);
    v21.cy = 0;
    v3 = MulDiv(9, PhysicalIconSizeAdjustedForDPI - 16, 240) + PhysicalIconSizeAdjustedForDPI + 6;
    v4 = v3;
    v21.cx = v3;
    if ( ((_DWORD)this[127] & 0x20000) == 0 )
    {
      LODWORD(lpMem) = GetSystemMetrics(38);
      SystemMetrics = GetSystemMetrics(39);
      v20.cx = SystemMetrics - GetSystemMetrics(12);
      SHPhysicalToLogicalDPI(0LL, (int *)&lpMem, (int *)&v20);
      if ( v3 <= (int)lpMem )
        v4 = (int)lpMem;
      v21.cx = v4;
      v3 += v20.cx;
    }
    v21.cy = v3;
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)this) )
    {
      v22 = 0LL;
      lpMem = 0LL;
      p_lpMem = &lpMem;
      v24 = 0LL;
      v25 = 1;
      v7 = (int)CListViewHost::GetWorkAreasWithDPI(v6, &v22, &v24) >= 0;
      if ( v25 )
      {
        v8 = *p_lpMem;
        *p_lpMem = v24;
        if ( v8 )
          CZeroInitNew::operator delete(v8);
      }
      if ( v7 )
      {
        v20 = 0LL;
        if ( v22 == 1 )
        {
          v9 = 96 * (*((_DWORD *)lpMem + 3) - *((_DWORD *)lpMem + 1)) / *((_DWORD *)lpMem + 4);
          v10 = 96 * (*((_DWORD *)lpMem + 2) - *(_DWORD *)lpMem) / *((_DWORD *)lpMem + 4) / v4;
          if ( v10 <= 0 )
            v10 = 1;
          cx = 96 * (*((_DWORD *)lpMem + 2) - *(_DWORD *)lpMem) / *((_DWORD *)lpMem + 4) % v4 / v10 + v4;
          v20.cx = cx;
          cy = CalculateOptimalRowSpacing(v9, v21.cy);
          v20.cy = cy;
        }
        else
        {
          OptimalSpacing = FindOptimalSpacing((const struct tagLVWORKAREAWITHDPI *)lpMem, v22, v21, &v20);
          v16 = OptimalSpacing;
          if ( OptimalSpacing < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xE2F,
              (int)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)OptimalSpacing);
            v19 = lpMem;
            lpMem = 0LL;
            if ( v19 )
              CZeroInitNew::operator delete(v19);
            return v16;
          }
          cy = v20.cy;
          cx = v20.cx;
        }
        v21 = v20;
        SHComputeDPI(this[107], (int *)&v20, 0LL);
        (*(void (__fastcall **)(HWND, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this[112] + 320LL))(
          this[112],
          (unsigned int)(v20.cx * cx / 96),
          (unsigned int)(v20.cx * cy / 96),
          0LL,
          0LL);
        v3 = v21.cy;
        v4 = v21.cx;
      }
      v13 = *((_DWORD *)this + 222);
      this[47] = this[46];
      *((_DWORD *)this + 92) = v4;
      *((_DWORD *)this + 93) = v3;
      *((_DWORD *)this + 96) = v13;
      *((_DWORD *)this + 97) = PhysicalIconSizeAdjustedForDPI;
      v14 = lpMem;
      lpMem = 0LL;
      if ( v14 )
        CZeroInitNew::operator delete(v14);
    }
    else
    {
      (*(void (__fastcall **)(HWND, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this[112] + 320LL))(
        this[112],
        (unsigned int)v4,
        (unsigned int)v3,
        0LL,
        0LL);
    }
  }
  updated = CListViewHost::UpdateImagesPerWorkArea((CListViewHost *)this);
  v16 = updated;
  if ( updated >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE42,
    (int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)updated);
  return v16;
}
