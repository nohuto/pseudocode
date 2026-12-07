/*
 * XREFs of ?GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z
 *     ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z
 *     ??1?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?AllIconsCanFit@WorkspaceData@@QEBA_NPEBVIconGridItemWorker@@_K@Z
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopMatcher::GetCompatibilityForRelink(
        const struct WorkspaceData *this,
        const struct WorkspaceData *a2,
        enum IconLayoutCompatibility *a3,
        const struct DesktopMatchInformation *a4)
{
  unsigned __int64 v7; // rsi
  char *v8; // rbx
  int IconCopies; // eax
  unsigned int v11; // r15d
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
      wil::details::in1diag3::Return_Hr(
        retaddr,
        192LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)0x8007000ELL);
      wistd::unique_ptr<IconGridItemWorker [0],wistd::default_delete<IconGridItemWorker [0]>>::~unique_ptr<IconGridItemWorker [0],wistd::default_delete<IconGridItemWorker [0]>>((char **)&v13);
      return 2147942414LL;
    }
    IconCopies = WorkspaceData::GetIconCopies(a2, v13, v7);
    v11 = IconCopies;
    if ( IconCopies < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        193LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)(unsigned int)IconCopies);
      `eh vector destructor iterator'(
        v8,
        48LL,
        *((_QWORD *)v8 - 1),
        (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
      operator delete(v8 - 8);
      return v11;
    }
    WorkspaceData::AllIconsCanFit(this, (const struct IconGridItemWorker *)v8, v7);
    if ( !v12 )
    {
      *(_DWORD *)a3 = 0;
    }
    `eh vector destructor iterator'(
      v8,
      48LL,
      *((_QWORD *)v8 - 1),
      (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
    operator delete(v8 - 8);
  }
  return 0LL;
}
