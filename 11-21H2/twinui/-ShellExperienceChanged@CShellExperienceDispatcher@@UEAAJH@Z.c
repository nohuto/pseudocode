/*
 * XREFs of ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z @ 0x180062420
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18005D8A4 (-_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ?_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800611B4 (-_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@She.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExperienceDispatcher::ShellExperienceChanged(CShellExperienceDispatcher *this, int a2)
{
  RTL_SRWLOCK *v3; // rdi
  int ViewWrapper; // eax
  int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  v3 = (RTL_SRWLOCK *)((char *)this - 176);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v8);
  ViewWrapper = CShellExperienceDispatcher::_GetViewWrapper(v3, a2, &v8);
  v5 = ViewWrapper;
  if ( ViewWrapper < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x340,
      (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)(unsigned int)ViewWrapper);
  }
  else if ( !v8
         || (v5 = CShellExperienceDispatcher::_InitializePropertySet((CShellExperienceDispatcher *)v3, v8), v5 >= 0) )
  {
    v5 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v5;
}
