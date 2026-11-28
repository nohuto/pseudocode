/*
 * XREFs of ?Destroy@CSharePickerExperienceManager@@AEAAJXZ @ 0x18022B828
 * Callers:
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x18022DA18 (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180006394 (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x1800A767C (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?Hide@CSharePickerExperienceManager@@UEAAJXZ @ 0x18022BFB0 (-Hide@CSharePickerExperienceManager@@UEAAJXZ.c)
 */

__int64 __fastcall CSharePickerExperienceManager::Destroy(CSharePickerExperienceManager *this)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v2; // rdx
  int v3; // edi
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = CSharePickerExperienceManager::Hide(this);
  if ( v3 < 0 )
  {
    v4 = 439LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = CSingleViewShellExperience::DestroyView((CSharePickerExperienceManager *)((char *)this + 376), v2);
  if ( v3 < 0 )
  {
    v4 = 440LL;
    goto LABEL_3;
  }
  SmartCookie::Unregister((CSharePickerExperienceManager *)((char *)this + 120));
  SmartCookie::Unregister((CSharePickerExperienceManager *)((char *)this + 248));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 79);
  return 0LL;
}
