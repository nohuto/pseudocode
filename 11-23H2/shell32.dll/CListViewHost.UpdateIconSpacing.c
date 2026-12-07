/*
 * XREFs of ?UpdateIconSpacing@CListViewHost@@AEAAJXZ
 * Callers:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z
 *     _lambda_dffcf6e0feff6c4b76c66d9269d4131f_::operator()
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?CalculateOptimalRowSpacing@@YAHHH@Z
 *     ?FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  struct tagSIZE v21; // [rsp+30h] [rbp-40h] BYREF
  struct tagSIZE v22; // [rsp+38h] [rbp-38h]
  unsigned __int64 v23; // [rsp+40h] [rbp-30h] BYREF
  void **p_lpMem; // [rsp+48h] [rbp-28h]
  struct tagLVWORKAREAWITHDPI *v25; // [rsp+50h] [rbp-20h] BYREF
  char v26; // [rsp+58h] [rbp-18h]
  void *lpMem; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( (unsigned int)LogicalViewModeFromViewMode((enum FOLDERVIEWMODE)*((_DWORD *)this + 255)) == 3 )
  {
    PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI((CListViewHost *)this, 96);
    v22.cy = 0;
    v3 = MulDiv(9, PhysicalIconSizeAdjustedForDPI - 16, 240) + PhysicalIconSizeAdjustedForDPI + 6;
    v4 = v3;
    v22.cx = v3;
    if ( ((_DWORD)this[127] & 0x20000) == 0 )
    {
      LODWORD(lpMem) = GetSystemMetrics(38);
      SystemMetrics = GetSystemMetrics(39);
      v21.cx = SystemMetrics - GetSystemMetrics(12);
      SHPhysicalToLogicalDPI(0LL, (int *)&lpMem, (int *)&v21);
      if ( v3 <= (int)lpMem )
      {
        v4 = (int)lpMem;
      }
      v22.cx = v4;
      v3 += v21.cx;
    }
    v22.cy = v3;
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)this) )
    {
      v23 = 0LL;
      lpMem = 0LL;
      p_lpMem = &lpMem;
      v25 = 0LL;
      v26 = 1;
      v7 = (int)CListViewHost::GetWorkAreasWithDPI(v6, &v23, &v25) >= 0;
      if ( v26 )
      {
        v8 = *p_lpMem;
        *p_lpMem = v25;
        if ( v8 )
        {
          CZeroInitNew::operator delete(v8);
        }
      }
      if ( v7 )
      {
        v21 = 0LL;
        if ( v23 == 1 )
        {
          v9 = 96 * (*((_DWORD *)lpMem + 2) - *(_DWORD *)lpMem) / *((_DWORD *)lpMem + 4);
          v10 = 96 * (*((_DWORD *)lpMem + 3) - *((_DWORD *)lpMem + 1)) / *((_DWORD *)lpMem + 4);
          v11 = v9 / v4;
          if ( v9 / v4 <= 0 )
          {
            v11 = 1;
          }
          cx = v9 % v4 / v11 + v4;
          v21.cx = cx;
          cy = CalculateOptimalRowSpacing(v10, v22.cy);
          v21.cy = cy;
        }
        else
        {
          OptimalSpacing = FindOptimalSpacing((const struct tagLVWORKAREAWITHDPI *)lpMem, v23, v22, &v21);
          v17 = OptimalSpacing;
          if ( OptimalSpacing < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              4106LL,
              (__int64)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)OptimalSpacing);
            v20 = lpMem;
            lpMem = 0LL;
            if ( v20 )
            {
              CZeroInitNew::operator delete(v20);
            }
            return v17;
          }
          cy = v21.cy;
          cx = v21.cx;
        }
        v22 = v21;
        SHComputeDPI(this[107], (int *)&v21, 0LL);
        (*(void (__fastcall **)(HWND, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this[112] + 320LL))(
          this[112],
          (unsigned int)(v21.cx * cx / 96),
          (unsigned int)(v21.cx * cy / 96),
          0LL,
          0LL);
        v3 = v22.cy;
        v4 = v22.cx;
      }
      v14 = *((_DWORD *)this + 222);
      this[47] = this[46];
      *((_DWORD *)this + 92) = v4;
      *((_DWORD *)this + 93) = v3;
      *((_DWORD *)this + 96) = v14;
      *((_DWORD *)this + 97) = PhysicalIconSizeAdjustedForDPI;
      v15 = lpMem;
      lpMem = 0LL;
      if ( v15 )
      {
        CZeroInitNew::operator delete(v15);
      }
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
  v17 = updated;
  if ( updated >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4125LL,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)updated);
  return v17;
}
