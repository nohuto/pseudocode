/*
 * XREFs of ??1?$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180245E28
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180067594 (--$MakeAndInitialize@VCSoftLandingExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@De.c)
 *     _wistd::__function::__func__lambda_935c0b8688f766e477ff94126c275f97__void___cdecl(void)_::operator()_::_1_::dtor$0 @ 0x1800BC059 (_wistd--__function--__func__lambda_935c0b8688f766e477ff94126c275f97__void___cdecl(void)_--operat.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CSoftLandingExperienceManager_IInspectable_IServiceProvider___&__::_1_::dtor$2 @ 0x1800F8F32 (_Microsoft--WRL--Details--MakeAndInitialize_CSoftLandingExperienceManager_IInspectable_IServiceP.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UIImmersiveRawInputKeyboardNotification@@UISoftLandingExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007A520 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIImmersiveRawInpu.c)
 */

volatile signed __int64 *__fastcall Microsoft::WRL::ComPtr<CSoftLandingExperienceManager>::~ComPtr<CSoftLandingExperienceManager>(
        volatile signed __int64 **a1)
{
  volatile signed __int64 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int64 *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::Release(result);
  }
  return result;
}
