/*
 * XREFs of ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1806B6E4C
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x180561AF0 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z @ 0x1800A68B8 (-GetSetIconFlags@IconLayoutEngine@@AEAA-BW4SetIconFlags@@_N@Z.c)
 *     ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z @ 0x1800CE950 (-WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@QEAA@XZ @ 0x18055E818 (--1-$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U-$default_delete@$$BY0A@UMatchingWorkspaceMap.c)
 *     ?LogGridWorkspace@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@@Z @ 0x1806B6CE8 (-LogGridWorkspace@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXPEBUWorkAreaWithDPI@@PEBUGri.c)
 */

__int64 __fastcall IconLayoutEngine::LogGridWorkspaces(
        IconLayoutEngine *this,
        struct DesktopIconLayoutTelemetry::DesktopIconMoves *a2)
{
  unsigned __int64 v2; // r8
  const struct WorkAreaWithDPI *v4; // rdx
  int v6; // ebx
  void *v7; // rax
  unsigned int SetIconFlags; // eax
  void *v10; // rcx
  struct GridWorkspace *v11; // [rsp+48h] [rbp-28h] BYREF
  char v12; // [rsp+50h] [rbp-20h]
  void *lpMem; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v2 = *((_QWORD *)this + 1);
  lpMem = 0LL;
  v11 = 0LL;
  v4 = *(const struct WorkAreaWithDPI **)this;
  v12 = 1;
  v6 = IconLayoutEngine::WorkAreasToGridWorkspaces(this, v4, v2, &v11);
  if ( v12 )
  {
    v7 = lpMem;
    lpMem = v11;
    if ( v7 )
      CZeroInitNew::operator delete(v7);
  }
  if ( v6 >= 0 )
  {
    SetIconFlags = IconLayoutEngine::GetSetIconFlags((__int64)this, 0);
    DesktopIconLayoutTelemetry::DesktopIconMoves::LogGridWorkspace(
      (__int64)a2,
      *(_QWORD *)this,
      (__int64)lpMem,
      *((_DWORD *)this + 2),
      *((_QWORD *)this + 19),
      *((_DWORD *)this + 42),
      *((_DWORD *)this + 43),
      SetIconFlags);
    v10 = lpMem;
    lpMem = 0LL;
    if ( v10 )
      CZeroInitNew::operator delete(v10);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x453,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v6);
    wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&lpMem);
    return (unsigned int)v6;
  }
}
