/*
 * XREFs of ??1?$ComPtr@VCSearchSuggestionsProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x18014C278
 * Callers:
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x1800326F0 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ??$MakeAndInitialize@VCTestExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180249F64 (--$MakeAndInitialize@VCTestExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@W.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CTestExperienceManager_IInspectable_IServiceProvider___&__::_1_::dtor$2 @ 0x18024A023 (_Microsoft--WRL--Details--MakeAndInitialize_CTestExperienceManager_IInspectable_ISe_ea_18024A023.c)
 *     ??$MakeAndInitialize@VCSearchSuggestionsProvider@@UISearchControlBroker@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISearchControlBroker@@@Z @ 0x18035F0EC (--$MakeAndInitialize@VCSearchSuggestionsProvider@@UISearchControlBroker@@$$V@Details@WRL@Microso.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18014D270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmB_ea_18014D270.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CSearchSuggestionsProvider>::~ComPtr<CSearchSuggestionsProvider>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Release(result);
  }
  return result;
}
