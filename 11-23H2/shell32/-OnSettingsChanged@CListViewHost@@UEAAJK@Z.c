/*
 * XREFs of ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800A2FD0
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800C9920 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 * Callees:
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x18009CA68 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800A2A94 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x1800A2AF4 (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800A3224 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x1800A398C (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x1800A6D04 (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800A72D4 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800A8204 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z @ 0x1800AE9D0 (-IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800D50C8 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z @ 0x1800D5DB0 (-_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800D7CF0 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x1800E0CA0 (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?_IsPositionedView@CListViewHost@@AEAAHXZ @ 0x1800E201C (-_IsPositionedView@CListViewHost@@AEAAHXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::OnSettingsChanged(CListViewHost *this, __int16 a2)
{
  CListViewHost *v4; // rbp
  __int64 v5; // rdx
  struct IViewSettings **v6; // r14
  enum FOLDERFLAGS FolderFlags; // eax
  unsigned int LogicalImageSize; // ebx
  enum FOLDERVIEWMODE ViewMode; // eax
  unsigned int refreshed; // eax
  _BYTE v12[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*((_BYTE *)this + 964) )
  {
    v4 = (CListViewHost *)((char *)this - 80);
    BatchPositionChangesHelper::BatchPositionChangesHelper(
      (BatchPositionChangesHelper *)v12,
      (struct IListViewHost *)(((unsigned __int64)this + 56) & ((unsigned __int128)-(__int128)((unsigned __int64)this
                                                                                             - 80) >> 64)),
      0);
    v6 = (struct IViewSettings **)((char *)this + 952);
    if ( (a2 & 0x10) != 0 )
    {
      FolderFlags = IViewSettings_GetFolderFlags(*v6);
      CListViewHost::_OnFolderFlagsChanged(v4, FolderFlags);
    }
    if ( (a2 & 0x380) != 0 )
      CListViewHost::_OnVisibleColumnsChanged(v4);
    if ( (a2 & 3) != 0 )
    {
      LogicalImageSize = IViewSettings_GetLogicalImageSize(*v6);
      ViewMode = IViewSettings_GetViewMode(*v6);
      CListViewHost::_OnViewModeAndImageSizeChanged(v4, ViewMode, LogicalImageSize);
    }
    if ( (a2 & 4) != 0 || (a2 & 8) != 0 )
    {
      if ( (unsigned int)CListViewHost::_IsPositionedView(v4)
        && (*((_BYTE *)this + 936) & 1) == 0
        && (*((_DWORD *)this + 198) & 0x200) == 0
        && !(unsigned int)IViewSettings_IsCustomOrder(*v6) )
      {
        SHSetWindowBits(*((_QWORD *)this + 97), 4294967280LL, 256LL, 256LL);
        if ( (*((_BYTE *)this + 936) & 0x20) != 0 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 102) + 424LL))(*((_QWORD *)this + 102), 0LL);
          if ( CListViewHost::IsDesktopMultipleWorkAreasAware(v4) )
          {
            refreshed = IconLayoutEngine::RefreshDataModel((CListViewHost *)((char *)this + 136), 1);
            wil::details::in1diag3::Log_IfFailedWithExpected(
              retaddr,
              (void *)0x976,
              (unsigned int)"shell\\shell32\\listviewhost.cpp",
              (const char *)refreshed,
              1u,
              -2147019873);
          }
        }
        SHSetWindowBits(*((_QWORD *)this + 97), 4294967280LL, 256LL, 0LL);
      }
      CListViewHost::_UpdateArrangeFeedback(v4);
    }
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v12, v5);
  }
  return 0LL;
}
