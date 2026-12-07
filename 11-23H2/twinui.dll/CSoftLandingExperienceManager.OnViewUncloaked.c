/*
 * XREFs of ?OnViewUncloaked@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSoftLandingExperienceManager::OnViewUncloaked(
        CSoftLandingExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v3; // rdx
  HWND v4; // rbx
  HWND Window; // rax
  const char *v6; // r9
  __int64 v8; // rcx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !TabletModeHelpers::IsTabletMode(this, a2) )
  {
    v4 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(
                 *((int (__fastcall ****)(ExperienceManagerUtils *, GUID *, __int64 *))this + 5),
                 v3);
    Window = GetWindow(*((HWND *)this + 40), 3u);
    if ( !SetWindowPos(v4, Window, 0, 0, 0, 0, 0x641Bu) )
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x430,
               (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
               v6);
    }
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 12) + 8LL))(
           *((_QWORD *)this + 12),
           &`DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique) )
    {
      v8 = *((_QWORD *)this + 12);
    }
    else
    {
      v8 = 0LL;
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v8 + 16) + 48LL))(
           *(_QWORD *)(v8 + 16),
           *((_QWORD *)this + 40));
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1075LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
    }
  }
  return 0LL;
}
