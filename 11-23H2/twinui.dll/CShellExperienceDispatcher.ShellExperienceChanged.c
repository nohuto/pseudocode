/*
 * XREFs of ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExperienceDispatcher::ShellExperienceChanged(CShellExperienceDispatcher *this, int a2)
{
  RTL_SRWLOCK *v3; // rdi
  int ViewWrapper; // eax
  unsigned int v5; // ebx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  v3 = (RTL_SRWLOCK *)((char *)this - 176);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v9);
  ViewWrapper = CShellExperienceDispatcher::_GetViewWrapper(v3, a2, &v9);
  v5 = ViewWrapper;
  if ( ViewWrapper < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      832LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)ViewWrapper);
  }
  else if ( v9
         && (v6 = CShellExperienceDispatcher::_InitializePropertySet((CShellExperienceDispatcher *)v3, v9), v6 < 0) )
  {
    v5 = v6;
  }
  else
  {
    v5 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v9);
  return v5;
}
