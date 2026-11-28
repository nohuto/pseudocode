/*
 * XREFs of ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800A66FC
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A3EB0 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800A2A94 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x1800A2AF4 (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x1800A3594 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x1800A3770 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800A8204 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800A8544 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ??$Start@$$V@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@SA?AV01@XZ @ 0x1800B7130 (--$Start@$$V@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@SA-AV01@XZ.c)
 *     ?_UpdateUnderlines@CListViewHost@@AEAAXXZ @ 0x1800CA11C (-_UpdateUnderlines@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x1800CA28C (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_36f309f72d0de5e6fbd32546d5a0a400___ @ 0x180128F68 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_36f309f72d0de5e6fbd32546d5a0a400__.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CListViewHost::_OnWinIniChange(CListViewHost *this, __int64 a2, const unsigned __int16 *a3)
{
  int v6; // eax
  int v7; // esi
  int v8; // eax
  __int64 v9; // rdx
  int updated; // eax
  int v11; // [rsp+20h] [rbp-178h]
  _BYTE v12[16]; // [rsp+30h] [rbp-168h] BYREF
  _BYTE v13[320]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  if ( a2 != 31 )
  {
    if ( a2 )
      goto LABEL_7;
    if ( !a3
      || StrCmpICW(a3, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IconUnderline")
      && StrCmpICW(a3, L"ShellState") )
    {
      goto LABEL_12;
    }
  }
  CListViewHost::_UpdateUnderlines(this);
  CListViewHost::_UpdateSelectionMode(this);
LABEL_7:
  if ( ((a2 - 42) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
  {
    v6 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_36f309f72d0de5e6fbd32546d5a0a400___(this);
    v7 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1060,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v6,
        v11);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x52F,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v7,
        v11);
  }
LABEL_12:
  v8 = *((_DWORD *)this + 254);
  if ( (v8 & 0x20) != 0 && (a2 == 13 || a2 == 24) && (v8 & 4) != 0 )
  {
    BatchPositionChangesHelper::BatchPositionChangesHelper(
      (BatchPositionChangesHelper *)v12,
      (struct IListViewHost *)(((unsigned __int64)this + 136) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
      0);
    CListViewHost::UpdateIconSpacing(this);
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::Start<>((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v13);
      updated = IconLayoutEngine::UpdateIconGridSize((CListViewHost *)((char *)this + 216), (__int64)v13, 1, 0);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x53D,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)updated,
          v11);
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v13);
    }
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v12, v9);
  }
}
