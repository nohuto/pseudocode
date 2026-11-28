/*
 * XREFs of ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x180608158
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800DC8D8 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x18005CEA0 (-AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x18005D10C (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800954C4 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800DCA24 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180109A24 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z @ 0x180606870 (-GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z.c)
 *     ?GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z @ 0x180606918 (-GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z.c)
 *     ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x180607D34 (-GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDeskt.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopCopier::CopyLayout(DesktopData **a1, const struct MatchingWorkspaceMapping *a2)
{
  int Workspace; // ebx
  __int64 v5; // rdx
  float v7; // xmm6_4
  unsigned __int64 v8; // r14
  char *v9; // rbx
  int IconCopies; // eax
  unsigned int v11; // esi
  __int64 v12; // r9
  __int64 v13; // rdx
  unsigned __int64 v14; // r12
  char *v15; // rdi
  int Shift; // eax
  float v17; // xmm0_4
  int v18; // eax
  int v19; // [rsp+30h] [rbp-40h] BYREF
  struct WorkspaceData *v20; // [rsp+38h] [rbp-38h] BYREF
  struct WorkspaceData *v21; // [rsp+40h] [rbp-30h] BYREF
  struct IconGridItemWorker *v22; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  Workspace = DesktopData::GetWorkspace(a1[4], *(_QWORD *)a2, &v20);
  if ( Workspace < 0 )
  {
    v5 = 191LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
      (const char *)(unsigned int)Workspace);
    return (unsigned int)Workspace;
  }
  v7 = 0.0;
  Workspace = DesktopData::GetWorkspace(a1[1], *((_QWORD *)a2 + 1), &v21);
  if ( Workspace < 0 )
  {
    v5 = 194LL;
    goto LABEL_3;
  }
  *((_BYTE *)a1[1] + 84) = 1;
  v8 = *((_QWORD *)v20 + 9);
  if ( !v8 )
    return 0LL;
  if ( *((_QWORD *)v21 + 9) )
  {
    if ( *((_DWORD *)a2 + 4) == 2 )
    {
      v7 = (float)*((int *)v21 + 6) + *((float *)v21 + 8);
    }
    else if ( *((_DWORD *)a2 + 4) == 1 )
    {
      LODWORD(v7) = COERCE_UNSIGNED_INT((float)*((int *)v20 + 6) + *((float *)v20 + 8)) ^ _xmm;
    }
  }
  Workspace = DesktopMatcher::GetCompatibility(v20, v21, (enum IconLayoutCompatibility *)&v19, 0LL);
  if ( Workspace < 0 )
  {
    v5 = 215LL;
    goto LABEL_3;
  }
  wil::make_unique_nothrow<IconGridItemWorker [0]>(&v22, v8);
  v9 = (char *)v22;
  if ( v22 )
  {
    IconCopies = WorkspaceData::GetIconCopies(v20, v22, v8);
    v11 = IconCopies;
    if ( IconCopies >= 0 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetImpl'::`2'::impl,
        0,
        0);
      v14 = 0LL;
      v15 = v9 + 8;
      do
      {
        *((_DWORD *)v15 + 2) = *((_DWORD *)a2 + 2);
        if ( v7 != 0.0 )
          *(float *)v15 = v7 + *(float *)v15;
        if ( v19 == 2 )
        {
          Shift = WorkspaceData::GetShift(v20, v21, (struct SIZEF *)&v22);
          v11 = Shift;
          if ( Shift < 0 )
          {
            v12 = (unsigned int)Shift;
            v13 = 255LL;
            goto LABEL_31;
          }
          v17 = *((float *)v15 + 1) - *((float *)&v22 + 1);
          *(float *)v15 = *(float *)v15 - *(float *)&v22;
          *((float *)v15 + 1) = v17;
        }
        ++v14;
        v15 += 48;
      }
      while ( v14 < v8 );
      v18 = WorkspaceData::AddIcons((__int64)v21, (__int64)v9, v8, *((_QWORD *)a2 + 1));
      v11 = v18;
      if ( v18 < 0 )
      {
        v12 = (unsigned int)v18;
        v13 = 265LL;
        goto LABEL_31;
      }
      v11 = 0;
      goto LABEL_32;
    }
    v12 = (unsigned int)IconCopies;
    v13 = 220LL;
  }
  else
  {
    v11 = -2147024882;
    v12 = 2147942414LL;
    v13 = 218LL;
  }
LABEL_31:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
    (const char *)v12);
LABEL_32:
  if ( v9 )
  {
    `eh vector destructor iterator'(
      v9,
      48LL,
      *((_QWORD *)v9 - 1),
      (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
    operator delete(v9 - 8);
  }
  return v11;
}
