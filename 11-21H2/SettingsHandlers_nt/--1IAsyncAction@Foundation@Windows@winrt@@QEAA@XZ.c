/*
 * XREFs of ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x18012AC1C
 * Callers:
 *     _SystemSettings::Personalization::PersonalizePreview::PersonalizePreview_::_1_::dtor$3 @ 0x180242FB7 (_SystemSettings--Personalization--PersonalizePreview--PersonalizePreview_--_1_--dtor$3.c)
 *     _winrt::impl::delegate_winrt::Windows::Foundation::AsyncActionCompletedHandler__lambda_cc934bcfcfb2415fd654dddf326e340e___::Invoke_::_1_::dtor$0 @ 0x18024312B (_winrt--impl--delegate_winrt--Windows--Foundation--AsyncActionCompletedHandler__lambda_cc934bcfc.c)
 *     _SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_InitCoro$2_::_1_::dtor$3 @ 0x1802431E2 (_SystemSettings--Personalization--PersonalizePreview--LoadPreviewImageStreamAsync$__ea_1802431E2.c)
 *     _SystemSettings::Personalization::PersonalizePreview::UpdatePreviewImageStream_::_1_::dtor$5 @ 0x1802432E1 (_SystemSettings--Personalization--PersonalizePreview--UpdatePreviewImageStream_--_1_--dtor$5.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x18012FCB8 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 */

void __fastcall winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(winrt::Windows::Foundation::IAsyncAction *this)
{
  if ( *(_QWORD *)this )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(this);
}
