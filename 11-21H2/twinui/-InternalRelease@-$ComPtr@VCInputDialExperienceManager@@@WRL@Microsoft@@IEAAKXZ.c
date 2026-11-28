/*
 * XREFs of ?InternalRelease@?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180086880
 * Callers:
 *     ?Close@CInputDialExperienceManager@@UEAAJXZ @ 0x180005B70 (-Close@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ??$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180028EE4 (--$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Deta.c)
 *     ??4?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAVCInputDialExperienceManager@@@Z @ 0x180075B14 (--4-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAVCInputDialExperienceMa.c)
 *     ??1?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180270C1C (--1-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CInputDialExperienceManager@@UEAA@XZ @ 0x180270D40 (--1CInputDialExperienceManager@@UEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInputDialExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@UIInputDialDeviceCallback@InputDial@@UIInputHostLayoutChanges@@UIImmersiveSessionIdleNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800868B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInputDialExperie.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IInputDialExperienceManager,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>::Release(v1);
  }
  return result;
}
