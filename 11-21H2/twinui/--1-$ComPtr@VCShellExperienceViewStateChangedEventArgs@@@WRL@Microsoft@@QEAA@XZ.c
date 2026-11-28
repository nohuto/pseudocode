/*
 * XREFs of ??1?$ComPtr@VCShellExperienceViewStateChangedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x18011E548
 * Callers:
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x18005AF00 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CTestExperienceManager_IInspectable_IServiceProvider___&__::_1_::dtor$2 @ 0x180232EEF (_Microsoft--WRL--Details--MakeAndInitialize_CTestExperienceManager_IInspectable_ISe_ea_180232EEF.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18011F380 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmB_ea_18011F380.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CShellExperienceViewStateChangedEventArgs>::~ComPtr<CShellExperienceViewStateChangedEventArgs>(
        __int64 *a1)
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
