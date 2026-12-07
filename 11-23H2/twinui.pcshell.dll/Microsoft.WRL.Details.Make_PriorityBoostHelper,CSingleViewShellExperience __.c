/*
 * XREFs of ??$Make@VPriorityBoostHelper@@PEAVCSingleViewShellExperience@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VPriorityBoostHelper@@@12@$$QEAPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CStartExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??0PriorityBoostHelper@@QEAA@PEAVCSingleViewShellExperience@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<PriorityBoostHelper,CSingleViewShellExperience *>(
        __int64 *a1,
        struct CSingleViewShellExperience **a2)
{
  PriorityBoostHelper *v4; // rax
  PriorityBoostHelper *v5; // rdi

  *a1 = 0LL;
  v4 = (PriorityBoostHelper *)operator new(120LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = PriorityBoostHelper::PriorityBoostHelper(v4, *a2);
    if ( *a1 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::Release(*a1);
    }
    *a1 = (__int64)v5;
  }
  return a1;
}
