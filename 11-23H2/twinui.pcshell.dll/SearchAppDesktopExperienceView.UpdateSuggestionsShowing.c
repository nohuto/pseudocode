/*
 * XREFs of ?UpdateSuggestionsShowing@SearchAppDesktopExperienceView@@AEAAXE@Z
 * Callers:
 *     ?ControlLost@SearchAppDesktopExperienceView@@UEAAJPEAUIShellExperienceView@Experience@Shell@Internal@Windows@@W4ShellExperiencePositionerType@3456@PEAPEAUIInspectable@@@Z
 *     ?OnViewHidden@SearchAppDesktopExperienceView@@AEAAJXZ
 *     ?OnViewPropertiesChanging@SearchAppDesktopExperienceView@@AEAAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall SearchAppDesktopExperienceView::UpdateSuggestionsShowing(SearchAppDesktopExperienceView *this, char a2)
{
  __int64 v2; // rax

  if ( a2 != *((_BYTE *)this + 112) )
  {
    *((_BYTE *)this + 112) = a2;
    v2 = **((_QWORD **)this + 10);
    if ( a2 )
    {
      (*(void (**)(void))(v2 + 120))();
    }
    else
    {
      (*(void (**)(void))(v2 + 128))();
    }
  }
}
