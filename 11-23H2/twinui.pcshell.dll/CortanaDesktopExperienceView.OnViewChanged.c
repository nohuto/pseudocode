/*
 * XREFs of ?OnViewChanged@CortanaDesktopExperienceView@@AEAAJPEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewChangedArg@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnViewCloaking@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?OnViewHidden@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?OnViewPropertiesChanging@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?OnViewShown@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?OnViewUncloaking@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CortanaDesktopExperienceView::OnViewChanged(
        CortanaDesktopExperienceView *this,
        struct Windows::Internal::Shell::Experience::IShellExperienceView *a2,
        struct Windows::Internal::Shell::Experience::IShellExperienceViewChangedArg *a3)
{
  int v4; // eax
  char v5; // dl
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+40h] [rbp+18h] BYREF

  v4 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Experience::IShellExperienceViewChangedArg *, int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v9);
  v6 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1023LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
      (const char *)(unsigned int)v4);
    return v6;
  }
  switch ( v9 )
  {
    case 3:
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 104LL))(*((_QWORD *)this + 12));
      break;
    case 4:
      return CortanaDesktopExperienceView::OnViewCloaking(this);
    case 7:
      return CortanaDesktopExperienceView::OnViewHidden(this);
    case 8:
      return CortanaDesktopExperienceView::OnViewPropertiesChanging(this, v5);
    case 9:
      return CortanaDesktopExperienceView::OnViewShown(this);
    case 10:
      return CortanaDesktopExperienceView::OnViewUncloaking(this);
  }
  return 0LL;
}
