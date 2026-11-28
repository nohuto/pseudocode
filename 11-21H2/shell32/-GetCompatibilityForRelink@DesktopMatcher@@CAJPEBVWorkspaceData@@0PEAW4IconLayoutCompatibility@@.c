/*
 * XREFs of ?GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x180607E04
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x180094EA0 (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLa.c)
 *     ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x180607D34 (-GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDeskt.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x18005D10C (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180109A24 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?AllIconsCanFit@WorkspaceData@@QEBA_NPEBVIconGridItemWorker@@_K@Z @ 0x180606508 (-AllIconsCanFit@WorkspaceData@@QEBA_NPEBVIconGridItemWorker@@_K@Z.c)
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z @ 0x180606870 (-GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopMatcher::GetCompatibilityForRelink(
        const struct WorkspaceData *this,
        const struct WorkspaceData *a2,
        enum IconLayoutCompatibility *a3,
        const struct DesktopMatchInformation *a4)
{
  unsigned __int64 v7; // rbp
  char *v8; // rbx
  unsigned int v9; // esi
  int IconCopies; // eax
  char v12; // al
  struct IconGridItemWorker *v13; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_DWORD *)a3 = 100;
  v7 = *((_QWORD *)a2 + 9);
  if ( v7 && (*((_DWORD *)a2 + 6) > *((_DWORD *)this + 6) || *((_DWORD *)a2 + 7) > *((_DWORD *)this + 7)) )
  {
    wil::make_unique_nothrow<IconGridItemWorker [0]>(&v13, *((_QWORD *)a2 + 9));
    v8 = (char *)v13;
    if ( !v13 )
    {
      v9 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC0,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)0x8007000ELL);
      return v9;
    }
    IconCopies = WorkspaceData::GetIconCopies(a2, v13, v7);
    v9 = IconCopies;
    if ( IconCopies < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC1,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)(unsigned int)IconCopies);
      `eh vector destructor iterator'(
        v8,
        48LL,
        *((_QWORD *)v8 - 1),
        (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
      operator delete(v8 - 8);
      return v9;
    }
    WorkspaceData::AllIconsCanFit(this, (const struct IconGridItemWorker *)v8, v7);
    if ( !v12 )
      *(_DWORD *)a3 = 0;
    `eh vector destructor iterator'(
      v8,
      48LL,
      *((_QWORD *)v8 - 1),
      (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
    operator delete(v8 - 8);
  }
  return 0LL;
}
