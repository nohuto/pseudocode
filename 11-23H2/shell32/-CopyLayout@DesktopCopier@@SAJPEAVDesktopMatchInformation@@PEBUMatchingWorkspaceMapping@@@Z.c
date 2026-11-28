/*
 * XREFs of ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1806B9F94
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18008C8D0 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x180083728 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x1800837BC (-AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180096BF0 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EF79C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z @ 0x1801E3E64 (-GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z.c)
 *     ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1801E4216 (-GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDeskt.c)
 *     ?GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z @ 0x1806B8B48 (-GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z.c)
 *     ??1?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@QEAA@XZ @ 0x1806B8FA8 (--1-$unique_ptr@$$BY0A@VIconGridItemWorker@@U-$default_delete@$$BY0A@VIconGridItemWorker@@@wistd.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopCopier::CopyLayout(DesktopData **a1, const struct MatchingWorkspaceMapping *a2)
{
  int Workspace; // ebx
  __int64 v5; // rdx
  float v6; // xmm6_4
  unsigned __int64 v7; // rsi
  char *v9; // rbx
  int IconCopies; // eax
  unsigned int v11; // edi
  __int64 v12; // rdx
  unsigned __int64 v13; // r15
  char *v14; // rdi
  int Shift; // eax
  int v16; // r14d
  float v17; // xmm0_4
  int v18; // [rsp+30h] [rbp-40h] BYREF
  float v19[2]; // [rsp+38h] [rbp-38h] BYREF
  WorkspaceData *v20; // [rsp+40h] [rbp-30h] BYREF
  struct WorkspaceData *v21; // [rsp+48h] [rbp-28h] BYREF
  struct IconGridItemWorker *v22; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  Workspace = DesktopData::GetWorkspace(a1[4], *(_QWORD *)a2, &v20);
  if ( Workspace < 0 )
  {
    v5 = 189LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
      (const char *)(unsigned int)Workspace);
    return (unsigned int)Workspace;
  }
  v6 = 0.0;
  Workspace = DesktopData::GetWorkspace(a1[1], *((_QWORD *)a2 + 1), &v21);
  if ( Workspace < 0 )
  {
    v5 = 192LL;
    goto LABEL_3;
  }
  *((_BYTE *)a1[1] + 84) = 1;
  v7 = *((_QWORD *)v20 + 9);
  if ( !v7 )
    return 0LL;
  if ( *((_QWORD *)v21 + 9) )
  {
    if ( *((_DWORD *)a2 + 4) == 2 )
    {
      v6 = (float)*((int *)v21 + 6) + *((float *)v21 + 8);
    }
    else if ( *((_DWORD *)a2 + 4) == 1 )
    {
      LODWORD(v6) = COERCE_UNSIGNED_INT((float)*((int *)v20 + 6) + *((float *)v20 + 8)) ^ _xmm;
    }
  }
  Workspace = DesktopMatcher::GetCompatibility(v20, v21, (enum IconLayoutCompatibility *)&v18, 0LL);
  if ( Workspace < 0 )
  {
    v5 = 213LL;
    goto LABEL_3;
  }
  wil::make_unique_nothrow<IconGridItemWorker [0]>(&v22, v7);
  v9 = (char *)v22;
  if ( !v22 )
  {
    Workspace = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD8,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
      (const char *)0x8007000ELL);
    wistd::unique_ptr<IconGridItemWorker [0],wistd::default_delete<IconGridItemWorker [0]>>::~unique_ptr<IconGridItemWorker [0],wistd::default_delete<IconGridItemWorker [0]>>((char **)&v22);
    return (unsigned int)Workspace;
  }
  IconCopies = WorkspaceData::GetIconCopies(v20, v22, v7);
  v11 = IconCopies;
  if ( IconCopies >= 0 )
  {
    v13 = 0LL;
    v14 = v9 + 8;
    do
    {
      *((_DWORD *)v14 + 2) = *((_DWORD *)a2 + 2);
      if ( v6 != 0.0 )
        *(float *)v14 = v6 + *(float *)v14;
      if ( v18 == 2 )
      {
        Shift = WorkspaceData::GetShift(v20, v21, (struct SIZEF *)v19);
        v16 = Shift;
        if ( Shift < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF2,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
            (const char *)(unsigned int)Shift);
          v11 = v16;
          goto LABEL_29;
        }
        v17 = *((float *)v14 + 1) - v19[1];
        *(float *)v14 = *(float *)v14 - v19[0];
        *((float *)v14 + 1) = v17;
      }
      ++v13;
      v14 += 48;
    }
    while ( v13 < v7 );
    IconCopies = WorkspaceData::AddIcons((__int64)v21, (__int64)v9, v7, *((_QWORD *)a2 + 1));
    v11 = IconCopies;
    if ( IconCopies < 0 )
    {
      v12 = 250LL;
      goto LABEL_28;
    }
    `eh vector destructor iterator'(
      v9,
      48LL,
      *((_QWORD *)v9 - 1),
      (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
    operator delete(v9 - 8);
    return 0LL;
  }
  v12 = 218LL;
LABEL_28:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
    (const char *)(unsigned int)IconCopies);
LABEL_29:
  wistd::unique_ptr<IconGridItemWorker [0],wistd::default_delete<IconGridItemWorker [0]>>::~unique_ptr<IconGridItemWorker [0],wistd::default_delete<IconGridItemWorker [0]>>((char **)&v22);
  return v11;
}
