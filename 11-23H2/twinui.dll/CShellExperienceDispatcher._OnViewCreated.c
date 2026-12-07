/*
 * XREFs of ?_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     wil::ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___
 */

__int64 __fastcall CShellExperienceDispatcher::_OnViewCreated(
        HSTRING *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  int v3; // eax
  unsigned int v4; // edi
  HSTRING *v6[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v6[0] = this;
  v6[1] = (HSTRING *)&v8;
  v3 = wil::ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___(v6);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      704LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  else
  {
    if ( (int)CShellExperienceDispatcher::_InitializeExperienceId((RTL_SRWLOCK *)this, v8) >= 0 )
    {
      CShellExperienceDispatcher::_InitializePropertySet((CShellExperienceDispatcher *)this, v8);
    }
    return 0LL;
  }
}
