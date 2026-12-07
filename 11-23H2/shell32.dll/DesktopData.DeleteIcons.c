/*
 * XREFs of ?DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z
 * Callees:
 *     ?DeleteIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall DesktopData::DeleteIcons(DesktopData *this, const struct IconGridItem **a2, unsigned __int64 a3)
{
  __int64 v3; // rbx
  unsigned int *v7; // rdi
  int Workspace; // eax
  unsigned int v10; // esi
  int v11; // eax
  unsigned int v12; // edi
  struct WorkspaceData *v13; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = 0LL;
  if ( !a3 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v7 = (unsigned int *)a2[v3];
    if ( !v7 )
    {
      goto LABEL_3;
    }
    Workspace = DesktopData::GetWorkspace(this, v7[2], &v13);
    v10 = Workspace;
    if ( Workspace < 0 )
    {
      break;
    }
    v11 = WorkspaceData::DeleteIcon(v13, (const struct IconGridItem *)v7);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1062LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v11);
      return v12;
    }
LABEL_3:
    if ( ++v3 >= a3 )
    {
      return 0LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1061LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace);
  return v10;
}
