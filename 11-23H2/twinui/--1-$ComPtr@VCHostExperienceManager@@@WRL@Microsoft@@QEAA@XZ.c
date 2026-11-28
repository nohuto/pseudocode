/*
 * XREFs of ??1?$ComPtr@VCHostExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18022EE8C
 * Callers:
 *     ??$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180067638 (--$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@W.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CHostExperienceManager_IInspectable_IServiceProvider___&__::_1_::dtor$2 @ 0x1800F8F44 (_Microsoft--WRL--Details--MakeAndInitialize_CHostExperienceManager_IInspectable_IServiceProvider.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180059CA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceMa.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CHostExperienceManager>::~ComPtr<CHostExperienceManager>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
