/*
 * XREFs of ?ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1806083D8
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800DC8D8 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x18005CE3C (-SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x18005D10C (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800954C4 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180109A24 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z @ 0x180606870 (-GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopCopier::ReLink(DesktopData **a1, const struct MatchingWorkspaceMapping *a2)
{
  int Workspace; // ebx
  __int64 v5; // rdx
  unsigned __int64 v7; // rdi
  char *v8; // rbx
  unsigned int v9; // esi
  __int64 v10; // r9
  __int64 v11; // rdx
  int IconCopies; // eax
  _DWORD *v13; // rcx
  unsigned __int64 v14; // rdx
  struct WorkspaceData *v15; // [rsp+30h] [rbp-38h] BYREF
  struct WorkspaceData *v16; // [rsp+38h] [rbp-30h] BYREF
  struct IconGridItemWorker *v17; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  Workspace = DesktopData::GetWorkspace(a1[4], *(_QWORD *)a2, &v16);
  if ( Workspace < 0 )
  {
    v5 = 274LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
      (const char *)(unsigned int)Workspace);
    return (unsigned int)Workspace;
  }
  Workspace = DesktopData::GetWorkspace(a1[1], *((_QWORD *)a2 + 1), &v15);
  if ( Workspace < 0 )
  {
    v5 = 277LL;
    goto LABEL_3;
  }
  if ( *((_DWORD *)a1 + 4) != 5 )
  {
    Workspace = WorkspaceData::SetIcons((__int64)v16, 0LL, 0LL, *(_QWORD *)a2);
    if ( Workspace < 0 )
    {
      v5 = 315LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  v7 = *((_QWORD *)v15 + 9);
  if ( !v7 )
  {
    Workspace = WorkspaceData::SetIcons((__int64)v16, 0LL, 0LL, *(_QWORD *)a2);
    if ( Workspace < 0 )
    {
      v5 = 306LL;
      goto LABEL_3;
    }
LABEL_21:
    Workspace = WorkspaceData::SetIcons((__int64)v15, 0LL, 0LL, *((_QWORD *)a2 + 1));
    if ( Workspace < 0 )
    {
      v5 = 310LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  wil::make_unique_nothrow<IconGridItemWorker [0]>(&v17, *((_QWORD *)v15 + 9));
  v8 = (char *)v17;
  if ( v17 )
  {
    IconCopies = WorkspaceData::GetIconCopies(v15, v17, v7);
    v9 = IconCopies;
    if ( IconCopies < 0 )
    {
      v11 = 294LL;
LABEL_16:
      v10 = (unsigned int)IconCopies;
      goto LABEL_17;
    }
    v13 = v8 + 16;
    v14 = v7;
    do
    {
      *v13 = *(_DWORD *)a2;
      v13 += 12;
      --v14;
    }
    while ( v14 );
    IconCopies = WorkspaceData::SetIcons((__int64)v16, (__int64)v8, v7, *(_QWORD *)a2);
    v9 = IconCopies;
    if ( IconCopies < 0 )
    {
      v11 = 301LL;
      goto LABEL_16;
    }
    `eh vector destructor iterator'(
      v8,
      48LL,
      *((_QWORD *)v8 - 1),
      (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
    operator delete(v8 - 8);
    goto LABEL_21;
  }
  v9 = -2147024882;
  v10 = 2147942414LL;
  v11 = 292LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
    (const char *)v10);
  if ( v8 )
  {
    `eh vector destructor iterator'(
      v8,
      48LL,
      *((_QWORD *)v8 - 1),
      (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
    operator delete(v8 - 8);
  }
  return v9;
}
