/*
 * XREFs of ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z
 *     ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z
 * Callees:
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z
 *     ?IsIgnorable@WorkspaceData@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall DesktopData::GetUtilizedWorkspaceKeys(
        DesktopData *this,
        struct GridWorkspace *a2,
        WorkspaceData *a3)
{
  int WorkspaceUtilizationInfo; // ebx
  __int64 v7; // rdx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rbx
  _DWORD *v10; // rsi
  int Workspace; // eax
  unsigned int v12; // edi
  __int64 v13; // rcx
  WorkspaceData *v15; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v15 = 0LL;
  WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(this, 0LL, 0LL, (unsigned __int64 *)&v15, 0LL);
  if ( WorkspaceUtilizationInfo < 0 )
  {
    v7 = 757LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)WorkspaceUtilizationInfo);
    return (unsigned int)WorkspaceUtilizationInfo;
  }
  if ( v15 != a3 )
  {
    WorkspaceUtilizationInfo = -2147024809;
    v7 = 758LL;
    goto LABEL_15;
  }
  v8 = 0LL;
  v9 = 0LL;
  if ( !*((_QWORD *)this + 5) )
  {
    return 0LL;
  }
  v10 = (_DWORD *)((char *)a2 + 16);
  while ( 1 )
  {
    v15 = 0LL;
    Workspace = DesktopData::GetWorkspace(this, v9, &v15);
    v12 = Workspace;
    if ( Workspace < 0 )
    {
      break;
    }
    if ( !WorkspaceData::IsIgnorable(v15) )
    {
      if ( v8 >= (unsigned __int64)a3 )
      {
        WorkspaceUtilizationInfo = -2147483637;
        v7 = 766LL;
        goto LABEL_15;
      }
      ++v8;
      *((_QWORD *)v10 - 2) = *(_QWORD *)(v13 + 24);
      *((_QWORD *)v10 - 1) = *(_QWORD *)(v13 + 32);
      *v10 = *(_DWORD *)(v13 + 40);
      v10 += 5;
    }
    if ( ++v9 >= *((_QWORD *)this + 5) )
    {
      return 0LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    763LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace);
  return v12;
}
