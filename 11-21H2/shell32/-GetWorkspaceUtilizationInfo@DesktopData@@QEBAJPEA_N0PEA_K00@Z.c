/*
 * XREFs of ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x18009493C
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180068AA0 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800DC980 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x1800DCAC8 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z @ 0x180606FAC (-GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z.c)
 *     ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z @ 0x1806070E8 (-LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800954C4 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::GetWorkspaceUtilizationInfo(
        DesktopData *this,
        bool *a2,
        bool *a3,
        unsigned __int64 *a4,
        bool *a5,
        bool *a6)
{
  DesktopData *v9; // r9
  bool v10; // al
  unsigned __int64 v11; // rdx
  bool v12; // di
  bool v13; // r8
  bool v14; // cl
  unsigned __int64 v15; // r12
  struct WorkspaceData *v16; // rcx
  int Workspace; // ebx
  __int64 v19; // rdx
  char v20; // [rsp+20h] [rbp-78h]
  char v21; // [rsp+21h] [rbp-77h]
  bool v22; // [rsp+22h] [rbp-76h]
  unsigned __int64 v23; // [rsp+28h] [rbp-70h]
  struct WorkspaceData *v25; // [rsp+38h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v9 = this;
  if ( !a2 && !a3 && !a4 && !a5 && !a6 )
    return 0LL;
  v21 = 0;
  v10 = 0;
  v20 = 0;
  v11 = 0LL;
  v23 = 0LL;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  if ( a2 )
    *a2 = 0;
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  v15 = 0LL;
  if ( !*((_QWORD *)v9 + 5) )
  {
LABEL_23:
    if ( a2 )
      *a2 = v12;
    if ( a3 )
      *a3 = v10;
    if ( a4 )
      *a4 = v11;
    if ( a5 )
      *a5 = v13;
    if ( a6 )
      *a6 = v14;
    return 0LL;
  }
  while ( 1 )
  {
    v22 = v14;
    v25 = 0LL;
    if ( v15 >= *((_QWORD *)v9 + 5) )
      break;
    v16 = *(struct WorkspaceData **)(*((_QWORD *)v9 + 4) + 8 * v15);
    v25 = v16;
    if ( *((_DWORD *)v16 + 14) || *((_DWORD *)v16 + 15) )
      v21 = 1;
    Workspace = DesktopData::GetWorkspace(v9, v15, &v25);
    if ( Workspace < 0 )
    {
      v19 = 273LL;
      goto LABEL_46;
    }
    if ( *((_QWORD *)v25 + 9) )
    {
      v14 = v22;
LABEL_19:
      v10 = v20;
      v11 = ++v23;
      if ( v20 )
        v12 = 1;
      goto LABEL_21;
    }
    if ( (*((_BYTE *)v25 + 40) & 1) != 0 )
      v12 = 1;
    v14 = 1;
    if ( (*((_BYTE *)v25 + 40) & 1) != 0 )
      goto LABEL_19;
    v11 = v23;
    v10 = 1;
    v20 = 1;
LABEL_21:
    v9 = this;
    if ( ++v15 >= *((_QWORD *)this + 5) )
    {
      v13 = v21;
      goto LABEL_23;
    }
  }
  Workspace = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x52,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (const char *)0x80070057LL);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (const char *)0x80070057LL);
  v19 = 266LL;
LABEL_46:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace);
  return (unsigned int)Workspace;
}
