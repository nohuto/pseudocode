/*
 * XREFs of ?ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1806BA228
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18008C8D0 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x180083728 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180096BF0 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EF79C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z @ 0x1801E3E64 (-GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z.c)
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x1806B8E58 (-SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ??1?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@QEAA@XZ @ 0x1806B8FA8 (--1-$unique_ptr@$$BY0A@VIconGridItemWorker@@U-$default_delete@$$BY0A@VIconGridItemWorker@@@wistd.c)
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
  int v15; // eax
  WorkspaceData *v16; // [rsp+30h] [rbp-20h] BYREF
  struct WorkspaceData *v17; // [rsp+38h] [rbp-18h] BYREF
  struct IconGridItemWorker *v18; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  Workspace = DesktopData::GetWorkspace(a1[4], *(_QWORD *)a2, &v17);
  if ( Workspace < 0 )
  {
    v5 = 259LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
      (const char *)(unsigned int)Workspace);
    return (unsigned int)Workspace;
  }
  Workspace = DesktopData::GetWorkspace(a1[1], *((_QWORD *)a2 + 1), &v16);
  if ( Workspace < 0 )
  {
    v5 = 262LL;
    goto LABEL_3;
  }
  if ( *((_DWORD *)a1 + 4) == 5 )
  {
    v7 = *((_QWORD *)v16 + 9);
    if ( v7 )
    {
      wil::make_unique_nothrow<IconGridItemWorker [0]>(&v18, *((_QWORD *)v16 + 9));
      v8 = (char *)v18;
      if ( !v18 )
      {
        v9 = -2147024882;
        v10 = 2147942414LL;
        v11 = 277LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
          (const char *)v10);
        wistd::unique_ptr<IconGridItemWorker [0],wistd::default_delete<IconGridItemWorker [0]>>::~unique_ptr<IconGridItemWorker [0],wistd::default_delete<IconGridItemWorker [0]>>((char **)&v18);
        return v9;
      }
      IconCopies = WorkspaceData::GetIconCopies(v16, v18, v7);
      v9 = IconCopies;
      if ( IconCopies < 0 )
      {
        v10 = (unsigned int)IconCopies;
        v11 = 279LL;
        goto LABEL_12;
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
      v15 = WorkspaceData::SetIcons((__int64)v17, (__int64)v8, v7, *(_QWORD *)a2);
      v9 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x11E,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
          (const char *)(unsigned int)v15);
        `eh vector destructor iterator'(
          v8,
          48LL,
          *((_QWORD *)v8 - 1),
          (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
        operator delete(v8 - 8);
        return v9;
      }
      `eh vector destructor iterator'(
        v8,
        48LL,
        *((_QWORD *)v8 - 1),
        (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
      operator delete(v8 - 8);
    }
    else
    {
      Workspace = WorkspaceData::SetIcons((__int64)v17, 0LL, 0LL, *(_QWORD *)a2);
      if ( Workspace < 0 )
      {
        v5 = 291LL;
        goto LABEL_3;
      }
    }
    Workspace = WorkspaceData::SetIcons((__int64)v16, 0LL, 0LL, *((_QWORD *)a2 + 1));
    if ( Workspace < 0 )
    {
      v5 = 295LL;
      goto LABEL_3;
    }
  }
  else
  {
    Workspace = WorkspaceData::SetIcons((__int64)v17, 0LL, 0LL, *(_QWORD *)a2);
    if ( Workspace < 0 )
    {
      v5 = 300LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
