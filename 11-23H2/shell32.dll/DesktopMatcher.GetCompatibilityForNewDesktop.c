/*
 * XREFs of ?GetCompatibilityForNewDesktop@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z
 *     ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z
 * Callees:
 *     ?GetUtilizedRect@WorkspaceData@@QEBAJPEAURECTF@@@Z
 *     ?IsGridSizeLargerOrEqualThan@GridWorkspaceWorker@@QEBA_NMM@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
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
      125LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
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
      {
        *(_DWORD *)a3 = 4;
      }
      else
      {
        *(_DWORD *)a3 = GridWorkspaceWorker::IsGridSizeLargerOrEqualThan(v9, v12, v13) + 2;
      }
    }
    else
    {
      *(_DWORD *)a3 = 1;
    }
    return 0LL;
  }
}
