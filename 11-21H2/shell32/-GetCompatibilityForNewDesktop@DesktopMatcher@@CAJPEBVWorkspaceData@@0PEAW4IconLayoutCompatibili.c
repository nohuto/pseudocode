/*
 * XREFs of ?GetCompatibilityForNewDesktop@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1800E9D68
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x180094EA0 (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLa.c)
 *     ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x180607D34 (-GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDeskt.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUtilizedRect@WorkspaceData@@QEBAJPEAURECTF@@@Z @ 0x180095EB8 (-GetUtilizedRect@WorkspaceData@@QEBAJPEAURECTF@@@Z.c)
 *     ?IsGridSizeLargerOrEqualThan@GridWorkspaceWorker@@QEBA_NMM@Z @ 0x1800E9E18 (-IsGridSizeLargerOrEqualThan@GridWorkspaceWorker@@QEBA_NMM@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopMatcher::GetCompatibilityForNewDesktop(
        const struct WorkspaceData *a1,
        const struct WorkspaceData *a2,
        enum IconLayoutCompatibility *a3,
        const struct DesktopMatchInformation *a4)
{
  int UtilizedRect; // eax
  unsigned int v8; // edi
  GridWorkspaceWorker *v9; // rcx
  float v11[2]; // [rsp+20h] [rbp-38h] BYREF
  float v12; // [rsp+28h] [rbp-30h]
  float v13; // [rsp+2Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  UtilizedRect = WorkspaceData::GetUtilizedRect(a1, (struct RECTF *)v11);
  v8 = UtilizedRect;
  if ( UtilizedRect < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)(unsigned int)UtilizedRect);
    return v8;
  }
  else
  {
    if ( GridWorkspaceWorker::IsGridSizeLargerOrEqualThan(
           (const struct WorkspaceData *)((char *)a2 + 16),
           v12 - v11[0],
           v13 - v11[1]) )
    {
      if ( *((_DWORD *)a2 + 6) == *((_DWORD *)a1 + 6) && *((_DWORD *)a2 + 7) == *((_DWORD *)a1 + 7) )
        *(_DWORD *)a3 = 4;
      else
        *(_DWORD *)a3 = GridWorkspaceWorker::IsGridSizeLargerOrEqualThan(v9, v12, v13) + 2;
    }
    else
    {
      *(_DWORD *)a3 = 1;
    }
    return 0LL;
  }
}
