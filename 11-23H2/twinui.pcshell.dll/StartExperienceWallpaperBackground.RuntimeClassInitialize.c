/*
 * XREFs of ?RuntimeClassInitialize@StartExperienceWallpaperBackground@@QEAAJPEAUHWND__@@PEAUIDCompositionDevice@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VStartExperienceWallpaperBackground@@V1@AEAPEAUHWND__@@PEAUIDCompositionDevice@@@Details@WRL@Microsoft@@YAJPEAPEAVStartExperienceWallpaperBackground@@AEAPEAUHWND__@@$$QEAPEAUIDCompositionDevice@@@Z
 * Callees:
 *     ??4?$ComPtr@UIDCompositionDevice@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDCompositionDevice@@@Z
 *     ?RebuildScene@StartExperienceWallpaperBackground@@AEAAJAEBUtagRECT@@@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     McTemplateU0dddd_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 */

__int64 __fastcall StartExperienceWallpaperBackground::RuntimeClassInitialize(
        StartExperienceWallpaperBackground *this,
        HWND a2,
        struct IDCompositionDevice *a3)
{
  int updated; // eax
  HWND v5; // rcx
  int v6; // edi
  __int64 v7; // rcx
  unsigned int Error; // ebx
  tagRECT Rect; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *((_QWORD *)this + 3) = a2;
  Microsoft::WRL::ComPtr<IDCompositionDevice>::operator=((__int64 *)this + 4, (__int64)a3);
  updated = UpdateWallpaperTransition(13LL, 1LL);
  v5 = (HWND)*((_QWORD *)this + 3);
  v6 = updated;
  Rect = 0LL;
  if ( GetWindowRect(v5, &Rect) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0dddd_EventWriteTransfer(
      v7,
      &WallpaperBackground_SceneInitialization_Start,
      (unsigned int)Rect.left,
      Rect.top,
      Rect.right,
      Rect.bottom);
  }
  if ( (Error & 0x80000000) == 0 )
  {
    Error = v6;
    *((_BYTE *)this + 16) = v6 >= 0;
    if ( v6 >= 0 )
    {
      Error = StartExperienceWallpaperBackground::RebuildScene((void **)this, &Rect);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      44LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencewallpaperbackground.cpp",
      (const char *)Error);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(v7, &WallpaperBackground_SceneInitialization_Stop, Error);
  }
  return Error;
}
