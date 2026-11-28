/*
 * XREFs of ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x180607D34
 * Callers:
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x180608158 (-CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCompatibilityForNewDesktop@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1800E9D68 (-GetCompatibilityForNewDesktop@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibili.c)
 *     ?GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x180607E04 (-GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@.c)
 */

__int64 __fastcall DesktopMatcher::GetCompatibility(
        const struct WorkspaceData *a1,
        const struct WorkspaceData *this,
        enum IconLayoutCompatibility *a3,
        const struct DesktopMatchInformation *a4)
{
  int CompatibilityForRelink; // eax
  const struct DesktopMatchInformation *v9; // r9
  unsigned int v10; // edi
  int CompatibilityForNewDesktop; // ebx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 == this )
  {
    *(_DWORD *)a3 = 0;
    return 0LL;
  }
  if ( a4 && *((_BYTE *)a4 + 56) )
  {
    CompatibilityForRelink = DesktopMatcher::GetCompatibilityForRelink(this, a1, a3, a4);
    v10 = CompatibilityForRelink;
    if ( CompatibilityForRelink < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x67,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)(unsigned int)CompatibilityForRelink);
      return v10;
    }
    if ( *(_DWORD *)a3 != 100 )
      return 0LL;
    CompatibilityForNewDesktop = DesktopMatcher::GetCompatibilityForNewDesktop(this, a1, a3, v9);
    if ( CompatibilityForNewDesktop >= 0 )
      return 0LL;
    v12 = 107LL;
  }
  else
  {
    CompatibilityForNewDesktop = DesktopMatcher::GetCompatibilityForNewDesktop(a1, this, a3, a4);
    if ( CompatibilityForNewDesktop >= 0 )
      return 0LL;
    v12 = 112LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)(unsigned int)CompatibilityForNewDesktop);
  return (unsigned int)CompatibilityForNewDesktop;
}
