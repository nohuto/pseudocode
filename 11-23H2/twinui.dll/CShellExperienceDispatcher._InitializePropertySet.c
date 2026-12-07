/*
 * XREFs of ?_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 *     ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z
 * Callees:
 *     ?_GetPropertySetForView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExperienceDispatcher::_InitializePropertySet(
        CShellExperienceDispatcher *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  CShellExperienceDispatcher *v4; // rcx
  int PropertySetForView; // ebx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct Windows::Foundation::Collections::IPropertySet *v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v9);
  PropertySetForView = CShellExperienceDispatcher::_GetPropertySetForView(v4, a2, &v9);
  if ( PropertySetForView >= 0 )
  {
    v6 = CShellExperienceDispatcher::_NotifyListener(
           (__int64)this,
           (int (__fastcall ***)(_QWORD, GUID *, __int64 *))a2,
           1,
           0LL,
           (__int64)v9);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1191LL,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v6);
    }
    PropertySetForView = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v9);
  return (unsigned int)PropertySetForView;
}
