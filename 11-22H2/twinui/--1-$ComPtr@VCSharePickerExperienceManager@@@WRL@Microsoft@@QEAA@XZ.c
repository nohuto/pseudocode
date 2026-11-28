/*
 * XREFs of ??1?$ComPtr@VCSharePickerExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180240EAC
 * Callers:
 *     ??$MakeAndInitialize@VCSharePickerExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180240550 (--$MakeAndInitialize@VCSharePickerExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@De.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CSharePickerExperienceManager_IInspectable_IServiceProvider___&__::_1_::dtor$2 @ 0x18024060F (_Microsoft--WRL--Details--MakeAndInitialize_CSharePickerExperienceManager_IInspecta_ea_18024060F.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISharePickerExperienceManager@Experience@Shell@Internal@Windows@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIApplicationFrameEventHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B5C80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISharePickerExper.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CSharePickerExperienceManager>::~ComPtr<CSharePickerExperienceManager>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ISharePickerExperienceManager,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IApplicationFrameEventHandler>::Release(result);
  }
  return result;
}
