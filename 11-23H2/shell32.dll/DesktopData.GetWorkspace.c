/*
 * XREFs of ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 * Callers:
 *     ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z
 *     ?DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z
 *     ?FindExactMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z
 *     ?FindPrimaryMonitorMatch@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z
 *     ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z
 *     ?GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z
 *     ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z
 *     ?ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z
 *     ?SetGutters@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z
 *     ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ
 *     ?UpdateIconInternals@DesktopData@@AEAAJPEAUIconGridItem@@_K@Z
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall DesktopData::GetWorkspace(DesktopData *this, unsigned __int64 a2, struct WorkspaceData **a3)
{
  DesktopData *v3; // r9
  unsigned int v4; // ebx
  __int64 v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  while ( 1 )
  {
    v3 = (DesktopData *)*((_QWORD *)this + 11);
    if ( !v3 || v3 == this )
    {
      break;
    }
    v6 = *((_QWORD *)this + 8);
    if ( *(_DWORD *)(v6 + 4 * a2) == -1 )
    {
      return SimpleList<WorkspaceData>::GetPtrAt((_QWORD *)this + 4, a2, a3);
    }
    this = (DesktopData *)*((_QWORD *)this + 11);
    a2 = *(int *)(v6 + 4 * a2);
  }
  if ( a2 >= *((_QWORD *)this + 5) )
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      82LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      23LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL);
  }
  else
  {
    v4 = 0;
    *a3 = *(struct WorkspaceData **)(*((_QWORD *)this + 4) + 8 * a2);
  }
  return v4;
}
